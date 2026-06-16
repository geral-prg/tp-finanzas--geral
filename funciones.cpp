#include <iostream>

using namespace std;

///función para el sueldo con aumento de pariarias (+15%)
float paritarias (float sueldo,int mes)
{
    if (mes == 4 || mes == 7 || mes == 10)
    {
        sueldo= sueldo*1.15;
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
    float sueldo     = 500000.0f;
    float alquiler   = 180000.0f;
    float transporte = 30000.0f;
    float alimentos  = 80000.0f;
    float servicios  = 45000.0f;
    float disponible = 150000.0f;
    float fondo      = 0.0f;
    bool  game_over  = false;
    int meses_rojo=0;
///el for corta solo si llega al mes 12 o si queda en game over
    for (int mes=1; mes<=meses&&!game_over; mes++)
    {
        system("cls");
        string nom_mes;
///switch para cargar los nombres del mes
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
///panel donde se muestra el estado del mes
        cout << "============================================" << endl;
        cout << "  MES " << mes << " - " << nom_mes << endl;
        cout << "  Jugador: " << jugador << endl;
        cout << "============================================" << endl;
        cout << "  Disponible: $" << disponible << endl;
        cout << "  Fondo de emergencia: $" << fondo << endl;
        cout << "============================================" << endl;

///ciclo para eventos fijos del mes
        if (mes == 1)
        {
            // enero: deposito de garantia
            disponible -= 180000.0f;
            cout << "Deposito de garantia: -$180.000" << endl;
        }
        if (mes == 9)
        {
            // septiembre: actualización del alquiler
            alquiler = alquiler * 1.4f;
            cout << "Alquiler actualizado: $" << alquiler << endl;
        }
///se acrditan sueldo, etc
        sueldo      = paritarias(sueldo, mes);   // sube 15% si corresponde
        disponible += sueldo;                     // cobra el sueldo
        cout << "Sueldo cobrado: $" << sueldo << endl;
        float extra = aguinaldo(sueldo, mes);    // devuelve 0 si no corresponde
        disponible += extra;
        imprevistos(disponible, fondo);
        alquiler   = aplicarInflacion(alquiler,   0.07f);
        transporte = aplicarInflacion(transporte, 0.07f);
        alimentos  = aplicarInflacion(alimentos,  0.07f);
        servicios  = aplicarInflacion(servicios,  0.07f);

///float de otra funcion
        float total_gastos = gastosFijos(alquiler, transporte, alimentos, servicios);
        disponible -= total_gastos;
        cout << "Gastos fijos del mes: -$" << total_gastos << endl;
        cout << "Sobrante del mes: $" << disponible << endl;
        distribucion(disponible);

///ver condicion de game over
        if (disponible < 0)
        {
            meses_rojo++;
            cout << "Mes en rojo! Meses consecutivos: " << meses_rojo << endl;
        }
        else
        {
            meses_rojo = 0;   // si sale del rojo se resetea el contador
        }

        if (meses_rojo >= 3)
        {
            game_over = true;
            cout << "GAME OVER, no lograste sobrevivir los 12 meses :p" << endl;
        }
///pasar al siguiente mes
        cout << "Presione Enter para continuar..." << endl;
        cin.ignore();
        cin.get();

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
void distribucion (float dispo)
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
void imprevistos(float &disponible, float &fondo)
{
/// iniciar el aleatorio
    srand(time(0));
    int cantidad = 0;

/// primer imprevisto: 70% de chances
    if ((rand() % 100) < 70)
    {
        cantidad++;

/// segundo imprevisto: 15% de chances
        if ((rand() % 100) < 15)
        {
            cantidad++;

/// tercer imprevisto: 10% de chances
            if ((rand() % 100) < 10)
            {
                cantidad++;
            }
        }
    }
///ciclo para que se elija el imprevisto

    for (int i = 0; i < cantidad; i++)
    {
        int evento = (rand() % 12) + 1;  /// número del 1 al 12, elige que mes tiene un imprevisto

        switch (evento)
        {
        case 1:
            cout << "Se rompio el lavarropas: -$70.000" << endl;
            disponible -= 70000;
            break;
        case 2:
            cout << "Visita medica inesperada: -$45.000" << endl;
            disponible -= 45000;
            break;
        case 3:
            cout << "Multa de transito: -$30.000" << endl;
            disponible -= 30000;
            break;
        case 4:
            cout << "Tecnico de internet: -$25.000" << endl;
            disponible -= 25000;
            break;
        case 5:
            cout << "Regalo de cumpleanios: -$35.000" << endl;
            disponible -= 35000;
            break;
        case 6:
            cout << "Sube la cuota del gimnasio: -$15.000" << endl;
            disponible -= 15000;
            break;
        case 7:
            cout << "Cena o salida social: -$50.000" << endl;
            disponible -= 50000;
            break;
        case 8:
            cout << "Se rompio la pantalla del celular: -$80.000" << endl;
            disponible -= 80000;
            break;
        case 9:
            cout << "Sube la expensa del edificio: -$20.000" << endl;
            disponible -= 20000;
            break;
        case 10:
            cout << "Mini escapada de ultimo momento: -$90.000" << endl;
            disponible -= 90000;
            break;
        case 11:
            cout << "Black Friday - oferta irresistible: -$60.000" << endl;
            disponible -= 60000;
            break;
        case 12:
            cout << "Regalos de fin de anio: -$55.000" << endl;
            disponible -= 55000;
            break;
        }

/// si no tiene disponible, descuenta del fondo
        if (disponible < 0 && fondo > 0)
        {
            cout << "Se uso el fondo de emergencia!" << endl;
            fondo += disponible;
            disponible = 0;
        }
    }

    if (cantidad == 0)
    {
        cout << "Este mes no hubo imprevistos!" << endl;
    }
}
