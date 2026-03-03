//---------------------------------------------------------------------------

#ifndef COLA_LISTACSMH
#define COLA_LISTACSMH
//---------------------------------------------------------------------------
#include "ListaCSMemoria.h"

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

		void mostrar(int x = 500, int y = 10, TColor fondo = clYellow);
		void mostrarATR(int posX = 500, int posY = 50);
};

#endif
