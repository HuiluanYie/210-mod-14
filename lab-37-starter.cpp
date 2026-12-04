// COMSC-210 | Lab 38 | Huiluan Yie
#include <iostream>
#include <fstream>
#include <map>
#include <list>
using namespace std;

const int C = 100;

// Function prototype
int gen_hash_index(string);
void print(const map<int, list<string>>&);
void search_key(const map<int, list<string>>&, int);

int main() {
    string s;
    int i;
    
    int choice;

    map < int, list < string >> hash_table;

    // file input
    ifstream fin("lab-37-data.txt");
    if (!fin) {
        cout << "Failed to open file.\n";
        return -1;
    }

    while (fin >> s) {
        // put the data into the hash table
        i = gen_hash_index(s);
        hash_table[i].push_front(s);
    }
    fin.close();

    do
    {
        // menu
        cout << "\n========== HASH TABLE MENU ==========\n";
        cout << "1. Print the first 100 entries\n";
        cout << "2. Search for a key\n";
        cout << "3. Add a key\n";
        cout << "4. Remove a key\n";
        cout << "5. Modify a key\n";
        cout << "6. Exit\n";
        cout << "Choice --> ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            print(hash_table);
            break;

        case 2:
            cout << "Enter the hash index to search for: ";
            cin >> i;
            search_key(hash_table, i);
            break;

        case 3:
            /* code */
            break;

        case 4:
            /* code */
            break;

        case 5:
            /* code */
            break;

        case 6:
            /* code */
            break;
        
        default:
            break;
        }
    } while (choice != 6);
    
    return 0;
}

// function definition
int gen_hash_index(string s) {
    // gen_hash_index() receives a single string and returns the sum of 
    //      that string's character's ASCII values as the hash index
    // arguments: the string
    // returns: the hash index
    int sum = 0;
    for (char c: s) {
        sum += (int) c;
    }
    return sum;
}

void print(const map<int, list<string>>& t)
{
    // print() output the first 100 map entries
    // arguments: the hash table
    // returns: none
    int c = 0;
    for (auto entry: t) {
        if (c >= C) {
            break;
        }

        cout << entry.first << endl;

        for (string code: entry.second) {
            cout << "\t" << code;
        }
        cout << endl;

        c++;
    }
}

void search_key(const map<int, list<string>>& t, int k)
{
    // search_key() search for a key and output the number of codes associated
    // arguments: the hash table, and the key to search for
    // returns: none
    for (auto entry: t) {
        if (entry.first == k) {
            cout << "Hash index " << k << " found";
            cout << " with " << entry.second.size() << " codes.\n";
            return;
        }
    }
    cout << "Hash index " << k << " not found.\n";
}