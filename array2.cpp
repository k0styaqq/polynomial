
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
    float nums[SIZE]{0};
    int i;
    for ( i = 0;i<user_size;i++) {
        cout << "введите значение массива с индексом " << i << " :";
        cin>> nums[i];
        
    }
    cout << endl;
    cout << "введите значение x : ";
    int sum = 0;
    int x;
    cin >> x;
    for (int j = 0;j < user_size;j++) {
        sum += nums[j] * pow(x, j);
    }
    cout <<"значение палинома :"<< sum;






    

    
    
    return 0;
}