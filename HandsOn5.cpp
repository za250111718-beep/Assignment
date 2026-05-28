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


    // BUSCAR MINIMO Y MAXIMO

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


    // AMPLITUD

    double amplitud = rango / k;


    // LIMITES

    double limiteInferior = min;
    double limiteSuperior = limiteInferior + amplitud;


    // VARIABLES

    int frecuenciaAcumulada = 0;
    double frecuenciaRelativaAcumulada = 0;

    double sumaMedia = 0;

    int mayorFrecuencia = 0;
    double moda = 0;

    double mediana = 0;


    // TABLA

    cout << fixed << setprecision(2);

    cout << "================ TABLA DE FRECUENCIA =================" << endl;
    cout << endl;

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


        // MEDIA

        sumaMedia += frecuencia * puntoMedio;


        // MODA

        if (frecuencia > mayorFrecuencia) {

            mayorFrecuencia = frecuencia;

            moda = puntoMedio;
        }


        // MEDIANA

        if (mediana == 0 && frecuenciaAcumulada >= n / 2.0) {

            mediana = puntoMedio;
        }


        // IMPRIMIR TABLA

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

        limiteSuperior += amplitud;
    }


    // MEDIA FINAL

    double media = sumaMedia / n;


    // RESULTADOS

    cout << endl;
    cout << "================ MEDIDAS DE TENDENCIA CENTRAL ================" << endl;
    cout << endl;

    cout << "Media: " << media << endl;

    cout << "Moda: " << moda << endl;

    cout << "Mediana: " << mediana << endl;

    return 0;
}