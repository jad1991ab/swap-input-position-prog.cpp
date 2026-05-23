#include <iostream>
using namespace std;
void readValues(int &X, int &Y, int &Z)
{
 cout << "Enter three numbers: ";
 cin >> X >> Y >> Z;
}
void printValues(int X, int Y, int Z)
{
 cout << "After circular shift: " << X << " " << Y << " " << Z << endl;
}
void circularShift(int &A, int &B, int &C) 
{
 int temp = A; 
 A = B;
 B = C;
 C = temp;
}
int main() 
{
 int X, Y, Z;
 
 readValues(X, Y, Z);
 circularShift(X, Y, Z);
 printValues(X, Y, Z);
 return 0;
}