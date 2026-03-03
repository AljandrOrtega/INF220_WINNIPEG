//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_COLA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

CSMemoria* M;
Cola* Q;
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
	WindowState = wsMaximized;
	TC = Form1->Canvas;
	clClear = Form1->Color;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
	M = new CSMemoria();
	Button1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	AnsiString cadena = Edit1->Text;

	M->new_espacio(cadena.c_str());

	Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	int dir = StrToInt(Edit4->Text);
	M->delete_espacio(dir);
	Edit4->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	Q = new Cola();
	Button4->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	ElemQ e = StrToFloat(Edit2->Text);

	Q->poner(e);

	Edit2->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
	ElemQ e;
	Q->sacar(e);
	Edit3->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
	M->mostrar(0, 20, 300, 70);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
	Q->mostrar(300, 10);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button9Click(TObject *Sender)
{
    Q->mostrarATR(300, 500);
}
//---------------------------------------------------------------------------

