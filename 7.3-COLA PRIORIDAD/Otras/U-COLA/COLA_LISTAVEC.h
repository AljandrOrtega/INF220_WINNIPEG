//---------------------------------------------------------------------------

#ifndef COLA_LISTAVECH
#define COLA_LISTAVECH
//---------------------------------------------------------------------------
#include "ListaVector.h"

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
