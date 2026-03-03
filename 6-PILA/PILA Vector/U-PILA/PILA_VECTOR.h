//---------------------------------------------------------------------------

#ifndef PILA_VECTORH
#define PILA_VECTORH
//---------------------------------------------------------------------------
#include <System.SysUtils.hpp>
#include <Vcl.Graphics.hpp> // Para usar canvas

extern TCanvas *TC;	// Canvas global al que se le asignara Form->Canvas
extern TColor clClear; // Color para limpiar, se le asignara Form->Color

const int MAX = 500;
const int NULO = -1;

typedef float ElemP;

class Pila {
	private:
		int tope;
		ElemP elementos[MAX];

	public:
		Pila();
		void crear();
		bool vacia();
		void meter(ElemP e);
		void sacar(ElemP &e);
		ElemP cima();

		void mostrar(int posX = 300, int posY = 400);
		void mostrarATR(int posX = 400, int posY = 10);
};

#endif
