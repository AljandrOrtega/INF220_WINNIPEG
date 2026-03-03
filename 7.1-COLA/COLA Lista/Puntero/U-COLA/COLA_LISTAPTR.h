//---------------------------------------------------------------------------

#ifndef COLA_LISTAPTRH
#define COLA_LISTAPTRH
//---------------------------------------------------------------------------
#include "ListaPuntero.h"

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
