class Solution {
public:
    double myPow(double x,long long int n) {
        cout <<"²{¦bx" << x << "¸òn:" << n<< "\n";
        if (n==0) return 1;
        if (n<0) return 1 / myPow(x,-n);
        double half = myPow(x,n/2);
        if (n%2==0)return half * half;
        else return half * x * half;
        //double ans = 1;
        //for (int i=0; i<n;i++){
        //    ans  = ans * x;
        //}
        //retun ans;
    }
};
