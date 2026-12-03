//Smart Home Device Management System (Run-Time Polymorphism)

#include<bits/stdc++.h>
using namespace std;

class SmartDevice
{
protected:
    virtual void turnOn()=0;

};

class SmartLight:public SmartDevice
{
public:
    void turnOn()
    {
        cout<< "Smart Light turned on."<<endl;
    }
};

class SmartFan:public SmartDevice
{
public:
    void turnOn()
    {
        cout<< "Smart Fan turned on."<<endl;
    }
};

int main()
{
    SmartLight *l;
    l=new SmartLight();
    l->turnOn();
    SmartFan *f;
    f=new SmartFan();
    f->turnOn();
    delete l;
    delete f;
}
