//---------------------------------------------------------------------------

#ifndef COLA_LISTAPTRH
#define COLA_LISTAPTRH
//---------------------------------------------------------------------------
#include "ListaPuntero.h"

class Cola {
	private:
		Lista L;

	public:
		Cola() {};
		bool vacia();
		void poner(int e);
		void sacar(int &e);
		int primero();

		void mostrar(int x = 200, int y = 10, TColor fondo = clYellow);
		void mostrarATR(int posX = 200, int posY = 50);
};

#endif
