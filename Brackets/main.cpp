#include <iostream>
#include "Brackets.h"
#include "Printer.h"

using namespace std;

int main() {

    
    string str;
    cout << "Enter string: ";
    getline(cin, str);

    if (checkBrackets(str)) {
        cout << "Correct string\n";
    }

    
    PrinterQueue printer;

    printer.addJob("Alice", 2);
    printer.addJob("Bob", 5);
    printer.addJob("Charlie", 1);

    printer.process();

    cout << "\nHistory:\n";
    printer.showHistory();

    return 0;
}