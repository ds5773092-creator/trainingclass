#include<iostream>
using namespace std;
class shape {
    public:
    virtual void display(){
        cout<<"this is a shape";

    }
};
class circle : public shape {
    public:
    void display() override {  cout<<"this is a circle";}
    };
    int main(){
        shape* s = new circle();
        s->display();
        

    }
    