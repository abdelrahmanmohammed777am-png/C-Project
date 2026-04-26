#include <iostream>
#include <cmath>
using namespace std;

void fabbonacci(int n) 
{
int N1=1, N2=1, N3;
   for (int i = 0; i < n; i++)
   {
    cout<<N1<<endl;
    N3=N2+N1;
    N1=N2;
    N2=N3;
   }
}
   int main()
{ 
    cout<<"Enter the number of terms: ";
    int n;
    cin>>n;
 fabbonacci(n);
return 0;
}c
