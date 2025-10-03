#include<iostream>
#include<math.h>
using namespace std;
//problem 1
// int product(int a, int b) {
//     return a * b;
// }
// int main() {
//     int a,b;
//     cin>>a>>b;
//     cout<<a <<"*" << b<<"="<<product(a,b)<<endl;
//     return 0;
// }

//problem 2
// float acceleration(float v1, float v2, float t) {
//     float a=(v2-v1)/t;
//     return a;
// }
// int main() {
//     float v1, v2, t;
//     cin>>v1>>v2>>t;
//     cout << acceleration(v1,v2,t)<<endl;
//     return 0;
// }

//problem 3
// float fun(float r, bool c) {
//     if (c) {
//         return r*r*3.14;
//     }else {
//         return 2*3.14*r;
//     }
// }
// int main() {
//     float r;
//     cin>>r;
//     cout << "Circumference = " << fun(r, 0) << endl;
//     cout << "Area = " << fun(r, 1) << endl;
//     return 0;
// }

//problem 4
// int asd(int a, int b) {
//     return (a + b)*2;
// }
// int asd(int a, int b, int c) {
//     return a*b;
// }
// int main() {
//     int a,b,c=1;
//     cin>>a>>b;
//     cout<<"Perimeter="<<asd(a, b)<<endl;
//     cout << "Area="<<asd(a, b, c)<<endl;
//     return 0;
// }

//problem 5
// void swap(int &a,int &b) {
//     a=a+b;
//     b=a-b;
//     a=a-b;
// }
// int main() {
//     int a,b;
//     cin>>a>>b;
//     swap(a,b);
//     cout<<a<<" "<<b<<endl;
//     return 0;
// }

//problem 6
// int factorial(int n) {
//     int result = 1;
//     for (int i = 1; i <= n; i++) {
//         result *= i;
//     }
//     return result;
// }
// int factorial() {
//     return 1;
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << factorial(n) << endl;
//     return 0;
// }

//problem 7
// int gcd(int a,int b) {
//     if(b==0) return a;
//     else return 1;
// }
// int main() {
//     int a,b, c;
//     cin>>a>>b;
//     while (gcd(a,b)!=a) {
//         c=a%b;
//         a=b;
//         b=c;
//     }
//     cout<<"GCD = "<<a<<endl;
//     return 0;
// }

//problem 8
// int min(int a, int b, int c) {
//     if (a <= b && a <= c) return a;
//     else if (b <= a && b <= c) return b;
//     else return c;
// }
// int max(int a, int b, int c) {
//     if (a >= b && a >= c) return a;
//     else if (b >= a && b >= c) return b;
//     else return c;
// }
// int main() {
//     int a,b,c;
//     cin>>a>>b>>c;
//     cout<<"Minimum: "<<min(a,b,c)<<endl;
//     cout<<"Maximum: "<<max(a,b,c)<<endl;
//     return 0;
// }

//problem 9
// int sum(int a, int b) {
//     return a + b;
// }
// int subtract(int a, int b) {
//     return a - b;
// }
// int product(int a, int b) {
//     return a * b;
// }
// float division(int a, int b) {
//     return (a*1.0) / b;
// }
// int main() {
//     int a,b;
//     cin>>a>>b;
//     cout<<"Sum="<<sum(a,b)<<endl;
//     cout<<"Subtract="<<subtract(a,b)<<endl;
//     cout<<"Product="<<product(a,b)<<endl;
//     cout<<"Division="<<division(a,b)<<endl;
//     return 0;
// }

//problem 10
// int getTriangularNumber(int n) {
//     return n*(n+1)/2;
// }
// int main() {
//     for(int i = 1; i <= 75; i++) {
//         cout << getTriangularNumber(i) << " ";
//         if (i%5==0) {
//             cout << endl;
//         }
//     }
//     return 0;
// }

//problem 11
// void displayEven(int n) {
//     while (n!=0) {
//         if ((n%10)%2==0) {
//             cout<<n%10<<" ";
//         }
//         n=n/10;
//     }
// }
// int main() {
//     int n, m=0;
//     cin>>n;
//     while (n!=0) {
//         m+=n%10;
//         n=n/10;
//         if (n!=0) {
//             m*=10;
//         }
//     }
//     displayEven(m);
//     return 0;
// }

//problem 12
// int cubeOfDigits(int n) {
//     int sum = 0;
//     while (n != 0) {
//         sum += (n % 10)*(n % 10)*(n % 10);
//         n /= 10;
//     }
//     return sum;
// }
// void isArmstrong(int sum, int n) {
//     if (sum == n) {
//         cout << n <<" is Armstrong number"<< endl;
//     }
//     else {
//         cout << n <<" is not Armstrong number"<< endl;
//     }
// }
// int main() {
//     int n;
//     cin >> n;
//     int sum = cubeOfDigits(n);
//     isArmstrong(sum, n);
//     return 0;
// }

//problem 13
// int numberOfDaysInFebruary(int year) {
//     if ((year%4==0 && year%100!=0) || year%400==0) {
//         return 29;
//     }
//     return 28;
//
// }
// int main() {
//     for (int i=1983; i<=1985; i++) {
//         cout<<"Year "<<i<< " February has " << numberOfDaysInFebruary(i) << " days."<<endl;
//     }
//     return 0;
// }

//problem 14
// double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, double years) {
//     int months = years*12;
//     double b=1+monthlyInterestRate;
//     for (int i = 1; i <= months; i++) {
//         b *= (1+monthlyInterestRate);
//     }
//     double a=investmentAmount*b;
//     return a;
// }
// int main() {
//     double monthlyInterestRate, investmentAmount;
//     int years;
//     cout<<"Enter the Investment Amount: ";
//     cin>>investmentAmount;
//     cout<<"Enter the Monthly Interest Rate(%): ";
//     cin>>monthlyInterestRate;
//     monthlyInterestRate=monthlyInterestRate/100;
//     cout<<"Enter the years: ";
//     cin>>years;
//     cout<<futureInvestmentValue(investmentAmount, monthlyInterestRate, years)<<endl;
//     return 0;
// }

//problem 15
// void printASCII(char c1, char c2, int numberPerLine) {
//     for (int i = c1; i <= c2; i++) {
//         cout << i << " ";
//         if (i % numberPerLine == 0) {
//             cout << endl;
//         }
//     }
// }
// int main() {
//     printASCII('a', 'm', 6);
//     return 0;
// }

//problem 16
// void printMatrix(int n) {
//     srand(time(0));
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << rand() % 1000 << " ";
//         }
//         cout << endl;
//     }
// }
// int main() {
//     int n;
//     cin >> n;
//     printMatrix(n);
//     return 0;
// }

//problem 17
// bool ispalindrom(int n) {
//     int m=0, v=n;
//     while (n!=0) {
//         m+=n%10;
//         n/=10;
//         if (n!=0) {
//             m*=10;
//         }
//     }
//     if (v==m) {
//         return true;
//     }
//     else {
//         return false;
//     }
// }
// int main() {
//     int n=50, i=1;
//     while(n!=0) {
//         if (ispalindrom(i) && i%2==0) {
//             cout<<i<<" ";
//             n--;
//             if (n%5==0) {
//                 cout<<endl;
//             }
//         }
//         i++;
//     }
//     return 0;
// }