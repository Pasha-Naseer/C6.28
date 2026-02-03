#include <iostream>
using namespace std;
    // concepts:
    //      object-orientaton - class - object - attribute - method -encapsulation - abstraction - polymorphism - inheritance
    //      function member - data member - public member - private member
    class Ratio
    {
        public:
            // void assign(int, int); we will be trying to replace this with constructor
            // Ratio() {num=0; den=1;}  // default constructor
            // Ratio(int n){num=n; den=1;}  // different funcs for different possibility of send arguments
            // Ratio(int n, int d){num=n; den=d;}

            // using initializing list
            // Ratio() : num(0), den(1) {}
            // Ratio(int n) : num(n), den(1) {}
            // Ratio(int n, int d) : num(n), den(d) {}

            // ultimate simple constructor
            Ratio(int n=0, int d=1) : num(n), den(d) {}
            int numerator(){return num;}
            int denumerator(){return den;}  // access function
            void print();
            double convert();  // we call this interface
            void invert();
            void printconv() {cout << to_float() << endl;}
            Ratio(const Ratio& r) : num(r.num), den(r.den){}
            ~Ratio(){cout << "object dies!\n";}  // destructor
    
        private:  
            int num, den;
            double to_float();
    };

    Ratio test(Ratio r)
    {
        Ratio q = r;
        return q;
    }


int main()
{

    // Ratio x;
    // Ratio y;
    // x.assign(13, 7);
    // y.assign(19, 5);
    Ratio x(7, 100 ), y(19, 5);
    cout << "x= ";
    x.print();
    cout << endl;
    cout << "y= ";
    y.print();
    cout << endl;
    cout << x.convert() << endl;
    x.invert();
    x.print();
    cout << endl;
    cout << x.numerator() << "/" << x.denumerator() << endl;  // we can read the private values like this but we can't change them
    x.printconv();

    // copy
    Ratio z(x);
    z.print();
    cout << '\n';

    // when do we need copy constructor:
        // when we want to copy an object from another while declaring 
        // when an object is sent by value to a function
        // when an object is returned by value from a function


    // destruction happen at the end of the scope


    // const object
    const Ratio e(22, 7);
    // e.print();  // only constructor and destructor for const object
    // for being able to work with const class methods we need to put const between params and function definition 
    // in the public part of the upper class:
        // void print() const {cout << num << '/' << den << endl;}



}

// we could implement the methods inside the class
// but defining them seprately is more compatible with the data abstraction philosophy

// void Ratio::assign(int numerator, int denumirator) 
// {
//     num = numerator;
//     den = denumirator;
// }
void Ratio::print()  // now this part is implementation
{
    cout << num << '/' << den;
}
void Ratio::invert(){
    int temp = num;
    num = den;
    den = temp;
}
double Ratio::convert(){
    return double(num) / den;
}
double Ratio::to_float()   // utility function
{
    return num/den;
}