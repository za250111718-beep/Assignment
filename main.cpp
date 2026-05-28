#include "iostream"
using namespace std; 

int main () {

    double advertising [] = {23,26,30,34,43,48,52,57,58};
    double sales [] = {651, 762, 856, 1063, 1190, 1298, 1421, 1440, 1518};

    int n = 9;

    double sumX = 0;
    double sumY = 0;
    double sumXY = 0;
    double sumX2 = 0;
    
    for (int i = 0; i < n; i++) {
    
        sumX = sumX + advertising[i];
        sumY = sumY + sales [i];
        sumXY = sumXY + (advertising[i] *sales[i]);
        sumX2 = sumX2 + (advertising[i]* advertising[i]);
    }



    cout << "Suma X " << sumX <<endl;
    cout << "Suma Y " << sumY <<endl;
    cout << "Suma XY " << sumXY <<endl;
    cout << "Suma X^2 " << sumX2 <<endl;

    double B1;

    B1 =  ((n* sumXY) - (sumX * sumY)) / ((n*sumX2) - (sumX * sumX));

    cout << "B1 =" << B1 << endl;

    double B0;

    B0=(sumY - (B1 * sumX)) / n;

    cout << "B0 =" << B0 << endl;

    cout <<endl; 
    cout << "Ecuacion de Regresion:" <<endl;
    cout << "y =" <<B0 << "+" <<B1 << "x" << endl;

    double newAdvertising [] = { 60,65,70,80,100};

    cout << endl;
    cout << "Predicciones:" << endl;

    for (int i = 0; i <5; i++) {
        
        double predictedSales;
        
        predictedSales = B0 + (B1 * newAdvertising[i]);

        cout << "Advertising:" << newAdvertising [i];
        cout << "-> Predicted Sales:" ;
        cout << predictedSales << endl;
    }


 
}