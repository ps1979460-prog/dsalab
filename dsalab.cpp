// first program
// finding largest and second largest element of array without sorting
#include<iostream>

using namespace std;
int main(){
int n;
cout<<"enter size of array:";
cin>>n;
int arr[n];
cout<<"enter elements of array"<<endl;
  for(int i=0; i>n; i++){
    cin>>arr[i];
  }

int largest=arr[0];
  int slargest=-1;
  for(int i=0; i<n; i++){
  if(arr[i]>largest){
    slargest=largest;
    largest=arr[i];
}
    else if(arr[i]<largest && arr[i]>slargest){
      slargest=arr[i]
        }
  }
cout<<"largest element is"<<largest<<endl;
  cout<<"second largest element is"<<slargest<<endl;
return 0;
}
