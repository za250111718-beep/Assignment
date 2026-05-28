#include <iostream>
using namespace std;

int main() {

    int data[] = {2,3,2,5,4,3,2,5,1,4};

    int n = 10;
    
    int max = data[0];

    for(int i = 1; i < n; i++) {

        if(data[i] > max) {

            max = data[i];
        }
    }

    cout << "Tabla de Frecuencias" << endl;
    cout << endl;

    cout << "Valor\tf\tfr\t%" << endl;

    for(int value = 1; value <= max; value++) {
        
        int frequency = 0;
        
        for(int i = 0; i < n; i++) {

            if(data[i] == value) {
                
                frequency++;
            }
        }
        
        if(frequency > 0) {

            double fr;
            double percentage;

            fr = (double)frequency / n;
            percentage = fr * 100;

            cout << value << "\t"
                 << frequency << "\t"
                 << fr << "\t"
                 << percentage << "%" << endl;
        }
    }


}