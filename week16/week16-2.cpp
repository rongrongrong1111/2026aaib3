#include <iostream>
using namespace std;
int main()
{
	int K;
	cin >> K;
	int total =0;
	int ans=0;
	for(int i=0;i<1000;i++){
		total +=i;
		if(total > K){
			ans = i;
			break;
		}
	}
	cout << ans;
}
