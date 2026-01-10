#include <iostream>
#include <sstream>
using namespace std;

int main()
{
    string line;

    while (getline(cin, line))
    {
        stringstream ss(line);
        int num;
        int total = 0;

        // Read first number
        if (!(ss >> num)) continue;

        if (num == 0) break;   // terminating line

        total += num;

        // Read rest of the numbers
        while (ss >> num) {
            total += num;
        }

        cout << total << endl;
    }
}
