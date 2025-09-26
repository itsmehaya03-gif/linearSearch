#include<iostream>
using namespace std;
int main()
 {
 	//linear search 
 int ar[5] = {10,20,30,40,50};
 int n,loc = -1;
 cout<<"Enter value to find: "<<endl;
 cin>>n;
 int size = sizeof(ar)/sizeof(ar[0]);
 
 for(int i = 0;i <= size;i++)
 {
 	if(ar[i] == n)
 	 {
 		loc  = i;
	 }
}
 	if(loc == -1)
	 {
	 	cout<<"Value not found "<<endl;
 	}
 	else
 	{
 		cout<<"Value found at index "<<loc<<endl;
 	}
 }