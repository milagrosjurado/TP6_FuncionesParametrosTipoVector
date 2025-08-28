#include <iostream>
using namespace std;

void cargarVec(int v[], int num){
	for (int i=0; i<num; i++){
		cout << "Ingresar elemento " <<i+1<< ": ";
		cin >> v[i];
	}
}

bool vecOrdenado(int v[], int num){
	for (int i=0; i<num-1; i++){
		if (v[i]>v[i+1]){
			return false;
		}
	}
	return true;
}

int main(){
	const int num=10;
	int vector[num];
	
	cargarVec(vector, num);
	
	if (vecOrdenado(vector, num)){
		cout << "El vector esta ordenado." <<endl;
	} else {
		cout << "El vector no esta ordenado." <<endl;
	}
	
	return 0;
}
