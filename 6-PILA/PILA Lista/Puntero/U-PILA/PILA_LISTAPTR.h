//---------------------------------------------------------------------------

#ifndef PILA_LISTAPTRH
#define PILA_LISTAPTRH
//---------------------------------------------------------------------------
#include "ListaPuntero.h"

typedef float ElemP;

class Pila {
	private:
		Lista L;

	public:
		Pila() {};
		void crear();
		bool vacia();
		void meter(ElemP e);
		void sacar(ElemP &e);
		ElemP cima();

		void mostrar(int posX = 300, int posY = 400);
		void mostrarATR(int posX = 400, int posY = 10);
};

#endif
