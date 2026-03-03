//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_MATRIZ_DISPERSA_COO.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

CSMemoria* M;
MatrizDispersa* MD;
int valor_repetido;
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
	string cadena = AnsiString(Edit1->Text).c_str();

	M->new_espacio(cadena);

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
	MD = new MatrizDispersa();
	Button4->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	int Rows = StrToInt(Edit3->Text);
	int Cols = StrToInt(Edit4->Text);

	MD->dimensionar( Rows , Cols );

	Edit3->Text = "";
	Edit4->Text = "";
	
	Edit9->Text = 1;
	Edit10->Text = 1;
	Edit11->Text = Rows;
	Edit12->Text = Cols;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
	valor_repetido = StrToInt(Edit5->Text);

	MD->definir_valor_repetido(valor_repetido);

	Edit5->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
	int Row = StrToInt(Edit6->Text);
	int Col = StrToInt(Edit7->Text);
	int x = StrToInt(Edit8->Text);

	MD->poner( Row , Col , x);

	Edit6->Text = "";
	Edit7->Text = "";
	Edit8->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
	int iniFila = StrToInt(Edit9->Text);
	int iniCol = StrToInt(Edit10->Text);
	int ultFila = StrToInt(Edit11->Text);
	int ultCol = StrToInt(Edit12->Text);
	MD->mostrar(iniFila, iniCol, ultFila, ultCol, 700, 20);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button15Click(TObject *Sender)
{
	Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button9Click(TObject *Sender)
{
	int pri = StrToInt(Edit13->Text);
	int ult = StrToInt(Edit14->Text);
	M->mostrar(pri, ult, 350, 10);
}
//---------------------------------------------------------------------------


