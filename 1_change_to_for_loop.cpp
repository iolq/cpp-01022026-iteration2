/* 
1. ปรับโค้ดให้เป็นการใช้ for loop โดยที่ผลลัพธ์ยังออกมาคงเดิม

#input
5

#output
The square of 0 = 0
The square of 1 = 1
The square of 2 = 4
The square of 3 = 9
The square of 4 = 16
The square of 5 = 25
*/

#include <iostream>

using namespace std;

int main(){
    int n;
    int i = 0;
    cin >> n;
    while(i <= n){
        cout << "The square of "<< i << " = "<< i*i << "\n";
        i++;
    }
    return 0;
}