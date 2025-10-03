





// JESUS DAVID SUAREZ HENAO 
#include <limits>
#include <iostream>
using namespace std;

void ingreso(double vector[12], std::string departamento) {// VECTOR PARA ALMACENAR LOS DATOS A INGRESAR

	for (int i = 0; i < 12; i++) {// BUCLE FOR PARA PEDIR EL INGRESO DE LAS TEMPERATURAS 12 VECES POR DEPARTAMENTO

		cout << "Ingrese la temperatura del mes " << i + 1 << " del departamento " << departamento << ": ";
		cin >> vector[i];
	}

}

double promedio(double vector[12]) { // FUNCION PARA CALCULAR PROMEDIOS 
	double suma = 0;
	for (int i = 0; i < 12; i++) {
		suma += vector[i];
	}
	return suma / 12;
}
int Temp_mas_Alta(double temperaturas[12]) { // FUNCION PARA CALCULAR LA TEMPERATURA MAS ALTA
	double maxtemperatura = temperaturas[0];
	int mesmax = 1; 

	for(int i = 1; i < 12; i++) {
		if (temperaturas[i] > maxtemperatura) {
			maxtemperatura = temperaturas[i];
			mesmax = i + 1;
		}
	}
	return mesmax; 
}
double promediopicos(double santander[12], double narino[12], double guajira[12]) {
	double picoSa = santander[0], picoNa = narino[0], picoGua = guajira[0];
	for (int i = 1; i < 12; i++) {
		if (santander[i] > picoSa)
			picoSa = santander[i];
		if (narino[i] > picoNa)
			picoNa = narino[i];
		if (guajira[i] > picoGua)
			picoGua = guajira[i];
	}
	return (picoSa + picoNa + picoGua) / 3;
}
string prom_anual_mas_alto(double promediosantander, double promedioNarino, double promedioguajira) { // FUNCION PARA CALCULAR EL PROMEDIO ANUAL MAS ALTO
	if(promediosantander >= promedioNarino && promedioguajira) {
		return "Santander"; 
	}else if(promedioNarino >= promediosantander && promedioguajira ) {
		return "Nariño"; 
	}
	else
		return "Guajira"; 
}
double TempMaxAnual(double vectorSa[12], double vectorNa[12], double vectorGua[12]) { // FUNCION PARA CALCULAR 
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
double DesviacionEstandar(double vector[12], double promedio) {
	double suma = 0;
	for (int i = 0; i < 12; i++) {
		suma += (vector[i] - promedio) * (vector[i] - promedio);
	}
	return sqrt(suma / 12);
}

int main()
{
	using namespace std; 
	double vectorSa[12]; double vectorNa[12]; double vectorGua[12];
	ingreso(vectorSa, "Santander");
	ingreso(vectorNa, "Nariño");
	ingreso(vectorGua, "Guajira");

	double promSa = promedio(vectorSa) ;
	double promNa = promedio(vectorNa)  ;
	double promGua = promedio(vectorGua) ;

	

	double PromNacional = (promSa + promNa + promGua) / 3;
	
	double prompicos = promediopicos(vectorSa, vectorNa, vectorGua); 
	string deptomayor = prom_anual_mas_alto(promSa, promNa, promGua); 
	TempMaxAnual(vectorSa, vectorNa, vectorGua);

	cout << "                                                   " << endl;
	cout << "-------------RESUMEN METEOROLOGICO----------------" << endl; 
	cout << "                                                   " << endl; 
	cout << " - El promedio anual del departamento de santander es: " << promSa<< "Cº"<< endl;
	cout << "                                                   " << endl;
	cout << " - El promedio anual del departamento de Nariño es: " << promNa << "Cº"<< endl;
	cout << "                                                   " << endl;
	cout << " - El promedio anual del departamento de Guajira es: " << promGua << "Cº" << endl;
	cout << "                                                   " << endl;
	cout << " - El promedio nacional de los departamentos es: " << PromNacional<< "Cº" << endl;
	cout << "                                                   " << endl;
	cout << " - El mes mas caliente de santander es:  " << Temp_mas_Alta(vectorSa) << endl;
	cout << "                                                   " << endl;
	cout << " - El mes mas caliente de Nariño es:  " << Temp_mas_Alta(vectorNa) << endl;
	cout << "                                                   " << endl;
	cout << " - El mes mas caliente de Guajira es:  " << Temp_mas_Alta(vectorGua) << endl; 
	cout << "                                                   " << endl;
	cout << " - El promedio de los picos es: " << prompicos<<  endl;
	cout << "                                                   " << endl;
	cout << " - El departamento con el promedio anual mas alto fue " << deptomayor << endl; 
	cout << "                                                   " << endl;
	cout << " - La desviacion estandar de Santander es: " << DesviacionEstandar(vectorSa, promSa) << endl;
	cout << "                                                   " << endl;
	cout << " - La desviacion estandar de Nariño es: " << DesviacionEstandar(vectorNa, promNa) << endl;
	cout << "                                                   " << endl;
	cout << " - La desviacion estandar de Guajira es: " << DesviacionEstandar(vectorGua, promGua) << endl;
	return 0;



}