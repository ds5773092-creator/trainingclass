#include<iostream>
using namespace std;
class vehical{      //abstruct class
public:
virtual void start() = 0;  // pure virtual
};
class car : public vehical {
    public:
    void start() override{
        cout << "care start with a key";
    }
};
int main()
{
    vehical* v = new car();
    v->start();

}
  