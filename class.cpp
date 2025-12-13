#include <iostream>
using namespace std;

class Base1
{
public:
    Base1()
    {
        m_A = 100;
    }
public:
    int m_A;
};

class Base2
{
public:
    Base2()
    {
        m_A = 200;
    }
public:
    int m_A;
};

class Son : public Base1, public Base2
{
public:
    Son()
    {
        int m_C;
        int m_D;
    }
public:
    int m_C;
    int m_D;

};

void test01()
{
    Son s;
    cout << "sizeof Son = " << sizeof(s) << endl;
}

int main()
{
    test01();
    return 0;
}