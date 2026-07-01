#include<iostream>
using namespace std;
void swapNumbers(int *a ,int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x =10, y = 20;
    cout<<"before swaping :"<<x<<" "<<y<<endl;
    swapNumbers(&x,&y);
    cout<<"after swaping :"<<x<<" "<<y<<endl;
return 0;

}
