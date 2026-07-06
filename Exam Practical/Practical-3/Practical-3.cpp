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
};


class Dog : public Animal
{
public:
    void sound()
    {
        cout << getname() << " Makes A Sound " << getsound() << endl;
    }
};


class Cat : public Animal
{
public:
    void sound()
    {
        cout << getname() << " Makes A Sound " << getsound() << endl;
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

    cout << "\nDetails Of The Dog:" << endl;
    d.sound();

    cout << "\nDetails Of The Cat:" << endl;
    c.sound();

    return 0;
}