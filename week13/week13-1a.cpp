#include <stdio.h>
int main()
{
	int N;
	scanf("%d", &N);
	int ss = N % 60;
	int mm = N / 60 % 60;
	int hh = N / 60 / 60;
	printf("%02d:%02d:%02d", hh,mm,ss);
}
