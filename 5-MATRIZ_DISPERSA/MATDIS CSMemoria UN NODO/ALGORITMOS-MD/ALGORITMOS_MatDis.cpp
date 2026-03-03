//---------------------------------------------------------------------------

#pragma hdrstop

#include "ALGORITMOS_MatDis.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

void Transpuesta(MatrizDispersa A, MatrizDispersa &tA)
{
	tA.dimensionar(A.dimension_columna(), A.dimension_fila());
	for (int f = 1; f <= A.dimension_fila(); f++) {
		for (int c = 1; c <= A.dimension_columna(); c++) {
			tA.poner(c, f, A.elemento(f, c));
		}
	}
}

void Transpuesta2(MatrizDispersa &A, int r)
{
	MatrizDispersa aux;
	aux.dimensionar(A.dimension_columna(), A.dimension_fila());
	aux.definir_valor_repetido(r);
	for (int f = 1; f <= A.dimension_fila(); f++) {
		for (int c = 1; c <= A.dimension_columna(); c++) {
			int elem = A.elemento(f, c);
			A.poner(f, c, r);
			aux.poner(c, f, elem);
		}
	}
    A = aux;
}
