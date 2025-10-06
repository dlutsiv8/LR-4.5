

#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

int main()
{
 double x, y, R;
 cout << "R = "; cin >> R;

 srand((unsigned) time(NULL));

 // 1 спосіб:
 for (int i=0; i<10; i++)
 {
 cout << "x = "; cin >> x;
 cout << "y = "; cin >> y;

 if ( ((x + R)*(x + R) + (y - R)*(y - R) <= R*R && x <= 0 && y >= 0) ||
      ((x - R)*(x - R) + (y + R)*(y + R) <= R*R && x >= 0 && y <= 0) )
      cout << "yes" << endl;
 else
      cout << "no" << endl;
 }
 // 2 спосіб:
 cout << endl << fixed;

 for (int i=0; i<10; i++)
 {
 x = 2.*R*rand()/RAND_MAX - R;
 y = 2.*R*rand()/RAND_MAX - R;

 if ( ((x + R)*(x + R) + (y - R)*(y - R) <= R*R && x <= 0 && y >= 0) ||
      ((x - R)*(x - R) + (y + R)*(y + R) <= R*R && x >= 0 && y <= 0) )
      cout << setw(8) << setprecision(4) << x << " "
           << setw(8) << setprecision(4) << y << " " << "yes" << endl;
 else
      cout << setw(8) << setprecision(4) << x << " "
           << setw(8) << setprecision(4) << y << " " << "no" << endl;
 }

 return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
