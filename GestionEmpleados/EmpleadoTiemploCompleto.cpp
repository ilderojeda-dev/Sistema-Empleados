#include "EmpleadoTiemploCompleto.h"
EmpleadoTiemploCompleto::EmpleadoTiemploCompleto(string c, string n, string car, double sb, double b): Empleado(c, n, car, sb, "Empleoado tiempo completo"), bonificacion(b){}

double EmpleadoTiemploCompleto::getBonoficacion() { return bonificacion; }
void EmpleadoTiemploCompleto::setBonoficacion(double b) { bonificacion = b; }
double EmpleadoTiemploCompleto::calcularSueldo() {

	return sueldoBase + bonificacion;
}