// Archivo: captura.h
// Proposito: Define las funciones para la captura de datos (Precios y Kilos).

#include <stdio.h> // Necesario para las operaciones de E/S dentro de las funciones.

// --- CONSTANTES LOCALES ---
#define CAP_MATERIALES 4
#define CAP_DIAS 7

// Nombres para mensajes al usuario.
const char *NOMBRES_MAT[CAP_MATERIALES] = {"PET", "Carton", "Aluminio", "Vidrio"};
const char *NOMBRES_D[CAP_DIAS] = {"Lun", "Mar", "Mie", "Jue", "Vie", "Sab", "Dom"};

// --- PROTOTIPOS DE FUNCIONES ---
void capturarPrecios(double precios[]);
void capturarKilogramos(double kg_matriz[][CAP_DIAS]);

// --- IMPLEMENTACION DE FUNCIONES ---

/**
 * Funcion para capturar precios.
 * Implementa validacion simple (prueba de tontos).
 * @param precios: El arreglo donde se guardaran los precios.
 */
void capturarPrecios(double precios[]) {
    int i;
    printf("\n--- CAPTURA DE PRECIOS POR KILOGRAMO ---\n");

    for (i = 0; i < CAP_MATERIALES; i++) {
        do {
            printf("Precio por Kg de %s: $", NOMBRES_MAT[i]);
            // Prueba de tontos: verifica si se ingreso un numero y si es positivo.
            if (scanf("%lf", &precios[i]) != 1) {
                printf("Error! Ingrese solo numeros. ");
                while (getchar() != '\n'); // Limpia el buffer
                precios[i] = -1.0;
            } else if (precios[i] < 0.0) {
                printf("Error! El precio debe ser positivo. ");
            }
        } while (precios[i] < 0.0);
    }
    printf("\nPrecios listos!\n");
}

/**
 * Funcion para capturar los kilos por dia y material (matriz 4x7).
 * Implementa validacion simple (prueba de tontos).
 * @param kg_matriz: La matriz 2D donde se guardaran los kilos.
 */
void capturarKilogramos(double kg_matriz[][CAP_DIAS]) {
    int i, j;
    printf("\n--- CAPTURA DE KILOGRAMOS RECICLADOS ---\n");

    for (i = 0; i < CAP_MATERIALES; i++) {
        printf("\nMaterial: %s\n", NOMBRES_MAT[i]);
        for (j = 0; j < CAP_DIAS; j++) {
            do {
                printf("  Kg del dia %s: ", NOMBRES_D[j]);
                // Prueba de tontos: verifica numero, no-negativo y no muy grande.
                if (scanf("%lf", &kg_matriz[i][j]) != 1) {
                    printf("Error! Ingrese solo numeros. ");
                    while (getchar() != '\n');
                    kg_matriz[i][j] = -1.0;
                } else if (kg_matriz[i][j] < 0.0) {
                    printf("Error! Los kilos deben ser positivos. ");
                } else if (kg_matriz[i][j] > 1000.0) {
                    printf("Advertencia! Maximo sugerido 1000 Kg. ");
                }
            } while (kg_matriz[i][j] < 0.0 || kg_matriz[i][j] > 1000.0);
        }
    }
    printf("\nKilos listos!\n");
}