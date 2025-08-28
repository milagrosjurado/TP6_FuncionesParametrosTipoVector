#include <iostream>
#include <vector>
using namespace std;

void cargarValores(vector<int>v){
	}

int main (){
	vector<int> vec(8);
	int acumulado=0;
	int acumMayor36=0;
	int cantMayor50;
	
	cout << "Ingrese 8 valores: " <<endl;
	for (int i=0; i<8; i++){
		cin >> vec[i];
		acumulado += vec[i];
		if (vec[i]>36){
		acumMayor36 += vec[i];
		}
		if (vec[i]>50){
		cantMayor50++;
		}
	}
	
	cout << "Acumulado total: " <<acumulado<<endl;
	cout << "Acumulado de los mayores a 36: " <<acumMayor36<<endl;
	cout << "Cantidad de valores mayores a 50: " <<cantMayor50<<endl;
	
	return 0;
}
