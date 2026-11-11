
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include "header.h"
using namespace std;




    

int main(){
    setlocale(LC_ALL, "RU");
    const int SIZE = 100;
    const int SIZE2=100;
    int user_size;
    cout << "введите количество элементов массива (1 до 100)" << endl;
    cin >> user_size;
    int nums[SIZE]{0};
    for (int i = 0;i<user_size;i++) {
        cout << "введите значение массива с индексом " << i << " :";
        cin>> nums[i];
    }
    cout << endl;
    int nums2[]{ 0 };
    for (int j = 0;j < user_size;j++) {
        if(j%2==0){
            swap(nums[j], nums[j+1]);
        }
        cout << nums[j] << endl;
    }
    


    




    
    
    return 0;
}