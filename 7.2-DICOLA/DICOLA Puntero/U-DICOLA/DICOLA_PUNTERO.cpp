//---------------------------------------------------------------------------

#pragma hdrstop

#include "DICOLA_PUNTERO.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

Dicola::Dicola()
{
	ini = NULL;
	fin = NULL;
}

void Dicola::crear()
{
	ini = NULL;
	fin = NULL;
}

bool Dicola::vacia()
{
	return (ini == NULL);
}

void Dicola::poner(ElemDQ e)
{
	NodoDQ* aux = new NodoDQ;
	if (aux != NULL) {
		aux->elemento = e;
		aux->sig = NULL;
		if (ini == NULL)
			ini = aux;
		else
			fin->sig = aux;
		fin = aux;
	} else
		throw Exception("ERROR: NO HAY ESPACIO DISPONIBLE");
}

void Dicola::sacar(ElemDQ &e)
{
	if (ini == NULL)
		throw Exception("ERROR: Dicola vacia");
	else {
		e = ini->elemento;
		NodoDQ* x = ini;
		ini = ini->sig;
		delete x;
	}
}

ElemDQ Dicola::primero()
{
	if (ini == NULL)
		throw Exception("ERROR: Dicola VACIA");
	else
		return ini->elemento;
}

void Dicola::poner_frente(ElemDQ e)
{
	NodoDQ* aux = new NodoDQ;
	if (aux != NULL) {
		aux->elemento = e;
		aux->sig = ini;
		if (ini == NULL)
			fin = aux;
		ini = aux;
	} else
		throw Exception("ERROR: NO HAY ESPACIO DISPONIBLE");
}

void Dicola::sacar_final(ElemDQ &e)
{
	if (ini == NULL)
		throw Exception("ERROR: Dicola vacia");
	else {
		e = fin->elemento;
		NodoDQ* x = ini;
		if (ini != fin) {
			while (x->sig != fin)
				x = x->sig;
			x->sig = NULL;
		} else {
			ini = NULL;
		}
		delete fin;
		fin = x;
	}
}

ElemDQ Dicola::ultimo()
{
	if (ini == NULL)
		throw Exception("ERROR: Dicola vacia");
	else
		return fin->elemento;
}

void Dicola::mostrar(int x, int y, TColor fondo)
{
	TC->Font->Size = 16;
	TC->Font->Color = clBlack;
	TC->Pen->Width = 1;
	TC->Pen->Color = clBlack;

	int w = TC->TextWidth("0, 0");
	int h = TC->TextHeight("0");
	int m = w >> 1;

	static int antSize = 0;
	TC->Brush->Color = clClear;
	TC->FillRect(Rect(x, y, x + antSize + w, y + h + 1));

	AnsiString cad = "";
	Dicola aux;
	ElemDQ e;
	while (!vacia()) {
		sacar(e);
		aux.poner(e);
	}
	while (!aux.vacia()) {
		aux.sacar(e);
		poner(e);
		cad += FloatToStr(e);
		if (!aux.vacia()) cad += ", ";
	}

	TC->Brush->Color = fondo;
	TC->Pie(x, y, x + w, y + h, x + m, y - h, x + m, y + h);
	antSize = TC->TextWidth(cad) + w;
	TC->FillRect(Rect(x + m, y, x + antSize, y + h));
	TC->Brush->Color = clClear;
	TC->Pie(x + antSize - m, y, x + antSize + m, y + h, x + antSize, y - h, x + antSize, y + h);
	TC->MoveTo(x + m, y);
	TC->LineTo(x + antSize - 1, y);
	TC->Pen->Color = clClear;
	TC->LineTo(x + antSize - 1, y + h - 1);
	TC->Pen->Color = clBlack;
	TC->LineTo(x + m - 1, y + h - 1);
	TC->Brush->Style = bsClear;
	TC->TextOut(x + m * 0.8, y, cad);
}

void Dicola::mostrarATR(int posX, int posY)
{
	TC->Font->Size = 14;
	int h = TC->TextHeight("0");
	static int antSize = 0;
	TC->Brush->Color = clClear;
	TC->FillRect(Rect(posX, posY, posX + antSize, posY + h*1.2));

	AnsiString atr1, atr2;
	atr1 = "Ini: " + IntToStr(int(ini));
	atr2 = "Fin: " + IntToStr(int(fin));
	antSize = TC->TextWidth(atr1);
	if (antSize < TC->TextWidth(atr2))
		antSize = TC->TextWidth(atr2);

	TC->TextOut(posX, posY, atr1);
	TC->TextOut(posX, posY + h * 1.2, atr2);
}
