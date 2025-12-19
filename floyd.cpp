#include <iostream>
#include <algorithm>

using namespace std;


/*
8
0 10 999 2 999 999 999 1
10 0 999 999 5 999 999 1
999 999 0 1 2 999 999 999
2 999 1 0 999 999 2 999
999 5 2 999 0 10 2 999
999 999 999 999 10 0 3 999
999 999 999 2 2 3 0 999
1 1 999 999 999 999 999 0
*/

int main() {

    int arr[100][100];
    int n,i,j,k;

    cout<<"Enter no. of Nodes: ";
    cin>>n;

    //Matrix input

    for(i=0;i<n;i++){
        for(j=0;j<n;j++) {
            cin>>arr[i][j]; //arr[j][i] --> column-based matrix
        }
    }


    cout<<"\n";

    for(k=0;k<n;k++){
        for(i=0;i<n;i++){
            for(j=0;j<n;j++) {
                if(arr[i][j] > arr[i][k] + arr[k][j]) {
                    arr[i][j] = arr[i][k] + arr[k][j];
                }
            }
        }
        cout<<"\nStatus of Node "<<k<<"\n";

        for(i=0;i<n;i++){
            for(j=0;j<n;j++) {
                cout<<arr[i][j]<<" ";
            }
            cout<<"\n";
        }
    }

    cout<<"\n\nUpdated matrix\n";
    for(i=0;i<n;i++){
        for(j=0;j<n;j++) {
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }

    return 0;
}
