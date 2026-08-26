
#include <iostream>
#include <string>

using namespace std;

class Dog
{

    //Private data members
private:
    string name;
    int age;
    string breed;

//Getters and setters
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

    //Bark Function
    void bark()
    {
        cout << "Woof! Woof!" << endl;
    }
};
int main()
{
    //Created an object
    Dog puppy;
    puppy.setName("Oakley");  //My dogs name
    puppy.setAge(3);  
    puppy.setBreed("Labradoodle");

    //Display
    cout << "Dog Name: " << puppy.getName() << endl;
    cout << "Dog Age: " << puppy.getAge() << endl;
    cout << "Dog Breed: " << puppy.getBreed() << endl;

    //Changed one attribute
    puppy.setName("Tank");
    cout << "New Dog Name: " << puppy.getName() << endl;

    cout << " Dog Barking " << endl;
    puppy.bark();

    return 0;
}
