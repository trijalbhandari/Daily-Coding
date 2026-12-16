#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void MaxHeapify(vector<int>&A, int i, int n)
{
    while(2*i+1 < n)
    {
        int M=2*i+1;
        if (M+1 < n)
        {
            if(A[M+1] > A[M])
                M=M+1;
        }
        if(A[i] < A[M])
        {
            swap(A[i],A[M]);
            i=M;
        }
        else
            break;
    }

    
}

/**************************************************************************************************************************** */

void BuildMaxHeap(vector<int>&A, int n)
{
    
    for(int i=(n-2)/2; i>=0; i--)
        MaxHeapify(A, i,n);
}

/*****************************************************************************************************************************/ 
void HeapSort(vector<int>&A,int N)
{
    BuildMaxHeap(A,N);
    for(int j=N; j>=2; j--)
    {
        swap(A[0],A[j-1]);
        MaxHeapify(A,0,j-1);
    }
}

/*****************************************************************************************************************************/
int InsertHeap(vector<int>A,int N,int x)
{

}
int DeleteHeap(vector<int>A,int N)
{
    
}
int main()
{
    vector<int>arr;

    arr.push_back(20);
    arr.push_back(5);
    arr.push_back(100);
    arr.push_back(8);
    arr.push_back(200);
    arr.push_back(15);
    arr.push_back(12);
    arr.push_back(17);
    HeapSort(arr, arr.size());
    for(int i=0; i<arr.size(); i++)
        cout<<arr[i]<<" ";
        BuildMaxHeap(arr,8);
      cout << DeleteHeap(arr,8);

}