#include <iostream>
using namespace std;

// Base class
class User
{
public:
    virtual void display()
    {
        cout << "I am a User" << endl;
    }
};
// derived class
class Customer : public User
{
public:
    void display() override
    {
        cout << "I am a Customer" << endl;
    }
};
class Admin : public User
{
public:
    void display() override
    {
        cout << "I am a Admin" << endl;
    }
};
class Rider : public User
{
public:
    void display() override
    {
        cout << "I am a Rider" << endl;
    }
};
int main()
{
    User *user;
    Customer customer;
    user = &customer;
    user->display();
    Rider r;
    user = &r;
    user->display();
    Admin a;
    user = &a;

    user->display();
}