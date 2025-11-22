#include <bits/stdc++.h>
using namespace std;

int main()
{
    //Declarar variables y leer el primer dato
    int a, c=0;
    cin>>a;
    int b[a];
    //Se hace un ciclo for para leer el arreglo
    for(int i=0; i<a; i++)
    {
        cin>>b[i];
    }
    //Se hace otro for for par poder poner la condicional
     for(int i=0; i<a; i++)
    {
        //Se hace una condicional para igualar a 8
        if(b[i]==8)
        {
            c=1;
            break;
        }
        else
        {
            c=0;
        }
    }
    //Se imprime el resultado
    cout<<c;

    return 0;
}
