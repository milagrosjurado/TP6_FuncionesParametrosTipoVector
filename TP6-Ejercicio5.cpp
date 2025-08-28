#include <iostream>
using namespace std;

void cargarVec(float alt[], int num) {
    for (int i = 0; i < num; i++) {
        cout << "Ingresa la altura de la persona " << i + 1 << ": ";
        cin >> alt[i];
    }
}

float calcPromedio(float alt[], int num) {
    float suma = 0;
    for (int i = 0; i < num; i++) {
        suma += alt[i];
    }
    return suma / num;
}

void contAlturas(float alt[], int num, float promedio) {
    int masAltos = 0, masBajos = 0;
    for (int i = 0; i < num; i++) {
        if (alt[i] > promedio) {
            masAltos++;
        } else if (alt[i] < promedio) {
            masBajos++;
        }
    }
    cout << "Cantidad de personas mas altas que el promedio: " << masAltos << endl;
    cout << "Cantidad de personas mas bajas que el promedio: " << masBajos << endl;
}

int main() {
    const int num = 5;
    float alt[num];

    cargarVec(alt, num);

    float promedio = calcPromedio(alt, num);
    cout << "Promedio de alturas: " << promedio << endl;

    contAlturas(alt, num, promedio);

    return 0;
}
