#include<iostream>
using namespace std;
int main()
{
	int nums[9]={10,20,30,40,50,60,70,80,90};
	int item=60;
	int size=sizeof(nums)/sizeof(nums[0]);
	int left=0;
	int right=size-1;
	while(left<=right)
	{
		int mid=(left+right)/2;
		if(nums[mid]==item)
		{
			cout<<"Found at index: "<<mid<<endl;
			return 0;
		}
	    else if(nums[mid]>item)
	    {
		   right=mid-1;
	    }
	    else{
		   left=mid+1;
	    }
    }
	cout<<"Element not fiund"<<endl;   
	return 0;	
}
