#include "GestorEmpleados.h"
GestorEmpleados::GestorEmpleados() {

}
GestorEmpleados::~GestorEmpleados() {
	for (auto e : empleados)
		delete e;
	empleados.clear();
}
void GestorEmpleados::registrar(Empleado* e) {
	empleados.push_back(e);
}
vector<Empleado*> GestorEmpleados::listar() {
	return empleados;
}
Empleado* GestorEmpleados::buscar(string codigo) {
	for (auto e : empleados) {
		if (e->getCodigo() == codigo)
			return e;
	}
	return nullptr;
}
bool GestorEmpleados::actualizar(Empleado* nuevo) {
	for (int i = 0; i < empleados.size(); i++) {
		if (empleados[i]->getCodigo() == nuevo->getCodigo()) {
			delete empleados[i];
			empleados[i] = nuevo;
			return true;
		}
		
	}
	return false;

}
bool GestorEmpleados::eliminar(string codigo) {
	for (auto it = empleados.begin(); it != empleados.end(); ++it) {
		if ((*it)->getCodigo() == codigo) {
			delete it;
			empleados.erase(it);
			return true;
		}
	}
	return false;
}
double GestorEmpleados::calcularTotalSueldos() {
	double total = 0;
	for (auto e : empleados) {
		total += e->calcularSueldo();
	}
	return total;
}
