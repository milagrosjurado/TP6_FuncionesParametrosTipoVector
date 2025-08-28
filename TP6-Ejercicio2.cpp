#include <iostream>
#include <vector>
using namespace std;

void cargarVec(int v[], int num){
	for (int i=0; i<num; i++){
		cout << "Ingresar elemento " <<i+1<< ": ";
		cin >> v[i];
	}
}

void mostrarVec(int v[], int num){
	cout << "Elementos del vector: ";
	for (int i=0; i<num; i++){
		cout << v[i];
	}
	cout << endl;
}

int main(){
	const int num=10;
	int vector[num];
	
	cargarVec(vector, num);
	mostrarVec(vector, num);	
}
