
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <ctime>
#include <sstream>

using namespace std;

// Configuracion del sistema
const int NUM_PRODUCTOS = 4;
const double PORCENTAJE_DESCUENTO = 0.03;
const double PORCENTAJE_IVA = 0.15;

// Estructura para almacenar productos
struct Producto {
    string detalle;
    double cantidad;
    double precio;
    double total;
};

// Funcion para ingresar numeros validos
double leerNumero(const string& mensaje, double minimo, bool permitirCero) {
    double valor;

    while (true) {
        cout << mensaje;

        if (cin >> valor) {
            if (permitirCero && valor >= minimo) {
                return valor;
            }

            if (!permitirCero && valor > minimo) {
                return valor;
            }

            cout << "Error: ingrese un valor valido.\n";
        } else {
            cout << "Error: debe ingresar un numero.\n";
            cin.clear();
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Funcion para obtener fecha actual
string obtenerFecha() {
    time_t ahora = time(nullptr);
    tm* fechaActual = localtime(&ahora);

    if (fechaActual == nullptr) {
        return "Fecha no disponible";
    }

    ostringstream fecha;

    fecha << setfill('0')
          << setw(2) << fechaActual->tm_mday << "/"
          << setw(2) << fechaActual->tm_mon + 1 << "/"
          << fechaActual->tm_year + 1900;

    return fecha.str();
}

// Funcion para mostrar encabezado
void mostrarEncabezado() {
    cout << "\n";
    cout << "============================================================\n";
    cout << "                    SISTEMA DE FACTURACION\n";
    cout << "============================================================\n";
    cout << "  Proyecto: SistemaFacturacionCpp\n";
    cout << "  Version: 1.0\n";
    cout << "  Fecha: " << obtenerFecha() << "\n";
    cout << "============================================================\n";
}

// Funcion principal
int main() {

    Producto productos[NUM_PRODUCTOS];

    double subtotal = 0.0;
    double descuento = 0.0;
    double subtotalConDescuento = 0.0;
    double iva = 0.0;
    double totalPagar = 0.0;

    mostrarEncabezado();

    // Registro de productos
    cout << "\nREGISTRO DE PRODUCTOS\n";
    cout << "------------------------------------------------------------\n";

    for (int i = 0; i < NUM_PRODUCTOS; i++) {

        cout << "\nPRODUCTO " << i + 1 << "\n";

        cout << "Descripcion: ";
        getline(cin >> ws, productos[i].detalle);

        productos[i].cantidad =
            leerNumero("Cantidad: ", 0, false);

        productos[i].precio =
            leerNumero("Precio unitario: ", 0, true);

        productos[i].total =
            productos[i].cantidad * productos[i].precio;

        subtotal += productos[i].total;
    }

    // Calcular descuento
    if (subtotal >= 100.0) {
        descuento = subtotal * PORCENTAJE_DESCUENTO;
    }

    // Calcular subtotal con descuento
    subtotalConDescuento = subtotal - descuento;

    // Calcular IVA
    iva = subtotalConDescuento * PORCENTAJE_IVA;

    // Calcular total
    totalPagar = subtotalConDescuento + iva;

    // Presentar factura
    cout << fixed << setprecision(2);

    cout << "\n\n";
    cout << "============================================================\n";
    cout << "                       FACTURA DE VENTA\n";
    cout << "============================================================\n";

    cout << "Fecha de emision: " << obtenerFecha() << "\n";

    cout << "------------------------------------------------------------\n";

    cout << left
         << setw(22) << "PRODUCTO"
         << right
         << setw(10) << "CANTIDAD"
         << setw(12) << "PRECIO"
         << setw(14) << "TOTAL"
         << "\n";

    cout << "------------------------------------------------------------\n";

    for (int i = 0; i < NUM_PRODUCTOS; i++) {

        cout << left
             << setw(22) << productos[i].detalle
             << right
             << setw(10) << productos[i].cantidad
             << setw(12) << productos[i].precio
             << setw(14) << productos[i].total
             << "\n";
    }

    cout << "------------------------------------------------------------\n";

    cout << right << setw(44) << "SUBTOTAL: $"
         << setw(14) << subtotal << "\n";

    cout << right << setw(44) << "DESCUENTO (3%): $"
         << setw(14) << descuento << "\n";

    cout << right << setw(44) << "SUBTOTAL CON DESCUENTO: $"
         << setw(14) << subtotalConDescuento << "\n";

    cout << right << setw(44) << "IVA (15%): $"
         << setw(14) << iva << "\n";

    cout << "============================================================\n";

    cout << right << setw(44) << "TOTAL A PAGAR: $"
         << setw(14) << totalPagar << "\n";

    cout << "============================================================\n";

    cout << "\n             GRACIAS POR SU COMPRA\n";
    cout << "============================================================\n";

    return 0;
}
