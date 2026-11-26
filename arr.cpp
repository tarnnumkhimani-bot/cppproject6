
#include<iostream>
using namespace std;

class animal
{
    private:
    string name;
    string sound;

    public:

    void setname(string n)
    {
        name = n;
    }

    void setsound(string s)
    {
        sound = s;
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
        cout << "Animal Details" << endl;
    }
};

class dog : public animal
{
    public:

    void makesound()
    {
        cout << "Dog Sound: " << getsound() << endl;
    }

    void displayDetails()
    {
        cout << "Name: " << getname() << endl;
        cout << "Sound: " << getsound() << endl;
    }
};

class cat : public animal
{
    public:

    void makesound()
    {
        cout << "Cat Sound: " << getsound() << endl;
    }

    void displayDetails()
    {
        cout << "Name: " << getname() << endl;
        cout << "Sound: " << getsound() << endl;
    }
};

int main()
{
    dog d;
    cat c;

    d.setname("Dog");
    d.setsound("Bark");

    c.setname("Cat");
    c.setsound("Meow");

    animal *a[2];

    a[0] = &d;
    a[1] = &c;

    for(int i=0; i<2; i++)
    {
        a[i]->displayDetails();
        cout << endl;
    }

    return 0;
}
