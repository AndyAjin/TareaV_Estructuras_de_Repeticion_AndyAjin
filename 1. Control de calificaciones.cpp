#include <iostream>
#include <iomanip>
using namespace std;

int main (){
    int nota = 0;
    double suma = 0, promedio = 0;
    int aprobado = 0, reprobado = 0;

    for (int contador = 1; contador <= 5; contador++){
        cout << "ingrese nota " << contador << ": ";
        cin >> nota;
        suma += nota;

        if(nota >= 61) {
            aprobado++;
        }else {
            reprobado++;
        }
    }
    promedio = suma/5;

    cout << "\nSuma Total: " << suma << endl;
    cout << fixed << setprecision (2);
    cout << "Promedio: " << promedio << endl;
    cout << "Notas aprobadas: " << aprobado << endl;
    cout << "Notas reprobadas: " << reprobado << endl;

    if(promedio >= 61) {
        cout << "Resultado final: Aprueba" << endl;
    } else {
        cout << "Resultado final: Reprueba" << endl;
    }
return 0;
}