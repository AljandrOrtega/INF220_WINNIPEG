//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_COLAPRI.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

CSMemoria *M;
ColaPri *QP;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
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
	string cad = AnsiString(Edit1->Text).c_str();
	M->new_espacio(cad);

    Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	int dir = StrToInt(Edit2->Text);

    M->delete_espacio(dir);

	Edit2->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	QP = new ColaPri();

    Button4->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	int frecuencia = StrToInt(Edit3->Text);
	int prioridad = StrToInt(Edit4->Text) - 1;

	QP->Asignar_Frecuencia_Prioridad(frecuencia, prioridad);

	Edit3->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
	int elemento = StrToInt(Edit5->Text);
	int prioridad = StrToInt(Edit6->Text) - 1;

	QP->poner(elemento, prioridad);

	Edit5->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
	int elemento;
	QP->sacar(elemento);

    Edit7->Text = IntToStr(elemento);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
	M->mostrar(0, 25, 300, 10);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button9Click(TObject *Sender)
{
    QP->mostrar(800, 10);
}
//---------------------------------------------------------------------------
