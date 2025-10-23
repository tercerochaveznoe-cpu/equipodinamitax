// Archivo: main.c
// Proposito: Estructura principal, menu y variables de datos para el sistema de reciclaje (ODS 12).
//-------------EQUIPO LOS TAZOS DORADOS-------------.
//----------CREADO POR LOS INTEGRANTES:
//CRISTIAN GUSTAVO CABRERA BAMA
//NOE DE JESUS TERCERO CHAVEZ 
//DECNI AARON DE LEON MATIAS
//JESUS ANTONIO CASTILLO CANIZALES
//BYRON DE JESUS RODRIGUEZ VELAZQUEZ
// --- INCLUSION DE LIBRERIAS ESTANDAR ---
#include <stdio.h>      // Para printf y scanf
#include <stdlib.h>     // Para system("cls/clear")
#include <ctype.h>      // Para tolower()

// --- INCLUSION DE NUESTRAS LIBRERIAS (Archivos de Cabecera .h) ---
#include "captura.h"    // Contiene capturarPrecios() y capturarKilogramos()
#include "reportes.h"   // Contiene generarReportes()
#include "simulacion.h" // Contiene simularImpacto()

// --- DEFINICION DE CONSTANTES Y DATOS GLOBALES ---
#define NUM_MATERIALES 4
#define NUM_DIAS 7

// Arreglos de datos: Accesibles por todas las funciones que incluyan este archivo.
double precios_kg[NUM_MATERIALES] = {0.0};
double kg_material_dia[NUM_MATERIALES][NUM_DIAS] = {{0.0}};

// --- FUNCION PRINCIPAL (main) ---
int main() {
    char opcion; // Variable para la seleccion del menu.

    // Ciclo principal del menu (do-while).
    do {
        // Limpiamos la pantalla para un menu limpio.
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif

        // --- MENU PRINCIPAL SENCILLO ---
        printf("==============================================================\n");
        printf("    SISTEMA DE RECICLAJE MODULAR (ODS 12) \n");
        printf("==============================================================\n");
        printf("\n");
        printf(" [1] Capturar Precios (Libreria: captura.h)\n");
        printf(" [2] Capturar Kilogramos (Libreria: captura.h)\n");
        printf(" [3] Generar Reportes y Analisis (Libreria: reportes.h) -- EN CONSTRUCCION\n");
        printf(" [4] Simular Impacto de Subir Precio (Libreria: simulacion.h) -- EN CONSTRUCCION\n");
        printf(" [5] Salir del Programa\n");
        printf("\n");
        printf("--------------------------------------------------------------\n");
        printf(" Ingrese su opcion (1-5): ");

        scanf(" %c", &opcion);
        opcion = tolower(opcion);

        switch (opcion) {
            case '1':
                // Llamada a funcion de captura.h
                capturarPrecios(precios_kg); // Pasamos el arreglo de precios
                break;
            case '2':
                // Llamada a funcion de captura.h
                capturarKilogramos(kg_material_dia); // Pasamos la matriz de kilos
                break;
            case '3':
                // Llamada a funcion de reportes.h (mensaje "en construccion")
                generarReportes();
                break;
            case '4':
                // Llamada a funcion de simulacion.h (mensaje "en construccion")
                simularImpacto();
                break;
            case '5':
                printf("\nGracias! Saliendo del sistema.\n");
                break;
            default:
                printf("\nOpcion no valida. Ingrese 1, 2, 3, 4 o 5.\n");
                break;
        }

        if (opcion != '5') {
            printf("\nPresione ENTER para volver al menu...");
            while (getchar() != '\n');
            getchar();
        }

    } while (opcion != '5');

    return 0;
}