//---------------------------------------------------------------------------

#ifndef DICOLA_CSMEMORIAH
#define DICOLA_CSMEMORIAH
//---------------------------------------------------------------------------
#include "UnitCSMemoria.h"

typedef float ElemDQ;

class Dicola {
	private:
		//CSMemoria M;
		int ini;
		int fin;

	public:
		Dicola();
		bool vacia();
		void poner(ElemDQ e);
		void sacar(ElemDQ &e);
		ElemDQ primero();
		void poner_frente(ElemDQ e);
		void sacar_final(ElemDQ &e);
		ElemDQ ultimo();

		void mostrar(int x = 500, int y = 20, TColor fondo = clSkyBlue);
		void mostrarATR(int posX = 500, int posY = 60);
};

#endif
