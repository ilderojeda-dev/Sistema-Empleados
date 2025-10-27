#include "EmpleadoPorHoras.h"
EmpleadoPorHoras::EmpleadoPorHoras(string c, string n, string car, double ph, int ht) : Empleado(c, n, car, 0, "Empleado por horas"),  pagoHora(ph), horasTrabajadas(ht) {

}
int EmpleadoPorHoras::getHorasTrabajadas() { return horasTrabajadas; }
double EmpleadoPorHoras::getPagoHora() { return pagoHora; }

void EmpleadoPorHoras::setHorasTrabajadas(int ht) { horasTrabajadas = ht; }
void EmpleadoPorHoras::setPagoHora(double ph) { pagoHora = ph; }

double EmpleadoPorHoras::calcularSueldo() {
	return horasTrabajadas * pagoHora;
}
