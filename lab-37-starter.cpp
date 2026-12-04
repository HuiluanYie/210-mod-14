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
bool search_code(const map<int, list<string>>&, string);
void add_code(map<int, list<string>>&, string);
void remove_code(map<int, list<string>>&, string);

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
            cout << "Enter the code to search for: ";
            cin >> s;

            if (search_code(hash_table, s))
            {
                cout << s << " was found.\n";
            }
            else 
            {
                cout << s << " not found.\n";
            }
            
            break;

        case 3:
            cout << "Enter the code to add: ";
            cin >> s;
            add_code(hash_table, s);
            break;

        case 4:
            cout << "Enter the code to remove: ";
            cin >> s;
            remove_code(hash_table, s);
            break;

        case 5:
            cout << "Enter the code to modify: ";
            cin >> s;
            remove_code(hash_table, s);
            cout << "Enter the code it change to: ";
            cin >> s;
            add_code(hash_table, s);
            break;

        case 6:
            cout << "Exiting program.";
            break;
        
        default:
            cout << "Invalid choice.";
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

bool search_code(const map<int, list<string>>& t, string c)
{
    // search_code() search for a code
    // arguments: the hash table, and the code to search for
    // returns: whether the code is found

    // find the index where it's stored
    int i = gen_hash_index(c);
    for (auto entry: t) {
        if (entry.first == i) {
            for (string s : entry.second)
            {
                if (s == c)
                {
                    return true;
                }
            }
        }
    }
    return false;
}

void add_code(map<int, list<string>>& t, string c)
{
    // add_code() add a code
    // arguments: the hash table, and the code to add
    // returns: none

    // find the index where to stored
    int i = gen_hash_index(c);
    // store the code
    t[i].push_back(c);
}

void remove_code(map<int, list<string>>& t, string c)
{
    // remove_code() remove a code
    // arguments: the hash table, and the code to remove
    // returns: none

    if (!search_code(t, c))
    {
        cout << c << " not in table.\n";
        return;
    }

    // find the index where it's stored
    int i = gen_hash_index(c);
    // remove the code
    t[i].remove(c);
    if (t[i].empty())
    {
        t.erase(i);
    }
}
