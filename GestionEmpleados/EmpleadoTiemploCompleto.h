#pragma once
#include "Empleado.h"
#include "string"
using namespace std;

class EmpleadoTiemploCompleto: public Empleado
{
private:
	double bonificacion;
public:
	EmpleadoTiemploCompleto(string c, string n, string car, double sb, double b);

	double getBonoficacion();
	void setBonoficacion(double b);
	double calcularSueldo() override;

};

