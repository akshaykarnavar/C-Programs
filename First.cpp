#include<iostream>
using namespace std;

class Demo
{
    public:

    int iNo1;
    int iNo2;

    Demo()
    {
        iNo1=0;
        iNo2=0;
    }

    Demo(int a, int b)
    {
        iNo1=a;
        iNo2=b;

    }
    int show()
    {
        cout <<"value iNo1: "<< iNo1 << endl <<"value iNo2: "<<iNo2<<endl;
    
    }
};

int main()
{
    Demo obj1;
    Demo obj2(11,22);
    obj1.show();
    obj2.show();



    return 0;
}
