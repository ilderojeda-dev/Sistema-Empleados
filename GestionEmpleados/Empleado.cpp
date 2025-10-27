#include "Empleado.h"
Empleado::Empleado(string c, string n, string car, double sb, string t) {
	codigo = c;
	nombre = n;
	cargo = car;
	sueldoBase = sb;
	tipo = t;
}
Empleado::~Empleado() {

}

string Empleado::getNombre() { return nombre ; }
string Empleado::getCodigo(){ return codigo; }
string Empleado::getCargo(){ return cargo; }
string Empleado::getTipo(){ return tipo; }
double Empleado::getSueldoBase(){ return sueldoBase; }

void Empleado::setNombre(string n) {
	nombre = n;

}
void Empleado::setCargo(string c) {
	cargo = c;
}
double Empleado::setSueldoBase(double sb) {
	sueldoBase = sb;
}