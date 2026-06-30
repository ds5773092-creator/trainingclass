

#include<iostream>
using namespace std;
int power(int base,int exp)
{
    if(exp == 0)
    {
        return 1;
    }
    else{
        return base * power(base ,exp-1);
    }
}

int main() 
{
int base,exp;
cout<<"enter the base:-";
cin>>base;
cout<<"enter the exp:-";
cin>>exp;
cout<<"power = "<<power(base , exp );
return 0
}
