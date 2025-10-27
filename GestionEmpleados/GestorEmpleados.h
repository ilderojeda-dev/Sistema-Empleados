#pragma once
#include "vector"
#include "Empleado.h"
using namespace std;

class GestorEmpleados
{
private:
	vector<Empleado*> empleados;

public:
	GestorEmpleados();
	~GestorEmpleados();

	void registrar(Empleado* e);
	vector<Empleado*> listar();
	Empleado* buscar(string codigo);
	bool actualizar(Empleado* nuevo);
	bool eliminar(string codigo);
	double calcularTotalSueldos();


};

