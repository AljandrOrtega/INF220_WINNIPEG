//---------------------------------------------------------------------------

#ifndef PILA_CSMEMORIAH
#define PILA_CSMEMORIAH
//---------------------------------------------------------------------------
#include "UnitCSMemoria.h"

typedef float ElemP;

class Pila {
	private:
		//CSMemoria M;
		int tope;

	public:
		Pila();
		bool vacia();
		void meter(ElemP e);
		void sacar(ElemP &e);
		ElemP cima();

		void mostrar(int posX = 300, int posY = 400);
		void mostrarATR(int posX = 400, int posY = 10);
};

#endif
