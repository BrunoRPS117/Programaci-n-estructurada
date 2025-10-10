#include <stdio.h>
#define p printf
#define s scanf

int main ()
{
    int a=0, b[2],i,j;
    int g[3][3]={00,01,02,10,11,12,20,21,22};


    p("La direccion de esta columna %d\n\n", g[2][1]);
    p("%d\n\n", &a);
    p("%d\n\n", &b[0]);
    p("%d\n\n", &b[1]);
    p("%d\n\n", &b[2]);
    p("%d\n\n", &b[3]);
    for (i=0; i<3;i++){
        for(j=0;j<3;j++)
        {
            p("\t|%d|\t",g[i][j]);//se pone tabulador para dar forma a la matriz
        } p("\n");
    }

    return 0;
}
