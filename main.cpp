
// problem 1
// #include <iostream>
// using namespace std;
// int main(){
//     int intNumber = 30;
//     float floatNumber = 3.1415926f;
//     double doubleNumber = 45.1234;
//     bool boolean = true;
//     char charName = 'A';
//     cout << "Value of Integer is " << intNumber << ". Size is " << sizeof(intNumber) << "\n";
//     cout << "Value of Float is " << floatNumber << ". Size is " << sizeof(floatNumber) << "\n";
//     cout << "Value of Double is " << doubleNumber << ". Size is " << sizeof(doubleNumber) << "\n";
//     cout << "Value of Char is " << charName << ". Size is " << sizeof(charName) << "\n";
//     cout << "Value of Bool is " << boolean << ". Size is " << sizeof(boolean) << "\n";
//     return 0;
// }

//problem 2
// #include <iostream>
// using namespace std;
// int main(){
//     cout << "Inoyatov Ismoilmirzo\n";
//     cout << "250322\n";
//     cout << "Artic Monkeys - 505\n";
//     cout << "Wolf of Wall Street\n";
//     return 0;
// }

//problem 3
// #include <iostream>
// using namespace std;
// int main(){
//     cout << "”I’m standing” on the edge of some crazy cliff.\n";
//     cout << "What I have to do, I have to catch everybody\\\n";
//     cout << "if they start to go over the cliff—I mean\\\n";
//     cout << "\\if they’re running and they don’t look\n";
//     cout << "where they’re going I have to come out\n";
//     cout << "from somewhere and catch them.\n";
//     return 0;
// }

//problem 4
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main(){
//     int a = 189;
//     char b = 'B';
//     float r1 = a / 3.0f;
//     int r2 = int(b);
//     float r3 = (a + b) / 5.0f;
//     int shift = a / 10 - 1;
//     char r4 = char(b + shift);
//     cout << fixed << setprecision(1) << r1 << ' ';
//     cout.unsetf(ios::floatfield);
//     cout.precision(6);
//     cout << r2 << ' ' << r3 << ' ' << r4 << "\n";
//     return 0;
// }

//problem 5
// #include <iostream>
// using namespace std;
// int main(){
//     int x = 12, y = 38;
//     cout << "Sum=" << (x + y) << "\n";
//     cout << "Product=" << (x * y) << "\n";
//     return 0;
// }


//problem 6
// #include <iostream>
// using namespace std;
// int main(){
//     int a, b; cin >> a >> b;
//     cout << "Sum: " << a << " + " << b << " = " << (a + b) << "\n";
//     return 0;
// }

//problem 7
// #include <iostream>
// #include <iomanip>
// #include <cmath>
// using namespace std;
// int main(){
//     double x, y; if(!(cin >> x >> y)) return 0;
//     double t = 3.0 * (x*x + 3.0) / (y/4.0 + 3.0);
//     cout.setf(ios::fixed);
//     cout << setprecision(5) << "t=" << t << "\n";
//     return 0;
// }

//problem 8
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main(){
//     double d; if(!(cin >> d)) return 0;
//     const double PI = 3.14;
//     double r = d / 2.0;
//     double area = 4.0 * PI * r * r;
//     cout.setf(ios::fixed);
//     cout << setprecision(3) << "Area: " << area << "\n";
//     return 0;
// }

//problem 9
// #include <iostream>
// #include <iomanip>
// #include <cmath>
// using namespace std;
// int main(){
//     double v0, v1, t; if(!(cin >> v0 >> v1 >> t)) return 0;
//     double a = (v1 - v0) / t;
//     double r = round(a);
//     if (fabs(a - r) < 1e-9) {
//         cout << int(r) << "\n";
//     } else {
//         cout.setf(ios::fixed);
//         cout << setprecision(2) << a << "\n";
//     }
//     return 0;
// }

//problem 10
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    double distance, mpg, price; if(!(cin >> distance >> mpg >> price)) return 0;
    double gallons = distance / mpg;
    double cost = gallons * price;
    cout.setf(ios::fixed);
    cout << setprecision(3) << "The cost of driving is $" << cost << "\n";
    return 0;
}
