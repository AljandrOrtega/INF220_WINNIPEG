//---------------------------------------------------------------------------

#ifndef DICOLA_PUNTEROH
#define DICOLA_PUNTEROH
//---------------------------------------------------------------------------
#include <Vcl.h> // Para usar canvas

extern TCanvas *TC;	// Canvas global al que se le asignara Form->Canvas
extern TColor clClear; // Color para limpiar, se le asignara Form->Color

typedef float ElemDQ;

struct NodoDQ {
	ElemDQ elemento;
	NodoDQ* sig;
};

class Dicola {
	private:
		NodoDQ* ini;
		NodoDQ* fin;

	public:
		Dicola();
		void crear();
		bool vacia();
		void poner(ElemDQ e);
		void sacar(ElemDQ &e);
		ElemDQ primero();
        void poner_frente(ElemDQ e);
		void sacar_final(ElemDQ &e);
		ElemDQ ultimo();

		void mostrar(int x = 200, int y = 20, TColor fondo = clSkyBlue);
		void mostrarATR(int posX = 200, int posY = 60);
};

#endif
