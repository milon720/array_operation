#include<iostream>
using namespace std;
#define MAX 10
 
//This code consist of lenear array all operation


void insert_item(int arr[],int size){
    int item,index;
      cout<<"provide the (insert) item and index ";
      cin>>item>>index;
      for(int j=size;j>=index;j--){
         arr[j]=arr[j-1];
      }
      arr[index]=item;
      size++;

      for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
      }
}

void delete_element(int arr[],int size){
    int index;
    cout<<"provide the (delete) index ";
    cin>>index;
    for(int k=index;k<size;k++){
        arr[k]=arr[k+1];
    }
    size--;

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}

void bubble_sort(int arr[],int size){
       for(int i=0;i<size;i++){
        for(int j=0;j<size-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp =arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
       }

       for(int i=0;i<size;i++){
         cout<<arr[i]<<" ";
       }
}

void linear_search(int arr[],int size){
     int item;
     cout<<"provide the item which you search in array ";
     cin>>item;
     for(int k=0;k<size;k++){
        if(arr[k]==item){
            cout<<"item found in the array at index "<<k;
            break;
        }
        else
          cout<<"item not found in the array ";
     }
}

int binary_search(int arr[],int size){
    int item;
    cout<<"provide the item which you want to find inside the array ";
    cin>>item;
    int lb=0,ub=size;
    while(lb<=ub){
        int mid=(ub+lb)/2;
        if(arr[mid]==item){
            cout<<"item found at index ";
            return mid;
        }
        else if(arr[mid]>item){
            ub=mid-1;
        }
        else
           lb=mid+1;
    }
    cout<<"item not found ";
    return -1;
}

int main(){
    int arr[MAX];
    for(int i=0;i<7;i++){
        cin>>arr[i];
    }
    insert_item(arr,MAX-3);
   delete_element(arr,MAX-3);
   bubble_sort(arr,MAX-3);
   linear_search(arr,MAX-3);
   cout<<binary_search(arr,MAX-3); 
}