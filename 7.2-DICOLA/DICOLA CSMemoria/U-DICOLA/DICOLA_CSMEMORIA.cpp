//---------------------------------------------------------------------------

#pragma hdrstop

#include "DICOLA_CSMEMORIA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

Dicola::Dicola()
{
	ini = NULO;
	fin = NULO;
}

bool Dicola::vacia()
{
	return (ini == NULO);
}

void Dicola::poner(ElemDQ e)
{
	int aux = M.new_espacio("elemento,sig");
	if (aux != NULO) {
		M.poner_dato(aux,"->elemento",e);
		M.poner_dato(aux,"->sig",NULO);
		if (ini == NULO)
			ini = aux;
		else
			M.poner_dato(fin,"->sig",aux);
		fin = aux;
	} else
		throw Exception("ERROR: NO HAY ESPACIO DISPONIBLE");
}

void Dicola::sacar(ElemDQ &e)
{
	if (ini == NULO)
		throw Exception("ERROR: Dicola vacia");
	else {
		e = M.obtener_dato(ini,"->elemento");
		int x = ini;
		ini = M.obtener_dato(ini,"->sig");
		M.delete_espacio(x);
	}
}

ElemDQ Dicola::primero()
{
	if (ini == NULO)
		throw Exception("ERROR: Dicola VACIA");
	else
		return M.obtener_dato(ini,"->elemento");
}

void Dicola::poner_frente(ElemDQ e)
{
    int aux = M.new_espacio("elemento,sig");
	if (aux != NULO) {
		M.poner_dato(aux,"->elemento",e);
		M.poner_dato(aux,"->sig",ini);
		if (ini == NULO)
			fin = aux;
		ini = aux;
	} else
		throw Exception("ERROR: NO HAY ESPACIO DISPONIBLE");
}

void Dicola::sacar_final(ElemDQ &e)
{
	if (ini == NULO)
		throw Exception("ERROR: Dicola vacia");
	else {
		e = M.obtener_dato(fin,"->elemento");
		int x = ini;
		if (ini != fin) {
			while (M.obtener_dato(x,"->sig") != fin)
				x = M.obtener_dato(x,"->sig");
			M.poner_dato(x,"->sig",NULO);
		} else {
			ini = NULO;
		}
		M.delete_espacio(fin);
        fin = x;
	}
}

ElemDQ Dicola::ultimo()
{
	if (ini == NULO)
		throw Exception("ERROR: Dicola vacia");
	else
		return M.obtener_dato(fin,"->elemento");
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
	atr1 = "Ini: " + IntToStr(ini);
	atr2 = "Fin: " + IntToStr(fin);
	antSize = TC->TextWidth(atr1);
	if (antSize < TC->TextWidth(atr2))
		antSize = TC->TextWidth(atr2);

	TC->TextOut(posX, posY, atr1);
	TC->TextOut(posX, posY + h * 1.2, atr2);
}
