#include <iostream>

using namespace std;

///función para el sueldo con aumento de pariarias (+15%)
float paritarias (float sueldo,int mes)
{
    if (mes == 4 || mes == 7 || mes == 10)
    {
        sueldo= sueldo*0.15;
        cout << "aumento de sueldo por paritarias!" << endl;
        cout << "Sueldo actual: $" <<sueldo<< endl;
    }
    return sueldo;
}

///función para el cobro de aguinaldo
float aguinaldo (float sueldo, int mes)
{
    if (mes == 6 || mes == 12)
    {
        sueldo=sueldo*0.5;
        cout << "cobraste el aguinaldo!" << endl;
        cout << "Sueldo actual: $" <<sueldo<< endl;
    }
    return sueldo;
}

///función incremento de inflación en gastos fijos o basicos
float aplicarInflacion(float gasto, float inflacion)
{
    gasto+=gasto*inflacion;
    return gasto;
}

///funcion para saber el total de los gastos fijos
float gastosFijos(float alquiler, float transporte, float alimentos,float servicios)
{
    float gastos= alquiler+transporte+alimentos+servicios;
    return gastos;
}

///funcion para aplicar inflacion en los gastos fijos

///funcion ciclo de 12 meses
void cicloMeses(int meses, string jugador)
{
    for (int mes=1; mes<=meses; mes++)
    {
        system("cls");
        string nom_mes;
        switch (mes)
        {
        case 1:
            nom_mes="enero";
            break;
        case 2:
            nom_mes="febrero";
            break;
        case 3:
            nom_mes="marzo";
            break;
        case 4:
            nom_mes="abril";
            break;
        case 5:
            nom_mes="mayo";
            break;
        case 6:
            nom_mes="junio";
            break;
        case 7:
            nom_mes="julio";
            break;
        case 8:
            nom_mes="agosto";
            break;
        case 9:
            nom_mes="septiembre";
            break;
        case 10:
            nom_mes="octubre";
            break;
        case 11:
            nom_mes="noviembre";
            break;
        case 12:
            nom_mes="diciembre";
            break;

        }
    }
}

///ingreso de datos
void datosJugador (string &nombre, int &meses)
{
    cout<<"ingresa tu nombre: ";
    cin>>nombre;
    cout<<"ingrese la cantidad de meses a jugar (1 a 12): ";
    cin>>meses;
}

///funcion de eleccion de distribucion
float distribucion (float dispo)
{
    cout<<"dinero disponible: $"<<dispo<<endl;
    if (dispo>0)
    {
        int opcion;
        cout<<"elegi como distribuir el sobrante"<<endl;
        cout << "  1. 25% inversion  - 75% fondo emergencia" << endl;
        cout << "  2. 50% inversion  - 50% fondo emergencia" << endl;
        cout << "  3. 75% inversion  - 25% fondo emergencia" << endl;
        cout << "  4. 100% inversion -  0% fondo emergencia" << endl;
        cout << "  Opcion: "<<endl;
        cin  >> opcion;
    }
    else
    {
        cout<<"no hay suficiente saldo!!!"<<endl;
    }

}

///carga del porcentaje
float cargaInversion (int opcion)
{
    float inversion=0.00;

    switch(opcion)
    {
    case 1:
        inversion=0.25;

        break;
    case 2:
        inversion=0.50;

        break;
    case 3:
        inversion=0.75;

        break;
    case 4:
        inversion=1.00;

    }

}

///funcion para calcular las inversiones

float calcularInversion(float inversion, float fondo,float dispo,float para_inversion,float para_fondo)
{
    para_inversion= dispo * inversion;
    para_fondo= dispo - para_inversion;
          fondo+= para_fondo;

    cout << "A invertir: $" <<para_inversion<< endl;
    cout << "Fondo emergencia: $" <<fondo<< endl;



}
