#pragma once
#include "string"
using namespace std;


class Empleado
{
protected:
	string nombre, codigo, cargo, tipo;
	double sueldoBase;

public:
	Empleado(string codigo, string nombre, string cargo, double sueldoB, string tipo);
	~Empleado();

	string getNombre();
	string getCodigo();
	string getCargo();
	string getTipo();
	double getSueldoBase();

	void setNombre(string n);
	void setCargo(string c);
	double setSueldoBase(double sb);

	virtual double calcularSueldo() = 0;

};

