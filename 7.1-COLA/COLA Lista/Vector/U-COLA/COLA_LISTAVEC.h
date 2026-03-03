//---------------------------------------------------------------------------

#ifndef COLA_LISTAVECH
#define COLA_LISTAVECH
//---------------------------------------------------------------------------
#include "ListaVector.h"

typedef float ElemQ;

class Cola {
	private:
		Lista L;

	public:
		Cola() {};
		bool vacia();
		void poner(ElemQ e);
		void sacar(ElemQ &e);
		ElemQ primero();

		void mostrar(int x = 200, int y = 10, TColor fondo = clYellow);
		void mostrarATR(int posX = 200, int posY = 50);
};

#endif
