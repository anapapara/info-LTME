#include <iostream>

using namespace std;
//sa se gaseasca toate numerele formate din 5 cifre
// care indeplinesc urmatoarele conditii
// a doua cifra este egala cu de 4 ori prima cifra
// ultima cifra este egala cu a doua cifra
//a treia cifra reprezinta produsul dintre
// a4 a si a 5 a
int main()
{
    int i;
    for(i=10000;i<=99999;i++)
    {
        int a,b,c,d,e;
        a=i/10000;
        b=i/1000%10;
        c=i/100%10;
        d=i/10%10;
        e=i%10;
        if(b==4*a&&e==b&&c==d*e)
            cout<<i<<" ";

    }

    return 0;
}
