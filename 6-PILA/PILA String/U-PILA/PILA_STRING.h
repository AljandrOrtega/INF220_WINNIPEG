//---------------------------------------------------------------------------

#ifndef PILA_STRINGH
#define PILA_STRINGH
//---------------------------------------------------------------------------
#include <System.SysUtils.hpp>
#include <Vcl.Graphics.hpp> // Para usar canvas
#include <string>

using namespace std;

extern TCanvas *TC;	// Canvas global al que se le asignara Form->Canvas
extern TColor clClear; // Color para limpiar, se le asignara Form->Color

const int MAX = 500;
const int NULO = -1;

typedef float ElemP;

class Pila {
	private:
		string P;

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
