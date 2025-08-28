#include <iostream>
using namespace std;

void cargarVec(int v[], int num){
	for (int i=0; i<num; i++){
		cout << "Ingresar elemento " <<i+1<< ": ";
		cin >> v[i];
	}
}

void sumarVec(int v1[], int v2[], int v3[], int num){
	for (int i=0; i<num; i++){
		v3[i]=v1[i]+v2[i];
	}
}

void mostrarVec(int v[], int num){
	for (int i=0; i<num; i++){
		cout << v[i] << " ";
	}
	cout << endl;
}

int main() {
	const int num=5;
	int vector1[num], vector2[num], vector3[num];
	
	cout << "Carga del primer vector: " <<endl;
	cargarVec (vector1, num);
	
	cout << "Carga del segundo vector: " <<endl;
	cargarVec (vector2, num);
	
	sumarVec(vector1, vector2, vector3, num);
	
	cout << "Primer vector: ";
	mostrarVec(vector1, num);
	
	cout << "Primer vector: ";
	mostrarVec(vector2, num);
	
	cout << "Primer vector: ";
	mostrarVec(vector3, num);
}
