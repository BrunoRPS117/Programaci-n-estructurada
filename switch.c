#include <stdio.h>
#define p printf
#define s scanf
#define S switch

int main()

{

    int x, op;

    p ("Escriba un numero: \n");
    s ("%i", &x);
    p("Escriba la opcion: \n 1.- Verificar signo \n 2.- Verificar paridad\n");
    s ("%i", &op);
    S (op)
    {
    case 1:
        if(x>=0 && x<=100){
        (x>0) ?  p ("\n%i Es positivo\n", x): (x < 0) ? p("\n%i Es negativo\n", x) : p ("\nEs cero\n", x);}
        else{
            p("Opcion invalida, bye");}
        break;
    case 2:
        (x % 2 == 0) ? p ("\n%i Es par\n", x) : p ("\nEs impar\n", x);
        break;
    default:
        p ("\nOpcion invalida, estas pendejo\n");
        break;
    }

    return 0;
}




