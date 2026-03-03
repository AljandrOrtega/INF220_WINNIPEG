//---------------------------------------------------------------------------

#ifndef UNIT_DICOLA_VectorV3H
#define UNIT_DICOLA_VectorV3H
//---------------------------------------------------------------------------
#include <Vcl.h>
#include <iostream>
#include <string>

using namespace std;

const int MAX = 5;

typedef int TipoElemento;
typedef int Direccion;

class Dicola {
	private:
		TipoElemento V[MAX];
		Direccion Ini, Fin;

		Direccion Siguiente(Direccion dir);

	public:
		Dicola();
		bool Vacia();
		void Poner(TipoElemento E);
		void Sacar(TipoElemento &E);
		TipoElemento Primero();
		//DICOLA
		void Poner_Frente(TipoElemento E);
		void Sacar_Final(TipoElemento &E);
		TipoElemento Ultimo();

		void Mostrar();
};

#endif
