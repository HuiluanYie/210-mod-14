// COMSC-210 | Lab 37 | Huiluan Yie
#include <iostream>
#include <fstream>
#include <map>
#include <list>
using namespace std;

// Function prototype
int gen_hash_index(string);

int main() {
    string s;
    int sum = 0;
    int i;

    map hash_table

    // file input
    ifstream fin("lab-37-data.txt");
    if (!fin)
    {
        cout << "Failed to open file.\n";
        return -1;
    }

    while (fin >> s)
    {
        // summing and output
        sum += gen_hash_index(s);
    }
    cout << sum;
    
    return 0;
}

int gen_hash_index(string s)
{
    // gen_hash_index() receives a single string and returns the sum of 
    //      that string's character's ASCII values as the hash index
    // arguments: the string
    // returns: the hash index
    int sum = 0;
    for (char c : s)
    {
        sum += (int)c;
    }
    return sum;
}
