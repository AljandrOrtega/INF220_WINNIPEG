//---------------------------------------------------------------------------

#ifndef UNIT_Lista_PunteroH
#define UNIT_Lista_PunteroH
//---------------------------------------------------------------------------
#include <Vcl.Graphics.hpp>
#include <System.SysUtils.hpp>

extern TCanvas *TC;
extern TColor clClear;

using namespace std;

// si tiene una version que no tiene nullptr, descomente la siguiente linea
//const int nullptr = NULL;

typedef float ElemL;

struct Nodo {
	ElemL elemento;
	Nodo* sig;
};

typedef Nodo* Direccion;

class Lista {
	private:
		Nodo* ptrElementos;
		int longitud;

	public:
		Lista();
		void crear();
		Nodo* fin();
		Nodo* primero();
		Nodo* siguiente(Nodo* dir);
		Nodo* anterior(Nodo* dir);
		bool vacia();
		ElemL recupera(Nodo* dir);
		int LONGITUD();
		void inserta(Nodo* dir, ElemL elem);
		void inserta_primero(ElemL elem);
		void inserta_ultimo(ElemL elem);
		void suprime(Nodo* dir);
		void modifica(Nodo* dir, ElemL elem);

		Nodo* localiza(ElemL elem);
		void eliminaDato(ElemL elem);
		void anula();

		void mostrar(int posX = 400, int posY = 10);
		void mostrarATR(int posX = 400, int posY = 35);
};

//------------------------Copiar y Pegar en CPP del formulario--------------//

/*
void Lista::mostrar()
{
	int posX = 300, posY = 10;

	TCanvas *C = Form1->Canvas;
    C->Brush->Color = Form1->Color;
	C->Font->Size = 24;

	int h = C->TextHeight("0");
	static int antSize = 0;
	C->FillRect(Rect(posX, posY, posX + antSize, posY + h));

	C->Font->Color = clRed;
	AnsiString list = "< ";
	Lista aux;
	int e;
	while (!vacia()) {
		e = recupera(primero());
		suprime(primero());
		aux.inserta_ultimo(e);
	}
	while (!aux.vacia()) {
		e = aux.recupera(aux.primero());
        aux.suprime(aux.primero());
		inserta_ultimo(e);
		list = list + IntToStr(e);
		if (!aux.vacia()) list = list + ", ";
	}
    list = list + " >";
	C->TextOut(posX, posY, list);

	antSize = C->TextWidth(list);
}
*/

#endif
