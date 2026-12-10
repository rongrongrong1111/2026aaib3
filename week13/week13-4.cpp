1// week13-4.cpp
2	#include <iostream>
3	using namespace std;
4	double myPow(double x,long long int n) {
5	        cout <<"²{¦bx" << x << "¸òn:" << n<< "\n";
6	        if (n==0) return 1;
7	        if (n<0) return 1 / myPow(x,-n);
8	        double half = myPow(x,n/2);
9	        if (n%2==0)return half * half;
10	        else return half * x * half;
11	}
12
13	int main(){
14	  myPow(1,2147483647);
15	  return 0;
16	}
