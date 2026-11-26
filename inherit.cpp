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
    virtual void makesound() = 0;
};
 class dog : public animal
{
    public:
    void makesound()
    {
        cout << "dog sound: " << getsound()<< endl;
    }
};
class cat : public animal
{
    public:
    void makesound()
    {
        cout << "cat sound:" << getsound() << endl;
    }
};

int main()
{
    dog d;
    cat c;

    d.setname("dog");
    d.setsound("bark");

    c.setname("cat");
    c.setsound("meow");

    d.makesound();
    c.makesound();
    return 0;
}