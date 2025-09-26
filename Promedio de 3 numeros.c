#include <stdio.h>
#define p printf

int main ()
{
    int edad;
    p ("Ingresa tu edad\n\n");
    scanf("%i", &edad);
    if (edad>=18)
    {
        (edad>=65) ? p ("Adulto mayor\n") :  p ("Adulto\n");;
    }
    else{
        p ("menor de edad\n");
    }

    return 0;
}
