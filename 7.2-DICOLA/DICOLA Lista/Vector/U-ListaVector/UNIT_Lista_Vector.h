//---------------------------------------------------------------------------

#ifndef UNIT_Lista_VectorH
#define UNIT_Lista_VectorH
//---------------------------------------------------------------------------
#include <Vcl.Graphics.hpp>
#include <System.SysUtils.hpp>

extern TCanvas *TC;
extern TColor clClear;


using namespace std;

const int MAXV = 1024;
const int NULOV = -1;

typedef int Direccion;
typedef float ElemL;

class Lista {
	private:
		float elementos[MAXV];
		int longitud;

	public:
		Lista();
		void crear();
		int fin();
		int primero();
		int siguiente(int dir);
		int anterior(int dir);
		bool vacia();
		ElemL recupera(int dir);
		int LONGITUD();
		void inserta(int dir, ElemL elem);
		void inserta_primero(ElemL elem);
		void inserta_ultimo(ElemL elem);
		void suprime(int dir);
		void modifica(int dir, ElemL elem);

		int localiza(ElemL elem);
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
