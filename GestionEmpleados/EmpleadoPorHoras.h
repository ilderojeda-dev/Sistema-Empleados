#pragma once
#include "Empleado.h"
#include "string"
using namespace std;


class EmpleadoPorHoras : public Empleado
{
private:
	int horasTrabajadas;
	double pagoHora;
public:
	EmpleadoPorHoras(string c, string n, string car, double ph, int ht);
	int getHorasTrabajadas();
	double getPagoHora();

	void setHorasTrabajadas(int ht);
	void setPagoHora(double ph);

	double calcularSueldo() override;

};

