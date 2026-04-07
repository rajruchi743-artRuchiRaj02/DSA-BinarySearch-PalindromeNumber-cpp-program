#include<iostream>
using namespace std;
int main()
{
	int nums;
	cout<<"enter the number: "<<endl;
	cin>>nums;
	int reversed=0;
	int original=nums;
	while(nums!=0)
	{
		int remainder=nums % 10;
		reversed=reversed*10 + remainder;
		nums=nums/10;
	}
	if(original==reversed)
	{
		cout<<"palindrome number ";
	}
	else{
		cout<<"Not a palindrome number ";
	}
	return 0;
}
