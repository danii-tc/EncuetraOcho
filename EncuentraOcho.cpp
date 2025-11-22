#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, c=0;
    cin>>a;
    int b[a];
    for(int i=0; i<a; i++)
    {
        cin>>b[i];
    }
     for(int i=0; i<a; i++)
    {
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
    cout<<c;

    return 0;
}
