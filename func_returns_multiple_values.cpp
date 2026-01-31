#include <iostream>
using namespace std;

void compute_circle(double& area, double& circumference, double r)
{
    const double PI = 3.141592653589793;
    area = PI * r * r;
    circumference = 2*PI*r;
}

int main()
{
    double r, a, c;
    cout << "Enter radius: "; cin >> r;
    compute_circle(a, c, r);
    cout << "area: " << a << endl << "circumference: " << c << endl;
}