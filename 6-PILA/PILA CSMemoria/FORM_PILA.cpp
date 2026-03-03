//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_PILA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

CSMemoria* M;
Pila* S;
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
	WindowState = wsMaximized;
	TC = Form1->Canvas;
	clClear = Form1->Color;


	//------- Comentar esta seccion si quiere mostrar los demas botones ----
	Button8->Visible = false;

	Button9->Visible = false;

	Button10->Visible = false;
	Edit4->Visible = false;
	Edit5->Visible = false;

	Button11->Visible = false;
	Edit6->Visible = false;

	Button12->Visible = false;
	Edit7->Visible = false;

	Button13->Visible = false;
	Edit8->Visible = false;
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
	string cadena = string(AnsiString(Edit1->Text).c_str());

	M->new_espacio(cadena);

	Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	S = new Pila();
	Button3->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	ElemP e = StrToFloat(Edit2->Text);

	S->meter(e);

	Edit2->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	ElemP e;
	S->sacar(e);
	Edit3->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
	M->mostrar(0, 20, 400, 10);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
	S->mostrar(300, 400);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
	S->mostrarATR(300, 450);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button9Click(TObject *Sender)
{
    CambiarExtremos(*S);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button10Click(TObject *Sender)
{
	int lug1 = StrToInt(Edit4->Text);
	int lug2 = StrToInt(Edit5->Text);
	SWAP2(*S, lug1, lug2);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button11Click(TObject *Sender)
{
    // La Pila S debe estar vacia
	Edit7->Text = InfijaToPostFija(*S, Edit6->Text);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button12Click(TObject *Sender)
{
    ShowMessage(EvaluarPostfija(*S, Edit7->Text));
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button13Click(TObject *Sender)
{
	AnsiString expresion = Edit8->Text;
	if (ParentesisOk(*S, expresion)) {
		S->mostrar(300, 400);
		S->mostrarATR(300, 450);
		M->mostrar(0, 20, 400, 10);
		ShowMessage("Parentesis Bien");
		expresion = InfijaToPostFija(*S, expresion);
		S->mostrar(300, 400);
		S->mostrarATR(300, 450);
		M->mostrar(0, 20, 400, 10);
		ShowMessage(expresion);
		expresion = FloatToStr(EvaluarPostfija(*S, expresion));
		S->mostrar(300, 400);
		S->mostrarATR(300, 450);
		M->mostrar(0, 20, 400, 10);
		ShowMessage(expresion);
	} else
		ShowMessage("Parentesis Mal");
}
//---------------------------------------------------------------------------

