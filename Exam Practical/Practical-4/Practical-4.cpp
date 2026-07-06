#include <iostream>
using namespace std;


class Animal
{
private:
    string name;
    string sound;

public:
  
    void setname(string name)
    {
        this->name = name;
    }

    void setsound(string sound)
    {
        this->sound = sound;
    }

  
    string getname()
    {
        return name;
    }

    string getsound()
    {
        return sound;
    }

    
    virtual void displayDetails()
    {
        cout << "Animal Name : " << name << endl;
        cout << "Sound : " << sound << endl;
    }
};


class Dog : public Animal
{
public:
    void displayDetails() override
    {
        cout << "Dog Details : " << endl;
        cout << "Name : " << getname() << endl;
        cout << "Sound : " << getsound() << endl;
    }
};


class Cat : public Animal
{
public:
    void displayDetails() override
    {
        cout << "Cat Details : " << endl;
        cout << "Name : " << getname() << endl;
        cout << "Sound : " << getsound() << endl;
    }
};

int main()
{
    Dog d;
    d.setname("Bob");
    d.setsound("Bark");

    Cat c;
    c.setname("Lilly");
    c.setsound("Meow");

    
    Animal *a[2];

    a[0] = &d;
    a[1] = &c;


    for (int i = 0; i < 2; i++)
    {
        a[i]->displayDetails();
        cout << endl;
    }

    return 0;
}
