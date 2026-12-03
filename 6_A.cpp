//Smart Calculator Application (Operator Overloading)

#include<bits/stdc++.h>
using namespace std;

class Number
{
    private:
    int value;
    public:
    Number(int v)
    {
        value=v;
    }
    friend Number operator+(Number obj2,int a);
    friend Number operator-(int b,Number obj2);
    void display()
    {
        cout<< "Value: "<<value<<endl;
    }
};

Number operator+(Number obj2, int a)
{
    return Number(obj2.value+ a);
}
Number operator-(int b,Number obj2)
{
    return Number(b-obj2.value);
}

int main()
{
    int a;
    cout<<"Enter a value ";
    cin>>a;
    Number obj2(a),obj1(0);
    obj1=obj2+100;
    cout<< "Using + operator"<<endl;
    obj1.display();
    obj1=200-obj2;
    cout<< "Using - operator"<<endl;
    obj1.display();
    

}