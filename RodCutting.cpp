//Owen Moloney
//November 6th 2025
//This is a program that cuts the rod to the optimal length 
//
#include<iostream>

using namespace std;


int RodCutting(int length,int Price[])
{
	if(length ==0){
		return 0;
	}
int maxProfit = -100000;

	for(int i= 1;i<=length;i++){
	  int tmp = Price[i] + RodCutting(length-i, Price);
		if(tmp > maxProfit)
		{
		   maxProfit =tmp;
		}	
	}
return maxProfit;
}


int main(){

int Price[] = {1,4,6,5,6,6,9};
int n =7;

cout<<"Maximum profit for rod of length " <<n <<" is: "

	<<RodCutting(n,Price) <<endl;



return 0;
}
