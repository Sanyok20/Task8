#include <iostream>
#include <windows.h>
#include <cmath>
using namespace std;

void calculatePow(int base, float exponent)
{
    cout << "Число " << base << " в " << exponent << " степені = " << pow(base, exponent) << "\n";
}

void returnSum(int num1, int num2)
{
    int sum_of_numbers = 0;
    for (size_t i = num1 + 1; i < num2; i++)
    {
        sum_of_numbers += i;
    }
    cout << "Сума чисел в діапазоні від " << num1 << " до " << num2 << " = " << sum_of_numbers << "\n";
}

void searchPerfect(int start, int finish)
{
    int count_perfect = 0;
    cout << "Досконалі числа : ";
    for (size_t i = start + 1; i < finish; i++)
    {
        int number = i;
        int sum_of_divisors = 0;
        for (size_t j = 1; j < number; j++)
        {
            if (number % j == 0)
            {
                sum_of_divisors += j;
            }
        }
        if (sum_of_divisors == number)
        {
            cout << number << " ";
            count_perfect += 1;
        }
    }
    cout << "\nЇхня кількість = " << count_perfect << "\n";
}

void printCard(string rank, char suit)
{
    cout << "-----------\n";
    cout << "| " << rank << "       |\n";
    cout << "| " << suit << " " << suit << " " << suit << " " << suit << " |\n";
    cout << "| " << suit << " " << suit << " " << suit << " " << suit << " |\n";
    cout << "| " << suit << " " << suit << " " << suit << " " << suit << " |\n";
    cout << "| " << suit << " " << suit << " " << suit << " " << suit << " |\n";
    cout << "|       " << rank << " |\n";
    cout << "-----------\n";
}

void checkLucky(int num)
{
    int first_digit = num / 100000 % 10;
    int second_digit = num / 10000 % 10;
    int third_digit = num / 1000 % 10;
    int fourth_digit = num / 100 % 10;
    int fifth_digit = num / 10 % 10;
    int sixth_digit = num % 10;
    if (first_digit + second_digit + third_digit == fourth_digit + fifth_digit + sixth_digit)
    {
        cout << "Щаслвие число\n";
    }
    else
    {
        cout << "Число не є щасливим\n";
    }
}

void searchKey(int arr[], int key, const int size = 5)
{
    for (size_t i = 0; i < size; i++)
    {
        cout << "Введіть елемент масиву : ";
        cin >> arr[i];
    }
    int index = 0;
    bool flag = false;
    for (size_t i = 0; i < size; i++)
    {
        if (key == arr[i])
        {
            flag = true;
            index = i;
            break;
        }
        else
        {
            flag = false;
        }
    }
    if (flag)
    {
        cout << "Ключ знайдено, його індекс = " << index << "\n";
    }
    else
    {
        cout << "Ключ не знайдено\n";
    }

}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int base;
    float exponent;
    cout << "Введіть основу степеня : ";
    cin >> base;
    cout << "Введіть показник степеня : ";
    cin >> exponent;
    calculatePow(base, exponent);
    cout << "------------------------\n";
    int num1, num2;
    cout << "Введіть перше число : ";
    cin >> num1;
    cout << "Введіть друге число : ";
    cin >> num2;
    returnSum(num1, num2);
    cout << "---------------------------------------\n";
    int start, finish;
    cout << "Введіть початок інтервалу : ";
    cin >> start;
    cout << "Введіть кінець інтервалу : ";
    cin >> finish;
    searchPerfect(start, finish);
    cout << "------------------\n";
    string rank;
    char suit;
    cout << "Введіть ранг карти(A, K, Q, J, 10) : ";
    cin >> rank;
    cout << "Введіть масть карти(h, d, c, s) : ";
    cin >> suit;
    printCard(rank, suit);
    cout << "-----------\n";
    int num;
    cout << "Введіть число : ";
    cin >> num;
    checkLucky(num);
    cout << "-------------------\n";
    const int size = 5;
    int arr[size];
    int key;
    cout << "Введіть ключ для пошуку : ";
    cin >> key;
    searchKey(arr, key, size);
    cout << "------------------------------\n";
}