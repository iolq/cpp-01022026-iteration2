/*
2. ปรับโค้ดให้เป็นการใช้ for loop โดยที่ผลลัพธ์ยังออกมาคงเดิม

#input


#output

*/

#include <iostream>

using namespace std;

int main()
{
    int i = 0;
    int j = 0;

    while (i <= 3)
    {
        while (j <= 3)
        {
            cout << i << j << " ";
            j++;
        }
        cout << "\n";
        i++;
        j = 0;
    }
    return 0;
}