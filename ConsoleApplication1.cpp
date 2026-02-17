// ConsoleApplication1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
class Animal
{
public:
    std::string name;
    int speed ;
    std::string size ;
    Animal(std::string n, int s, std::string sz): name(n), speed(s), size(sz){}
    void print() {
        std::cout << "This is an animal " << name
            << ", speed: " << speed 
            << ",size : " << size<< std::endl;
    }

};
class Cat : public Animal
{
public:
    Cat(std::string n, int s, std::string sz) :Animal(n, s, sz) {}
    void print() {
        std::cout << "This is a cat " << name
            << ", speed: " << speed
            << ",size : " << size << std::endl;
    }
};
class Dog : public Animal
{
public:
    Dog(std::string n, int s, std::string sz) :Animal(n, s, sz) {}
    void print() {
        std::cout << "This is a dog " << name
            << ", speed: " << speed
            << ",size : " << size << std::endl;
    }
};
class Bird : public Animal
{
public:
    Bird(std::string n, int s, std::string sz) :Animal(n, s, sz) {}
    void print() {
        std::cout << "This is a bird " << name
            << ", speed: " << speed
            << ",size : " << size << std::endl;
    }
};
int main()
{
    Cat myCat("Lusiya", 20, "small");
    myCat.print();
}

