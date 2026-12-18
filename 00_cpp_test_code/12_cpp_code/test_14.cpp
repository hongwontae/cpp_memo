#include <iostream>
#include <string>

using namespace std;

class Animal {
    protected :
        string m_name;
    
    public :
        Animal (string name) 
            : m_name(name)
        {}

    public :
        string getName (){return m_name;}

        virtual void speak() const = 0;
};

// void Animal ::speak() const  {
//     cout << m_name << " ??? " << endl;
// }

class Cat : public Animal {

    public :
        Cat (string name) 
            : Animal(name)
        {}
    
        void speak() const {
            cout << m_name << " Meow " << endl;
        }
};

class Cow : public Animal {
    public :
        Cow (string name) 
            : Animal(name)
        {}
        void speak() const {
            cout << m_name << " Moo " << endl;
        }
};



int main () {

    // Animal ani("Hi");

    Cow cow("Cow_10");
    cow.speak();


    return 0;
}