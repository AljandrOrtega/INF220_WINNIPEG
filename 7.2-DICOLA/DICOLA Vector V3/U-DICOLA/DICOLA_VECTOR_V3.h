//---------------------------------------------------------------------------

#ifndef DICOLA_VECTOR_V3H
#define DICOLA_VECTOR_V3H
//---------------------------------------------------------------------------
#include <Vcl.h> // Para usar canvas

extern TCanvas *TC;	// Canvas global al que se le asignara Form->Canvas
extern TColor clClear; // Color para limpiar, se le asignara Form->Color

const int MAX = 5;
const int NULO = -1;

typedef float ElemDQ;

class Dicola {
	private:
		ElemDQ V[MAX];
		int ini;
		int fin;
		int siguiente(int dir);

	public:
		Dicola();
		bool vacia();
		void poner(ElemDQ e);
		void sacar(ElemDQ &e);
		ElemDQ primero();
		void poner_frente(ElemDQ e);
		void sacar_final(ElemDQ &e);
		ElemDQ ultimo();

		void mostrar(int x = 200, int y = 20, TColor fondo = clYellow);
		void mostrarATR(int posX = 200, int posY = 60);
};

#endif
