#include <limits>
#include <iostream>
using namespace std;

void ingreso(double vector[12], std::string departamento) {

	for (int i = 0; i < 12; i++) {

		cout << "Ingrese la temperatura del mes " << i + 1 << " del departamento " << departamento << ": ";
		cin >> vector[i];
	}

}
//promedio anual de cada departamento
double promedio(double vector[12]) {
	double suma = 0;
	for (int i = 0; i < 12; i++) {
		suma += vector[i];
	}
	return suma / 12;
}




double PromNacional(double promSa, double promNa, double promGua) {
	return (promSa + promNa + promGua) / 3;
}

//mes mas caliente de cada departamento
double MesMascaliente(double vector[12]) {
	double max = vector[0];
	int mes = 1;
	for (int i = 1; i < 12; i++) {
		if (vector[i] > max) {
			max = vector[i];
			mes = i + 1;
		}
	}
	return mes;
}


// promedio de picos
double Promdepicios(double promSa, double promNa, double promGua) {
	return (promSa + promNa + promGua) / 3;
}

// departamento con mayor promedio anual
double MayorProm(double promSa, double promNa, double promGua) {
	if (promSa > promNa && promSa > promGua) {
		return promSa;
	}
	else if (promNa > promSa && promNa > promGua) {
		return promNa;
	}
	else {
		return promGua;
	}
}

//temperatura maxima anual global, indicando mes i departamento
double TempMaxAnual(double vectorSa[12], double vectorNa[12], double vectorGua[12]) {
	double max = vectorSa[0];
	int mes = 1;
	string departamento = "Santander";
	for (int i = 0; i < 12; i++) {
		if (vectorSa[i] > max) {
			max = vectorSa[i];
			mes = i + 1;
			departamento = "Santander";
		}
		if (vectorNa[i] > max) {
			max = vectorNa[i];
			mes = i + 1;
			departamento = "Nariño";
		}
		if (vectorGua[i] > max) {
			max = vectorGua[i];
			mes = i + 1;
			departamento = "Guajira";
		}
	}
	cout << "El mes mas calido del año es: " << mes << " del departamento de " << departamento << " con una temperatura de: " << max << endl;
	return max;
}
// desviacion estandar
double DesviacionEstandar(double vector[12], double promedio) {
	double suma = 0;
	for (int i = 0; i < 12; i++) {
		suma += (vector[i] - promedio) * (vector[i] - promedio);
	}
	return sqrt(suma / 12);
}







int main()
{

	double vectorSa[12]; double vectorNa[12]; double vectorGua[12];

	//Ingreso de datos Mediante //la funcion ingreso
	ingreso(vectorSa, "Santander");
	ingreso(vectorNa, "Nariño");
	ingreso(vectorGua, "Guajira");

	//Calculo de promedios mediante //la funcion promedio
	double promSa = promedio(vectorSa);
	double promNa = promedio(vectorNa);
	double promGua = promedio(vectorGua);

	//Mostrar resultados Promedio anual
		cout << "El promedio anual de Santander es: " << promSa << endl;
		cout << "El promedio anual de Nariño es: " << promNa << endl;
	cout << "El promedio anual de Guajira es: " << promGua << endl;

	// Calculo del promedio anual de las tres ciudades
	double Promanual = (promSa + promNa + promGua) / 3;
	cout << "El promedio anual de las tres ciudades es: " << Promanual << endl;

	// Calculo del mes mas calido mediante //la funcion MesMascaliente
	cout << "El mes mas calido de Santander es: " << MesMascaliente(vectorSa) << endl;
	cout << "El mes mas calido de Nariño es: " << MesMascaliente(vectorNa) << endl;
	cout << "El mes mas calido de Guajira es: " << MesMascaliente(vectorGua) << endl;

	// Calculo del departamento con mayor promedio anual mediante //la funcion MayorProm
	cout << "El departamento con mayor promedio anual es: " << MayorProm(promSa, promNa, promGua) << endl;

	// Calculo del promedio anual de los departamentos mas calidos mediante //la funcion Promdepicios
	cout << "El promedio anual de los departamentos mas calidos es: " << Promdepicios(promSa, promNa, promGua) << endl;

	// Calculo de la temperatura maxima anual global mediante //la funcion TempMaxAnual
	TempMaxAnual(vectorSa, vectorNa, vectorGua);

	// Calculo de la desviacion estandar mediante //la funcion DesviacionEstandar
	cout << "La desviacion estandar de Santander es: " << DesviacionEstandar(vectorSa, promSa) << endl;
	cout << "La desviacion estandar de Nariño es: " << DesviacionEstandar(vectorNa, promNa) << endl;
	cout << "La desviacion estandar de Guajira es: " << DesviacionEstandar(vectorGua, promGua) << endl;



	
		







	return 0;



}
