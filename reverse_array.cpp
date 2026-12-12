/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int SIZE = 9;

int main()
{
    int numbers[SIZE];

    srand(time(0));

for (int i = 0; i < SIZE; i++)
{
    numbers[i] = rand() % 100 + 1;
}
    cout << "Original array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    int left_index = 0;
    int right_index = SIZE - 1;
    int temp;

    while (left_index < right_index)
    {
        temp = numbers[left_index];
        numbers[left_index] = numbers[right_index];
        numbers[right_index] = temp;

        left_index++;
        right_index--;
    }

    cout << "Reversed array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}
