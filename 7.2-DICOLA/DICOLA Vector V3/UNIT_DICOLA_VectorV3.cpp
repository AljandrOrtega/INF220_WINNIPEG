//---------------------------------------------------------------------------

#pragma hdrstop

#include "UNIT_DICOLA_VectorV3.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
//---------------------------------------------------------------------------
Direccion Dicola::Siguiente(Direccion dir)
{
	if (dir == MAX-1)
		return 0;
	else
		return dir+1;
}

//---------------------------------------------------------------------------
Dicola::Dicola()
{
	Fin = 0;
	Ini = 1;
}

bool Dicola::Vacia()
{
	return (Siguiente(Fin) == Ini);
}

void Dicola::Poner(TipoElemento E)
{
	if (Siguiente(Siguiente(Fin)) != Ini) {
		Fin = Siguiente(Fin);
		V[Fin] = E;
	}
}

void Dicola::Sacar(TipoElemento &E)
{
	if (!Vacia()) {
		E = V[Ini];
		Ini = Siguiente(Ini);
	}
}

TipoElemento Dicola::Primero()
{
	if (!Vacia()) {
		return V[Ini];
	}
	else
		throw new Exception("DICOLA VACIA");
}

//DICOLA PONER FRENTE
void Dicola::Poner_Frente(TipoElemento E)
{
	if (Siguiente(Siguiente(Fin)) != Ini) {
		if (Ini == 0)
			Ini = MAX-1;
		else
			Ini = Ini - 1;
		V[Ini] = E;
	}
}

void Dicola::Sacar_Final(TipoElemento &E)
{
	if (!Vacia()) {
		E = V[Fin];
		if (Fin == 0)
			Fin = MAX-1;
		else
			Fin = Fin-1;
	}
}

TipoElemento Dicola::Ultimo()
{
	if (!Vacia()) {
		return V[Fin];
	}
	else
		throw new Exception("DICOLA VACIA");
}
