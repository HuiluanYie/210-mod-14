// COMSC-210 | Lab 37 | Huiluan Yie
#include <iostream>
using namespace std;

// Function prototype
int sum_ascii(string);

int main() {
    string test = "ABC";
    // 'A' = 65, 'B' = 66, 'C' = 67
    // 198
    cout sum_ascii();
    

    return 0;
}

/* 
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/


int sum_ascii(string s)
{
    // sum_ascii() receives a single string and returns the sum of that string's character's ASCII values
    // arguments: the string
    // returns: the sum
    int sum = 0;
    for (char c : s)
    {
        sum += (int)c;
    }
    return sum;
}
