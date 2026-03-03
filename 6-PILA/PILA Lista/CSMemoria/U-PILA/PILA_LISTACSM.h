//---------------------------------------------------------------------------

#ifndef PILA_LISTACSMH
#define PILA_LISTACSMH
//---------------------------------------------------------------------------
#include "ListaCSMemoria.h"

typedef float ElemP;

class Pila {
	private:
		Lista L;

	public:
		Pila() {};
		bool vacia();
		void meter(ElemP e);
		void sacar(ElemP &e);
		ElemP cima();

		void mostrar(int posX = 300, int posY = 400);
		void mostrarATR(int posX = 700, int posY = 10);
};

#endif
