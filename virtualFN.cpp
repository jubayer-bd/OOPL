// #include <iostream>
// using namespace std;
// class Animal
// {
// public:
//     // pure virtual function
//     virtual void sound() = 0;
// };

// class Dog : public Animal
// {
// public:
//     void sound()
//     {
//         cout << "bark"<< endl;
//     }
// };

// class Cat : public Animal
// {
// public:
//     void sound () override
//     {
//         cout << "meow";
//     }
// };

// int main()
// {
//     Animal *b;
//     Dog d;
//     b = &d;
//     b->sound() ;
//     Cat c;
//     b = &c;
//     b->sound();
// }

#include <iostream>
using namespace std;
class Father
{
public:
    void show()
    {
        cout << "Father class" << endl;
    }
};

class Mother
{
public:
    void show()
    {
        cout << "Mother class" << endl;
    }
};

class Child : public Father, public Mother {};
int main () {
    Child c;
    c.Father::show();
    c.Mother::show();
}