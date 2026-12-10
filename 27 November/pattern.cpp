#include <bits/stdc++.h>
using namespace std;

int main() {
	int ar[5]={5,6,3,2,1};
	swap(ar[0], ar[4]);
	swap(ar[1], ar[3]);
	for(int i=0;i<5;i++)
	cout<< ar[i]<< " ";
}