
#include <iostream>
#include <string>

using namespace std;

class Dog
{

private:
    string name;
    int age;
    string breed;


public:
    void setName(string dogName)
    {
        name = dogName;
    }

    void setAge(int dogAge)
    {
        age = dogAge;
    }

    void setBreed(string dogBreed)
    {
        breed = dogBreed;
    }

    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }

    string getBreed()
    {
        return breed;
    }

    void bark()
    {
        cout << "Woof! Woof!" << endl;
    }
};
int main()
{
    cout << "Hello World!\n";
}
