//---------------------------------------------------------------------------

#ifndef COLA_CSMEMORIAH
#define COLA_CSMEMORIAH
//---------------------------------------------------------------------------
#include "UnitCSMemoria.h"

typedef float ElemQ;

class Cola {
	private:
		//CSMemoria M;
		int ini;
		int fin;

	public:
		Cola();
		bool vacia();
		void poner(ElemQ e);
		void sacar(ElemQ &e);
		ElemQ primero();

		void mostrar(int x = 500, int y = 20, TColor fondo = clYellow);
		void mostrarATR(int posX = 500, int posY = 60);
};

#endif
