#include<iostream>
using namespace std;

// class Heap
// {
//     public:
//        int size;
//        int *arr;
//        int index;

//        Heap(int capacity){
//         size = capacity;
//         arr = new int[size+1];
//         index = 0;
//        }

//        void insert(int val){
//         if(index == size){
//             cout << "overflow" << endl;
//         }
//         index++;
//         arr[index] = val;
//         int child = index;
//         while(child > 1){
//             //i = current/child
//             //i/2 = parent
//             if(arr[child] >arr[child/2]){
//                 int parent = child/2;
//                 swap(arr[child],arr[parent]);
//                 //imp :- log bhul jate hai
//                 child = parent;
//             }
//             else{
//                 break;
//             }
//         }
//       }

//       void deleteFromHeap(){
//         swap(arr[index], arr[1]);
//         index--;
//         //correct position pe place
//         int size = index;
//         heapify(arr,size,1);
//       }


//         void printHeap(){
//             for(int i = 1; i <= size; i++){
//                 if(i == 0) cout << "X" << " ";
//                 cout << arr[i] << " ";
//             }
//             cout << endl;
//         }

        

    
// };

      void heapify(int *arr, int size, int currIndex){
        int i = currIndex;
        int left = 2*i;
        int right = 2*i+1;
        int largestIndex = i;
        //check left
        if(left <= size && arr[left] > arr[largestIndex]){
            largestIndex = left;
        }
        //check right
        if(right <= size && arr[right] > arr[largestIndex]){
            largestIndex = right;
        }

        //yaha tak aa gye mtlb hame larget mil ygya hai
        //agar current element hi largest hai toh kuch karne ki need hi ni hai

        if(largestIndex != i){
            swap(arr[i], arr[largestIndex]);
            i = largestIndex;
            //1 cases hamne solve kar diya hai ab rec karega
            heapify(arr, size,i);
        } 
      }
      


      void heapSort(int *arr, int n){
         for(int i = n/2; i >= 1; i--){
            heapify(arr,n,i);
        }
        
        while(n > 1){
            swap(arr[1], arr[n]);
            n--;
            heapify(arr, n, 1);
        }
      }


int main(){
    // Heap pq(6);
    // pq.insert(4);
    // pq.insert(7);
    // pq.insert(2);
    // pq.insert(9);
    // pq.insert(6);
    // pq.insert(10);

    int arr[6] = {-1, 50, 30, 20, 15, 10}; // dummy at index 0
    int size = 5;

    // pq.printHeap();
    cout << "printing Heap" << endl;

    for(int i = 1; i <= size; i++){
            cout << arr[i] << " ";
        
    }
 cout << endl;

    heapSort(arr,size);
    cout << "printing heap after sorting" << endl;
    for(int i = 1; i <= size; i++){
        cout << arr[i] << endl;
    }

    // pq.deleteFromHeap();
    // pq.printHeap();

    // Heap pr(100);
    // pr.buildHeap(arr,10);


}