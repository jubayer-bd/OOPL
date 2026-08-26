#include <iostream>
#include <string>
using namespace std;

// Single inheritance
class Employee
{
public:
    string name;
    int id;
};

class Programmer : public Employee
{
public:
    string language;
};

// Multilevel inheritance
class User
{
public:
    void show1()
    {
        cout << "User ";
    }
};
class Customer : public User
{
public:
    void show2()
    {
        cout << "Customer ";
    }
};

class PremiumCustomer : public Customer
{
public:
    void show()
    {
        cout << "Premium Customer";
    }
};

// Multiple inheritance
class Father
{
public:
    void father()
    {
        cout << "From Father ";
    }
};

class Mother
{
public:
    void mother()
    {
        cout << "From Mother ";
    }
};

class Child : public Father, public Mother
{
};

// Hierarchical inheritance
class User1
{
public:
    void show()
    {
        cout << "User ";
    }
};

class Customer1 : public User1
{
};

class Rider1 : public User1
{
};

// Hybrid inheritance: D inherits from two classes that both inherit from A.
class A
{
};

class B : public A
{
};

class C : public A
{
};

class D : public B, public C
{
};
int main()
{
    cout << "Single inheritance: ";
    Programmer p1;
    p1.name = "Jubayer";
    p1.id = 26004003;
    p1.language = "c++";
    cout << p1.name << " " << p1.id << " " << p1.language << '\n';

    cout << "Multilevel inheritance: ";
    PremiumCustomer c1;
    c1.show1();
    c1.show2();
    c1.show();
    cout << '\n';

    cout << "Multiple inheritance: ";
    Child child1;
    child1.father();
    child1.mother();
    cout << '\n';

    cout << "Hierarchical inheritance: ";
    Customer1 c34;
    c34.show();
    Rider1 r21;
    r21.show();
    cout << '\n';

    cout << "Hybrid inheritance: D inherits from B and C.\n";

    return 0;
}