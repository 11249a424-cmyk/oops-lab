#include <iostream>
using namespace std;

int main() {
    // Every CGI program must print a content-type header first
    cout << "Content-type: text/html\n\n";
    
    cout << "<html><body>";
    cout << "<h1>Hello from C++ Web Server!</h1>";
    cout << "<p>This page was generated using a C++ CGI script.</p>";
    cout << "</body></html>";

    return 0;
}

