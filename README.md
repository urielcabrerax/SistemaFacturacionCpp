# Sistema de Facturación en C++

**Proyecto de programación en C++ | Modernización de un proyecto histórico**

## Descripción

Sistema de facturación desarrollado originalmente en C++ hace más de 13 años y posteriormente modernizado para ejecutarse en entornos actuales de desarrollo.

El programa permite registrar cuatro productos, calcular sus importes individuales y generar un resumen de facturación.

## Funcionalidades

- Registro de cuatro productos.
- Descripción de cada producto.
- Ingreso de cantidades y precios unitarios.
- Cálculo automático del total por producto.
- Cálculo del subtotal.
- Aplicación de descuento del 3 % cuando el subtotal es igual o superior a $100.
- Cálculo del IVA configurado al 15 %.
- Cálculo del total a pagar.
- Validación de cantidades y precios.
- Presentación organizada de la factura.
- Fecha automática de emisión.

## Tecnologías utilizadas

- Lenguaje: C++
- Estándar: C++17
- Compilador: G++
- Editor: Visual Studio Code
- Control de versiones: Git
- Plataforma de publicación: GitHub

## Estructura del proyecto

```text
SistemaFacturacionCpp/
│
├── original/
│   └── facturacion_original.cpp
│
├── version_modernizada/
│   ├── main.cpp
│   └── facturacion.exe
│
├── imagenes/
│   ├── historicas/
│   │   └── facturacion_historica_01.jpg
│   │
│   └── modernas/
│
└── README.md
```

## Compilación y ejecución

Es necesario tener instalado un compilador compatible con C++17, como G++.

Desde la terminal, ingresar a la carpeta `version_modernizada` y ejecutar:

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o facturacion.exe
```

Para ejecutar el programa en Windows:

```powershell
.\facturacion.exe
```

## Reglas de facturación

| Concepto | Regla |
|---|---|
| Productos | 4 productos |
| Descuento | 3 % desde $100 de subtotal |
| IVA | 15 % configurado |
| Total | Subtotal - descuento + IVA |

**Nota:** El porcentaje de IVA está configurado como parámetro del proyecto y debe actualizarse según las disposiciones tributarias aplicables cuando se utilice en un entorno comercial real.

## Evolución del proyecto

Este repositorio conserva el código fuente histórico y presenta una versión modernizada que incorpora mejores prácticas de programación, estructuras de datos, validaciones y compatibilidad con compiladores actuales.

## Autor

Proyecto personal desarrollado como parte de un portafolio de programación en C++.

## Estado

Primera versión modernizada funcional.