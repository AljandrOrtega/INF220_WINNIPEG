//---------------------------------------------------------------------------

#pragma hdrstop

#include "ALGORITMOS_CON_COLA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

void concatenar(Cola cola1, Cola cola2, Cola cola3)
{
	Cola colaAux;
	ElemQ e;

	while (!cola1.vacia()) {
		cola1.sacar(e);
		colaAux.poner(e);
	}

	while (!colaAux.vacia()) {
		colaAux.sacar(e);
		cola3.poner(e);
		cola1.poner(e);
	}

	while (!cola2.vacia()) {
		cola1.sacar(e);
		colaAux.poner(e);
	}

	while (!colaAux.vacia()) {
		colaAux.sacar(e);
		cola3.poner(e);
		cola2.poner(e);
	}
}

bool EsPalindrome(string cad)
{
	Cola c1;
	Cola c2;
	int n = cad.length();

	for (int i = 0; i < n; i++) {
		c1.poner(cad[i]);
		c2.poner(cad[n + i - 1]);
	}

	while (!c1.vacia()) {
		float a, b;
		c1.sacar(a);
		c2.sacar(b);
		if (a != b)
			return false;
	}

	return true;
}

void ROTAR(Cola &C)
{
	Cola aux;
	ElemQ e;
	while (!C.vacia()) {
		C.sacar(e);
		if (!C.vacia())
			aux.poner(e);
	}
	C.poner(e);
	while (!aux.vacia()) {
		aux.sacar(e);
        C.poner(e);
	}
}
