//---------------------------------------------------------------------------

#ifndef UnitCSMemoriaH
#define UnitCSMemoriaH
//---------------------------------------------------------------------------
#include <string>
#include <vcl.h>


using namespace std;

const int MAX = 255;
const int NULO = -1;

struct NodoM {
	int dato;
	string id;
	int link;
};

class CSMemoria {
	private:
		NodoM MEM[MAX+1];
		int libre;

		int numero_ids(string cadena);
		string obtener_id(string cad, int num_id);
		void eliminar_flecha(string &cadena);

	public:
		CSMemoria();
		void crear(); //relleno, para simular que lo creas. Tambien lo reinicia
		int new_espacio(string cadena);
		void delete_espacio(int dir);
		int espacio_disponible();
		int espacio_ocupado();
		void poner_dato(int dir, string cadena_id, int valor);
		int obtener_dato(int dir, string cadena_id);
		bool dir_libre(int dir);
		void mostrar(int pri, int ult);
};
//----------------------------
extern CSMemoria M; //Memoria Global, para que cada proyecto trabaje con una misma memoria
//----------------------------

//---Copiar y Pegar en el .cpp del formulario---//

/*
void CSMemoria::mostrar(int pri, int ult)
{
	// Coordenada de origen del dibujo en el form
	const int posX = 400, posY = 10;

	// Cantidad de celdas a dibujar
	int cn = ult-pri+1;

	// Ajustes del lienzo
	TCanvas *C = Form1->Canvas;
	C->Font->Size = 10;
	C->Font->Color = clBlack;
	C->Pen->Width = 1;

	// ancho de celda
	int w = C->TextWidth("1234567890");

	// altura de celda
	int h = C->TextHeight("0");

	// mitad de celda
	int mid = w*0.5;

	// Para limpiar el cuadro de la memoria en cada llamada
	static int ant_size = 0;
	C->Brush->Color = Form1->Color;
	C->FillRect(Rect(posX, posY, posX + w * 4 + 2, ant_size));
	ant_size = posY + h * (cn + 3);

	// Escribir la etiqueta LIBRE debajo de la memoria
	AnsiString L = "LIBRE = " + IntToStr(libre);
	C->TextOut(posX + mid, posY + h * (cn + 2), L);

	// Centrar el texto en la coordenada dada
	SetTextAlign(C->Handle, TA_CENTER);

	// Escribir las etiquetas o titulos de cada tabla
	C->TextOut(posX + mid, posY, "DIR");
	C->TextOut(posX + w + mid, posY, "DATO");
	C->TextOut(posX + w * 2 + mid, posY, "ID");
	C->TextOut(posX + w * 3 + mid, posY, "LINK");

	// Definir colores de cada tabla
	TColor color[] = { clWhite, clLime, clYellow, clYellow };

	// Pintar las tablas
	for (int i = 0; i <= 3; i++) {
		C->Brush->Color = color[i];
		C->FillRect(Rect(posX + w * i, posY + h,
						 posX + w * (i + 1), posY + h * (cn + 1)));
	}

	// Escribir los datos de cada tabla
    C->Brush->Style = bsClear;
	for (int i = 0; i < cn; i++) {
		int dato = MEM[pri + i].dato;
		AnsiString id = MEM[pri + i].id.c_str();
		int link = MEM[pri + i].link;

		C->TextOut(posX + mid, posY + h * (i + 1), i + pri);
		C->TextOut(posX + w * 1 + mid, posY + h * (i + 1), dato);
        C->TextOut(posX + w * 2 + mid, posY + h * (i + 1), id);
		C->TextOut(posX + w * 3 + mid, posY + h * (i + 1), link);
	}

	// Dibujar la separacion de celdas y bordes
	for (int i = 1; i <= cn+1; i++) {
		C->MoveTo(posX + w, posY + h * i);
		C->LineTo(posX + w * 4, posY + h * i);
	}

	for (int i = 1; i <= 4; i++) {
		C->MoveTo(posX + w * i, posY + h);
		C->LineTo(posX + w * i, posY + h * (cn + 1));
	}

	// Establecer el alineamiento de texto a normal
	SetTextAlign(C->Handle, TA_LEFT);
}
*/

#endif
