#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // DATASET HARDCODED

    double data[] = {
        25,28,30,31,35,36,38,40,42,44,
        45,46,48,49,50,52,54,55,56,58,
        60,62,64,65,66,68,70,72,74,78,
        80
    };

    int n = 31;


    // BUSCAR VALOR MINIMO Y MAXIMO

    double min = data[0];
    double max = data[0];

    for (int i = 1; i < n; i++) {

        if (data[i] < min) {
            min = data[i];
        }

        if (data[i] > max) {
            max = data[i];
        }
    }


    // RANGO

    double rango = max - min;


    // NUMERO DE CLASES

    int k = 6;


    // AMPLITUD DE CLASE

    double amplitud = rango / k;


    // LIMITES DE CLASE

    double limiteInferior = min;
    double limiteSuperior = limiteInferior + amplitud;


    // VARIABLES PARA ACUMULADOS

    int frecuenciaAcumulada = 0;
    double frecuenciaRelativaAcumulada = 0;


    // TABLA

    cout << "============== TABLA DE FRECUENCIA EXTENDIDA ==============" << endl;
    cout << endl;

    cout << fixed << setprecision(2);

    cout << "Clase\tLimites\t\tf\tXc\tFa\tfr\tfra\t%" << endl;


    // RECORRER CLASES

    for (int clase = 1; clase <= k; clase++) {

        int frecuencia = 0;


        // CONTAR FRECUENCIA

        for (int i = 0; i < n; i++) {

            if (data[i] >= limiteInferior && data[i] < limiteSuperior) {

                frecuencia++;
            }
        }


        // MARCA DE CLASE

        double puntoMedio = (limiteInferior + limiteSuperior) / 2;


        // FRECUENCIA RELATIVA

        double frecuenciaRelativa = (double)frecuencia / n;


        // FRECUENCIA ACUMULADA

        frecuenciaAcumulada += frecuencia;


        // FRECUENCIA RELATIVA ACUMULADA

        frecuenciaRelativaAcumulada += frecuenciaRelativa;


        // PORCENTAJE

        double porcentaje = frecuenciaRelativa * 100;


        // IMPRIMIR FILA

        cout << clase << "\t";

        cout << limiteInferior << " - " << limiteSuperior << "\t";

        cout << frecuencia << "\t";

        cout << puntoMedio << "\t";

        cout << frecuenciaAcumulada << "\t";

        cout << frecuenciaRelativa << "\t";

        cout << frecuenciaRelativaAcumulada << "\t";

        cout << porcentaje << "%" << endl;


        // SIGUIENTE CLASE

        limiteInferior = limiteSuperior;

        limiteSuperior = limiteSuperior + amplitud;
    }

    cout << endl;
    cout << "Total de datos: " << n << endl;

    return 0; 
}
