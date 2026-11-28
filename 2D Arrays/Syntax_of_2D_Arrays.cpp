#include <iostream> 
using namespace std;
int main(){
    // int arr[3][4]
    int arr[] [4] = {{2,3,5,7},{12,4,6,9},{13,55,31,66}};
    for(int i = 0;i<3;i++){
        for(int j= 0;j<4; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
        
    }

}