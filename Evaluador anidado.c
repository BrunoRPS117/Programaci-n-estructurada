#include <stdio.h>
#define p printf
#define s scanf

int main()
{
    int c, e;
    p("Bienvenido amlo \n Ingresa tu calificacion:\n");
    s ("%i", &c);
    p ("\nAhora ingresa tu edad\n");
    s ("%i", &e);

    p("\n\n================================================\n\n");
    if (c <= 100 && c>=0)
    {
        if(c==100){
            p("No duermes o que?\n");}

        else if (c > 59){
            p("Aprobaste");}

        else {
            p("R E P R O B A S T E");}}
    else{
            p("Opcion invalida, bye");
        }


    p("\n\n================================================\n\n");
    if (e >= 0){
        if (e > 17){
            p ("\n Eres mayor de edad, ponte a jalar\n");
        }else
        {
            p ("\n\n Eres menor de edad\n\n");
        }

    }
    else{
        p("Edad invalida, bye");
    }

    return 0;
}
