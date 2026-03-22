#include <iostream>
#include <iomanip>
using namespace std;

int main (){
    double promedio = 0, dinero = 0, total = 0, maxahorro = 0;
    int meses = 0, mayorahorro = 0, mesmax = 0;

    cout << "Por cuantos meses quiere ahorrar? "<< endl;
    cin >> meses;
    cout << "\n";

    for (int contador = 1; contador <= meses ; contador ++){
        cout << "Ingrese la cantidad de dinero que quiere ahorrar en el mes " << contador << ": ";
        cin >> dinero;
        total += dinero;

        if(dinero >= 500){
            mayorahorro ++;
        }

        if(dinero > maxahorro){
            maxahorro = dinero;
            mesmax = contador;
        }
    }
    promedio = total / meses;

    cout << fixed << setprecision (2);
    cout << "\nTotal ahorrado : Q." << total << endl;
    cout << "Promedio Mensual : Q." << promedio << endl;
    cout << "Mayor ahorro en el mes: " << mesmax << endl;
    cout << "Meses con ahorro de Q.500 oh mas: " << mayorahorro << endl;
return 0;
}