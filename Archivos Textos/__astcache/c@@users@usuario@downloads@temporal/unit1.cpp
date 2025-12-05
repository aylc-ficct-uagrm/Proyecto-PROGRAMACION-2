//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------

bool EsLetra(char x)
{
	AnsiString letra = "QWERTYUIOPASDFGHJKLÑZXCVBNMqwertyuiopasdfghjklñzxcvbnmáéíóúÁÉÍÓÚ";
	return (letra.Pos(x) > 0);
}

void ejercicio1(AnsiString nombre)
{
	fstream *pf1 = new fstream(nombre.c_str(), ios::in);
	fstream *pf2 = new fstream("temporal.txt", ios::out|ios::trunc);

	if(pf1 -> fail())
	{
		return;
	}

	bool sw1 = false;AnsiString firstpal = "";AnsiString mediapal = "";AnsiString ultpal = "";AnsiString aux = "";char x = 0;

	while(!pf1 -> eof())
	{
		x = pf1 -> get();

		if(x == 10 or pf1 -> eof())
		{
			if(firstpal == "")
			{
				mediapal = mediapal + '\n';
				pf2 -> write(mediapal.c_str(), mediapal.Length());
			}
			else
			{
				if(aux != "")
				{
					mediapal = mediapal + aux;
					ultpal = aux;
					aux = "";
				}

				mediapal.Delete(mediapal.Length() - ultpal.Length() + 1, ultpal.Length());

				if(ultpal == "")
				{
					ultpal = firstpal + mediapal + '\n';
				}
				else
				{
					ultpal = ultpal + mediapal + firstpal + '\n';
				}

				pf2 -> write(ultpal.c_str(), ultpal.Length());
			}

			firstpal = "";ultpal = "";mediapal = "";aux = "";sw1 = false;
		}
		else
		{
			if(EsLetra(x))
			{
				if(!sw1)
				{
					firstpal = firstpal + x;
				}
				else
				{
					aux = aux + x;
				}
			}
			else
			{
				if(firstpal != "")
				{
					sw1 = true;
				}

				if(aux != "")
				{
					mediapal = mediapal + aux;
					ultpal = aux;

					aux = "";
				}

				mediapal = mediapal + x;
			}
		}
	}

	remove(nombre.c_str());
	rename("temporal.txt", nombre.c_str());

	pf1 -> close();
	pf2 -> close();
}

bool EsMay(char c)
{
	AnsiString may = "QWERTYUIOPASDFGHJKLÑZXCVBNMÁÉÍÓÚ";
	return (may.Pos(c) > 0);
}

void ejercicio2 (AnsiString nombre)
{
	fstream *pf1 = new fstream(nombre.c_str(), ios::in);
	fstream *pf2 = new fstream("Exaameen.txt", ios::out|ios::trunc);

	if(pf1 -> fail())
	{
		return;
	}

	char x = 0;
	AnsiString linea = "";
	int cont = 0;

	while(!pf1 -> eof())
	{
		x = pf1 -> get();

		if(pf1 -> eof())
		{
			if(cont >= 2)
			{
				pf2 -> write(linea.c_str(), linea.Length());
			}
			linea = "";
            cont = 0;
		}
		else if(x == 10)
		{
			linea += x;
			if(cont >= 2)
			{
				pf2 -> write(linea.c_str(), linea.Length());
			}
			linea = "";
			cont = 0;
		}
		else
		{
			linea += x;

			if(EsMay(x))
			{
				cont++;
			}
		}
	}

	pf1 -> close();
	pf2 -> close();
}



void __fastcall TForm1::Button1Click(TObject *Sender)
{
	if(OpenTextFileDialog1 -> Execute())
	{
		ejercicio1(OpenTextFileDialog1 -> FileName);
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button2Click(TObject *Sender)
{
	if(OpenTextFileDialog1 -> Execute())
	{
		ejercicio2(OpenTextFileDialog1 -> FileName);
	}
}
//---------------------------------------------------------------------------

