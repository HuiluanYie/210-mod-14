// COMSC-210 | Lab 37 | Huiluan Yie
#include <iostream>
#include <fstream>
#include <map>
#include <list>
using namespace std;

const int C = 100;

// Function prototype
int gen_hash_index(string);

int main() {
    string s;
    int i;
    int c = 0;

    map<int, list<string>> hash_table;

    // file input
    ifstream fin("lab-37-data.txt");
    if (!fin)
    {
        cout << "Failed to open file.\n";
        return -1;
    }

    while (fin >> s)
    {
        // put the data into the hash table
        i = gen_hash_index(s);
        hash_table[i].push_front(s);
    }
    fin.close();

    // output the first 100 map entries
    for (auto entry : hash_table)
    {
        if (c >= C)
        {
            break;
        }
        
        cout << entry.first << endl;

        for (string code : entry.second)
        {
            cout << "\t" << code;
        }
        cout << endl;

        c++;
    }
    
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
