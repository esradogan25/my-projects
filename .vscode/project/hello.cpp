#include<iostream>
#include<cmath>

using namespace std;

int main(){
	int number , i , control=0, root;

	while(true){
	control=0;
	cout<<"\n"<<"enter a number to calculate number is prime or not by us"<<"\n";
	cin>>number;

      

	root=sqrt(number);
	if(number==1){
		cout<<"this number is not prime"<<"\n";
	}
	else{
	    for(i=root;i!=1;i--){
		    if(number%i==0){
			    cout<<"the number is not a prime"<<"\n";
			    control=1;
			    break;
		    }
	}
	if(control==0){
		cout<<"this number is prime"<<"\n";
	}

    if(number==0){
        cout<<"exiting the program"<<"\n";
        break;
            }

        }
    }
}
