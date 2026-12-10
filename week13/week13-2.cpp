class Solution {
public:
    string addBinary(string a, string b) {
        string ans;
        int carry = 0;
        int i = a.length() -1,j = b.length() -1;
        while (i>=0 || j>=0) {
            if(i>=0 && a[i]=='1') carry += 1;
            if(j>=0 && b[j]=='1') carry += 1;

            if(carry % 2 == 1)ans = "1" + ans;
            else  ans = "0" + ans;
            carry = carry /2;
            i--;
            j--;

        }
        if (carry) ans = "1" +ans;
        return ans;
    }
};
