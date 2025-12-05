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

//--------------------------------------------------------------------------

void __fastcall TForm1::Button1Click(TObject *Sender)
{
	if(Edit1 -> Text == "" or Edit2 -> Text == "" or Edit3 -> Text == "" or Edit4 -> Text == "" or Edit5 -> Text == "" or (Edit2 -> Text).Length() > 30)
	{
		return;
	}

	pf = new fstream(nombre.c_str(), ios::in|ios::out|ios::binary);

	if(pf -> fail())
	{
		delete(pf);
		return;
	}

	RegAlumno reg; bool sw = false; AnsiString aux = "";

	while(!pf -> eof())
	{
		pf -> read((char*)&reg, sizeof(reg));

		if(pf -> eof())
		{
            break;
		}

		if(reg.reg == StrToInt(Edit1 -> Text))
		{
			sw = true;
			reg.marca = 1;
			aux = Edit2 -> Text;
			strcpy(reg.nombre, aux.c_str());
			reg.fecha.dia = StrToInt(Edit3 -> Text);
			reg.fecha.mes = StrToInt(Edit4 -> Text);
			reg.fecha.anio = StrToInt(Edit5 -> Text);

			pf -> seekg(-sizeof(reg), ios::cur);
			pf -> write((char*)&reg, sizeof(reg));
			break;
		}
	}

	pf -> close();
	delete(pf);

	if(!sw)
	{
		reg.marca = 1;
		reg.reg = StrToInt(Edit1 -> Text);
		aux = Edit2 -> Text;
		strcpy(reg.nombre, aux.c_str());
		reg.fecha.dia = StrToInt(Edit3 -> Text);
		reg.fecha.mes = StrToInt(Edit4 -> Text);
		reg.fecha.anio = StrToInt(Edit5 -> Text);

		pf = new fstream(nombre.c_str(), ios::out|ios::app|ios::binary);
		pf -> write((char*)&reg, sizeof(reg));

		pf -> close();
		delete(pf);
	}
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	if(Edit1 -> Text == "")
	{
		return;
	}

	pf = new fstream(nombre.c_str(), ios::in|ios::out|ios::binary);

	if(pf -> fail())
	{
		delete(pf);
		return;
	}

	RegAlumno reg;

	while(!pf -> eof())
	{
		pf -> read((char*)&reg, sizeof(reg));

		if(pf -> eof())
		{
			break;
		}

		if(reg.reg == StrToInt(Edit1 -> Text))
		{
			pf -> seekg(-sizeof(reg), ios::cur);
			reg.marca = 0;
			pf -> write((char*)&reg, sizeof(reg));

			break;
		}
	}

	pf -> close();
	delete(pf);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	Edit1 -> Text = "";
	Edit2 -> Text = "";
	Edit3 -> Text = "";
	Edit4 -> Text = "";
	Edit5 -> Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	pf = new fstream(nombre.c_str(), ios::in|ios::binary);
	fstream *pf1 = new fstream(nombreidx.c_str(), ios::out|ios::trunc|ios::binary);

	if(!pf -> fail() and !pf1 -> fail())
	{
		RegAlumno reg; RegIdx reg1;

		while(!pf -> eof())
		{
			pf -> read((char*)&reg, sizeof(reg));

			if(!pf -> eof())
			{
				if(reg.marca != 0)
				{
					reg1.reg = reg.reg;
					reg1.pos = int(pf -> tellg()) - sizeof(reg);

					pf1 -> write((char*)&reg1, sizeof(reg1));
				}
			}
		}
	}

	pf -> close();
	pf1 -> close();
	delete(pf);
	delete(pf1);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	pf = new fstream(nombre.c_str(), ios::in|ios::binary);
	fstream *pf1 = new fstream("Alumnos_list.txt", ios::out|ios::trunc);

	if(!pf -> fail())
	{
		RegAlumno reg;
		AnsiString linea;

		while(!pf -> eof())
		{
			pf -> read((char*)&reg, sizeof(reg));

			if(!pf -> eof())
			{
				if(reg.marca != 0)
				{
					linea = IntToStr(int(reg.reg)) + "/" + AnsiString(reg.nombre) + "/" + AnsiString(reg.fecha.dia) + "-" + AnsiString(reg.fecha.mes) + "-" + AnsiString(reg.fecha.anio) + "\n";
					pf1 -> write(linea.c_str(), linea.Length());
				}
			}
		}
	}

	pf -> close();
	pf1 -> close();
	delete(pf);
	delete(pf1);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::FormCreate(TObject *Sender)
{
	nombre = "Alumnos.dat";
	nombreidx = "AlumnosIdx.dat";

	pf = new fstream(nombre.c_str(), ios::in|ios::binary);

	if(pf -> fail())
	{
		delete(pf);
		pf = new fstream(nombre.c_str(), ios::out|ios::binary);
	}

	pf -> close();
	delete(pf);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Edit1Exit(TObject *Sender)
{
	if(Edit1 -> Text == "")
	{
		return;
	}

	pf = new fstream(nombre.c_str(), ios::in|ios::binary);

	if(pf -> fail())
	{
		delete(pf);
		return;
	}

	RegAlumno reg;
	Edit2 -> Text = "";
	Edit3 -> Text = "";
	Edit4 -> Text = "";
	Edit5 -> Text = "";

	while(!pf -> eof())
	{
		pf -> read((char*)&reg, sizeof(reg));

		if(pf -> eof())
		{
			break;
		}

		if(reg.marca != 0)
		{
			if(reg.reg == StrToInt(Edit1 -> Text))
			{
				Edit2 -> Text = reg.nombre;
				Edit3 -> Text = StrToInt(reg.fecha.dia);
				Edit4 -> Text = StrToInt(reg.fecha.mes);
				Edit5 -> Text = StrToInt(reg.fecha.anio);
				break;
			}
		}
	}

	pf -> close();
	delete(pf);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
bool sw = false;
    char letra;
    AnsiString temp;
	for (int i = 1; i <= cad.Length(); i++){
		if (cad[i] != ' '){
			if (!sw){
                letra = ::toupper(cad[i]);
				sw = true;
            }
			else{
                temp = cad[i];
                temp = temp.LowerCase();
                letra = temp[1];
            }
            cad[i] = letra;
        }
		else{
			sw = false;
        }
    }
    return cad;
}

void ejercicio1(AnsiString archivo)
{
    fstream *pf = new fstream(archivo.c_str(), ios::in | ios::binary);
    fstream *pf1 = new fstream("temporal.dat", ios::out | ios::trunc | ios::binary);

    if (!pf->fail())
    {
        RegAlumno registro, nuevoRegistro;
        AnsiString nombreFormateado;

        while (!pf->eof())
		{
			pf->read((char*)&registro, sizeof(registro));
			if (!pf->eof()){
                if (registro.marca != 0)
                {
					nombreFormateado = ajustar(AnsiString(registro.nombre));

                    nuevoRegistro.marca = 1;
                    nuevoRegistro.reg = registro.reg;
                    strcpy(nuevoRegistro.nombre, nombreFormateado.c_str());
                    nuevoRegistro.fecha.dia = registro.fecha.dia;
                    nuevoRegistro.fecha.mes = registro.fecha.mes;
                    nuevoRegistro.fecha.anio = registro.fecha.anio;

                    pf1->write((char*)&nuevoRegistro, sizeof(nuevoRegistro));
                }
            }
        }
    }

    pf->close();
    pf1->close();
    remove(archivo.c_str());
    rename("temporal.dat", archivo.c_str());
    delete pf;
    delete pf1;

}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button6Click(TObject *Sender)
{
bool sw = false;
    char letra;
    AnsiString temp;
	for (int i = 1; i <= cad.Length(); i++){
		if (cad[i] != ' '){
			if (!sw){
                letra = ::toupper(cad[i]);
				sw = true;
            }
			else{
                temp = cad[i];
                temp = temp.LowerCase();
                letra = temp[1];
            }
            cad[i] = letra;
        }
		else{
			sw = false;
        }
    }
    return cad;
}

void ejercicio1(AnsiString archivo)
{
    fstream *pf = new fstream(archivo.c_str(), ios::in | ios::binary);
    fstream *pf1 = new fstream("temporal.dat", ios::out | ios::trunc | ios::binary);

    if (!pf->fail())
    {
        RegAlumno registro, nuevoRegistro;
        AnsiString nombreFormateado;

        while (!pf->eof())
		{
			pf->read((char*)&registro, sizeof(registro));
			if (!pf->eof()){
                if (registro.marca != 0)
                {
					nombreFormateado = ajustar(AnsiString(registro.nombre));

                    nuevoRegistro.marca = 1;
                    nuevoRegistro.reg = registro.reg;
                    strcpy(nuevoRegistro.nombre, nombreFormateado.c_str());
                    nuevoRegistro.fecha.dia = registro.fecha.dia;
                    nuevoRegistro.fecha.mes = registro.fecha.mes;
                    nuevoRegistro.fecha.anio = registro.fecha.anio;

                    pf1->write((char*)&nuevoRegistro, sizeof(nuevoRegistro));
                }
            }
        }
    }

    pf->close();
    pf1->close();
    remove(archivo.c_str());
    rename("temporal.dat", archivo.c_str());
    delete pf;
    delete pf1;

}
//---------------------------------------------------------------------------


