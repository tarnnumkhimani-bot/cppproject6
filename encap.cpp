#include<iostream>
using namespace std;

class Person
{
    private:
    string name;
    int age;
    string address;

    public:

    Person(string n, int a, string ad)
    {
        name = n;
        age = a;
        address = ad;
    }

    void setName(string n)
    {
        name = n;
    }

    string getName()
    {
        return name;
    }

    void setAge(int a)
    {
        age = a;
    }

    int getAge()
    {
        return age;
    }

    void setAddress(string ad)
    {
        address = ad;
    }

    string getAddress()
    {
        return address;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
    }
};

int main()
{
    string n, ad;
    int a;

    cout << "Enter Name: ";
    cin >> n;

    cout << "Enter Age: ";
    cin >> a;

    cout << "Enter Address: ";
    cin >> ad;

    Person p(n, a, ad);

    p.display();

    return 0;
}