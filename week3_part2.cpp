#include <bits/stdc++.h>
using namespace std;

// problem 11
// int main(){
//     double a = 1.13e3, b = 424e-3;
//     cout<<a<<" "<<b<<"\n";
//     return 0;
// }

//problem 12
// int main(){
//     int n; cin >> n;
//     cout << "In first group: " << n/11 << "\n";
//     cout << "In last group: " << n%11 << "\n";
//     return 0;
// }

// problem 13
// int main(){
//     double s; cin >> s;
//     double area = (3.0*sqrt(3.0)/2.0) * s * s;
//     cout.setf(ios::fixed);
//     cout << setprecision(4) << "The area of the hexagon is " << area << "\n";
//     return 0;
// }

// problem 14
// int main(){
//     int num; cin >> num;
//     num += 1;
//     num *= 3;
//     num -= 14;
//     num /= 4;
//     num -= 1;
//     num %= 9;
//     cout << num << "\n";
//     return 0;
// }

//problem 15
// int main(){
//     char c = 'A';
//     c += 7; cout << c;
//     c -= 3; cout << c;
//     c += 7; cout << c;
//     cout << c;
//     c += 3; cout << c;
//     c -= 46; cout << c;
//     cout << "\n";
//     return 0;
// }

// problem 16
// int main(){
//     float x = 17, y = 1;
//     float a = x;
//     float b = ++x;
//     float c = y + y + y;
//     float d = y + y;
//     float z = (a + b) / (c * d);
//     cout.setf(ios::fixed);
//     cout << setprecision(y+y) << z << "\n";
//     return 0;
// }

//problem 17
// int main(){
//     int a, b; cin >> a >> b;
//     cout << (a == b) << "\n";
//     return 0;
// }

//problem 18
// int main(){
//     int a, b; cin >> a >> b;
//     cout << ((a < 140) && (a < b)) << "\n";
//     return 0;
// }

//problem 19
// int main(){
//     int a, b, c; cin >> a >> b >> c;
//     cout << ((a > b) && (a > c)) << "\n";
//     return 0;
// }

//problem 20
// int main(){
//     int a, b, c, d, e; cin >> a >> b >> c >> d >> e;
//     cout << ((a >= 0) || (b >= 0) || (c >= 0) || (d >= 0) || (e >= 0)) << "\n";
//     return 0;
// }

// problem 21

// int main(){
//     int a, b; cin >> a >> b;
//     int cond1 = (a + b > 30) && (a * b > 30);
//     int bb = b - 10;
//     int cond2 = (a + bb > 30) || (a * bb > 30);
//     int cond3 = (a > 30) || (b > 30);
//     cout<<cond1<<" "<<cond2<<" "<<cond3<<"\n";
//     return 0;
// }

// problem 22
int main(){
    double x, y; cin >> x >> y;
    double mike = y * 30.48;
    cout << (mike > x) << "\n";
    return 0;
}


