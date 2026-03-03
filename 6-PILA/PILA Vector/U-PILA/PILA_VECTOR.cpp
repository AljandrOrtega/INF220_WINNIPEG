//---------------------------------------------------------------------------

#pragma hdrstop

#include "PILA_VECTOR.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

Pila::Pila()
{
	tope = NULO;
}

void Pila::crear()
{
	tope = NULO;
}

bool Pila::vacia()
{
	return tope == NULO;
}

void Pila::meter(ElemP e)
{
	if (tope < MAX - 1) {
		tope++;
		elementos[tope] = e;
	} else
		throw Exception("ERROR: NO HAY MAS ESPACIO");
}

void Pila::sacar(ElemP &e)
{
	if (tope != NULO) {
		e = elementos[tope];
		tope--;
	} else
		throw Exception("ERROR: PILA VACIA");
}

ElemP Pila::cima()
{
	if (tope != NULO)
        return elementos[tope];
	else
		throw Exception("ERROR: PILA VACIA");
}

void Pila::mostrar(int posX, int posY)
{
	//const int posX = 300, posY = 400;

	TC->Font->Size = 12;
	TC->Font->Color = clBlack;
	TC->Pen->Width = 1;
	TC->Pen->Color = clBlack;

	int w = TC->TextWidth("12345678");
	int h = TC->TextHeight("0");
	int m = w * 0.5;

	static int antSize = 0;
	TC->Brush->Color = clClear;
	TC->FillRect(Rect(posX, posY + h, posX + w + 1, posY - antSize));

	SetTextAlign(TC->Handle, TA_CENTER);
	TC->Brush->Color = clLime;
	TC->Rectangle(posX, posY, posX + w, posY + h);
	TC->Brush->Style = bsClear;
	TC->TextOut(posX + m, posY, "usuario");

	Pila aux;
	ElemP e, i = 0;
	while (!vacia()) {
		sacar(e);
		aux.meter(e);
		i++;
	}
	antSize = i * h + 1;
	i = 0;
	while (!aux.vacia()) {
		aux.sacar(e);
		TC->Brush->Color = clYellow;
		TC->Rectangle(posX, posY - h * (i + 1), posX + w, posY - h * i);
		TC->Brush->Style = bsClear;
		TC->TextOut(posX + m, posY - h * (i + 1), e);
		meter(e);
		i++;
	}

	SetTextAlign(TC->Handle, TA_LEFT);
}

void Pila::mostrarATR(int posX, int posY)
{
	TC->Font->Size = 14;
	int h = TC->TextHeight("0");
	static int antSize = 0;
	TC->Brush->Color = clClear;
	TC->FillRect(Rect(posX, posY, posX + antSize, posY + h * 2 + 5));

	AnsiString atr1, atr2;
	atr1 = "Tope: " + IntToStr(tope);
	atr2 = "elementos[]:";
	for (int i = 0; i <= tope; i++) {
		atr2 += " [" + FloatToStr(elementos[i]) + "]";
		if (i != tope) atr2 += ",";
	}
	antSize = TC->TextWidth(atr2);
	TC->TextOut(posX, posY, atr1);
    TC->TextOut(posX, posY + 25, atr2);
}
