//---------------------------------------------------------------------------

#ifndef DICOLA_LISTACSMH
#define DICOLA_LISTACSMH
//---------------------------------------------------------------------------
#include "UNIT_Lista_CSMemoria.h"

typedef float ElemDQ;

class Dicola {
	private:
		Lista L;

	public:
		Dicola();
		bool vacia();
		void poner(ElemDQ e);
		void sacar(ElemDQ &e);
		ElemDQ primero();
		void poner_frente(ElemDQ e);
		void sacar_final(ElemDQ &e);
		ElemDQ ultimo();

		void mostrar(int x = 500, int y = 10, TColor fondo = clSkyBlue);
		void mostrarATR(int posX = 500, int posY = 50);
};

#endif
