#include <iostream>
using namespace std;

int main() {


    double AyB = 7;

    double AprimaYB = 3;

    double AyBprima = 2;


    double AprimaYBprima = 6;


    double total = AyB + AprimaYB + AyBprima + AprimaYBprima;




    double totalA = AyB + AyBprima;


    double totalAprima = AprimaYB + AprimaYBprima;

    double totalB = AyB + AprimaYB;


    double totalBprima = AyBprima + AprimaYBprima;

    double P_A = totalA / total;
    double P_Aprima = totalAprima / total;

    double P_B = totalB / total;
    double P_Bprima = totalBprima / total;


  

    double P_AyB = AyB / total;

    double P_AprimaYB = AprimaYB / total;

    double P_AyBprima = AyBprima / total;

    double P_AprimaYBprima = AprimaYBprima / total;



    double P_A_dado_B = AyB / totalB;


    double P_B_dado_A = AyB / totalA;

 
    double P_Bprima_dado_A = AyBprima / totalA;

    
    double P_A_dado_Bprima = AyBprima / totalBprima;


    cout << " RESULTADOS " << endl;
    cout << endl;



    cout << " Probabilidades Marginales " << endl;

    cout << "P(A)  = " << P_A << endl;
    cout << "P(A') = " << P_Aprima << endl;

    cout << "P(B)  = " << P_B << endl;
    cout << "P(B') = " << P_Bprima << endl;

    cout << endl;



    cout << " Probabilidades Conjuntas " << endl;

    cout << "P(A y B)   = " << P_AyB << endl;

    cout << "P(A' y B)  = " << P_AprimaYB << endl;

    cout << "P(A y B')  = " << P_AyBprima << endl;

    cout << "P(A' y B') = " << P_AprimaYBprima << endl;

    cout << endl;


    cout << "Probabilidades Condicionales" << endl;

    cout << "P(A|B)   = " << P_A_dado_B << endl;

    cout << "P(B|A)   = " << P_B_dado_A << endl;

    cout << "P(B'|A)  = " << P_Bprima_dado_A << endl;

    cout << "P(A|B')  = " << P_A_dado_Bprima << endl;

    cout << endl; 
}
