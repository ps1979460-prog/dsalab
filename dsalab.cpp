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
// program-2
//  finding smallest and second smallest element of array
int arr[]={1,2,3,7,5};
int smallest=arr[0];
int ssmallest=INT_MAX;
for(int i=0; i<5; i++){
    if(arr[i]<smallest){
        ssmallest=smallest;
        smallest=arr[i];
    }
    else if(arr[i]!=smallest && arr[i]<ssmallest){
        ssmallest=arr[i];
        
    }
}
cout<<"smallest element is"<<smallest<<endl;
cout<<"second smallest element is"<<ssmallest<<endl;
return 0;
}

// program-3
//   check if array is sorted
 int arr[]={1,2,3,5,6,7};
bool sorted=true;
for(int i=1; i<6; i++){
    if(arr[i]<=arr[i-1]){
      sorted=false;
      break;
    }
   }
if(sorted){
    cout<<"array is sorted ";
}
else{
    cout<<"array is not sorted";
}
return 0;
}

// program-4
// remove duplicate from sorted array

int arr[]={1,2,3,3,4,5,6};
int i=0;
for(int j=1; j<7; j++){
    if(arr[j]!=arr[i]){
        arr[i+1]=arr[j];
        i++;
    }
}
cout<<"no of unique elements will be "<<i+1<<endl;
return 0;
}

// program-5
// rotate the array in left direction by k postion
int main() {
    int arr[]={1,2,3,4,5};
    for(int j=0; j<2; j++){
    int temp=arr[0];
    for(int i=1; i<5; i++){
        arr[i-1]=arr[i];
    }
    arr[4]=temp;
    }
    cout<<"rotated array is"<<endl;
    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }
return 0;
}

// program-6
// rotate the array in right direction by k position
int main() {
    int arr[]={1,2,3,4,5};
    for(int j=0; j<2; j++){
    int  temp=arr[4];
    for(int i=4; i>0; i--){
        arr[i]=arr[i-1];
    }
    arr[0]=temp;
    }
   
    cout<<"rotated array is"<<endl;
    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }
return 0;
}
//program-6
//linear search in array

class linearsearch{
  int a[50];
  int n;
  int num;

  public:
  linearsearch(){

    cout<<"enter size of array:";
    cin>>n;
    cout<<"enter elements of sorted array:"<<endl;
    for(int i=0; i<n; i++){
      cin>>a[i];

    }
    num=10;
  }

void search(){
  int flag=0;
  for(int i=0; i<n; i++)
  {
    if(a[i]==num){
      cout<<"element found at index:"<<i<<endl;
      flag=1;
      break;
    }
  }
  if(flag==0){
    cout<<"element not found:"<<endl;
  }
}
};
int main(){
  linearsearch obj;
  obj.search();
  return 0;
}



//problem-7 
//binary search in array
class binarysearch{
  int a[100];
  int n, num;
  public:
 binarysearch(){
  cout<<"enter the size of array";
  cin>>n;
  cout<<"enter elemnt of sorted array";
  for(int i=0; i<n; i++){
    cin>>a[i];
  }
  cout<<"enter elemnt to search:";
  cin>>num;
 }

void  search(){
  int ll=0;
  int ul=n-1;
  int mid;
  int flag=0;
  while(ll<=ul){
    mid=(ll+ul)/2;
    if(a[mid]==num){
      flag=1;
      break;
    }
    if(a[mid]<num){
      ll=mid+1;}
      else{
        ul=mid-1;
      }
    }
    if(flag==1){
      cout<<"element found at index"<<mid<<endl;
    }

  }
};
int main(){
  binarysearch obj;
  obj.search();
  return 0;
}


// problem-8
// bubble sort
 class bubblesort{
     int a[50];
     int max;
     public:
     bubblesort(){
         cout<<"enter size of array:"<<endl;
         cin>>max;
         cout<<"enter element of array"<<endl;
         for(int i=0; i<max; i++){
         cin>>a[i];
         }
     }
     void sort(){
         for(int i=0; i<max-1; i++){
             for(int j=0; j<(max-1-i); j++){
                 if(a[j]>a[j+1]){
                     int t=a[j];
                     a[j]=a[j+1];
                     a[j+1]=t;
                     
                 }
             }
         }
         cout<<"sorted array will be"<<endl;
         for(int i=0; i<max; i++){
             cout<<a[i]<<" ";
         }
     }
 };
 int main(){
     bubblesort s;
     s.sort();
     return 0;
 }
     
















