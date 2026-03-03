//---------------------------------------------------------------------------

#pragma hdrstop

#include "UnitCSMemoria.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
//---------------------------------------------------------------------------
int CSMemoria::numero_ids(string cadena)
{
	int ids = 1, pos = cadena.find(',');

	while (pos >= 0){
		ids++;
		cadena.erase(0,pos+1);
		pos = cadena.find(',');
	}

	return ids;
}

string CSMemoria::obtener_id(string cad, int num_id)
{
	int pos = cad.find(',');

	if (pos < 0) {
		return cad;
	}

	int n = 1;
	while (n != num_id) {
		cad = cad.substr(pos+1);
		n++;
		pos = cad.find(',');
	}

	return cad.substr(0,pos);
}

void CSMemoria::eliminar_flecha(string &cadena)
{
	if (cadena[0] == '-' && cadena[1] == '>'){
		cadena.erase(0,2);
	}
	else{
		throw Exception("Simbolo [ -> ] no encontrado");
	}
}

//---------------------------------------------------------------------------

CSMemoria::CSMemoria()
{
	for (int i = 0; i <= MAX; i++) {
		MEM[i].link = i + 1;
		MEM[i].dato = 0;
		MEM[i].id = "";
	}
	MEM[MAX].link = NULO;
	libre = 0;
}

void CSMemoria::crear()
{
	for (int i = 0; i <= MAX; i++) {
		MEM[i].link = i + 1;
		MEM[i].dato = 0;
		MEM[i].id = "";
	}
	MEM[MAX].link = NULO;
	libre = 0;
}

int CSMemoria::new_espacio(string cadena)
{
	int cant = numero_ids(cadena);
	if (cant > espacio_disponible() || cant == 0)
		return NULO;

	int dir_ocupa = libre;
	int d = libre;
	for (int i = 1; i < cant; i++) {
		MEM[d].id = obtener_id(cadena, i);
		d = MEM[d].link;
	}
	libre = MEM[d].link;
	MEM[d].link = NULO;
	MEM[d].id = obtener_id(cadena, cant);

	return dir_ocupa;
}

void CSMemoria::delete_espacio(int dir)
{
	if (!dir_libre(dir)) {
		int x = dir;
		while (MEM[x].link != NULO)
			x = MEM [x].link;

		MEM[x].link = libre;
		libre = dir;
	}
	else
		throw Exception("Esa direccion ya esta libre");
}

int CSMemoria::espacio_disponible()
{
	int x = libre;
	int c = 0;    // CONTADOR
	while (x != NULO){
		c++;
		x = MEM[x].link;
	}
	return c;
}

int CSMemoria::espacio_ocupado()
{
	int c = MAX;
	c = c - espacio_disponible();
	return c;
}

void CSMemoria::poner_dato(int dir, string cadena_id, int valor)
{
	int z = dir;
	eliminar_flecha(cadena_id);
	while (z != NULO){
		if (MEM[z].id == cadena_id)
			   MEM[z].dato = valor;

		z = MEM[z].link;
	}
}

int CSMemoria::obtener_dato(int dir, string cadena_id)
{
	int z = dir;
	eliminar_flecha(cadena_id);
	while (z != NULO){
		if (MEM[z].id == cadena_id)
			return MEM[z].dato;

		z = MEM[z].link;
	}
	throw Exception("Direccion o ID incorrecto.");
}

bool CSMemoria::dir_libre(int dir)
{
	int x = libre;
	bool c = false;    // BANDERA
	while ((x != NULO) && (c == false)){
		if (x == dir) c = true;

		x = MEM[x].link;
	}
	return c;
}
