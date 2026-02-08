#include <cpr/cpr.h>
#include <iostream>
// using namespace std; // This line is commented out to avoid potential conflicts with cpr's `Get` function if `using namespace std;` is used globally.
// using namespace cpr; // This line is commented out to avoid potential conflicts with cpr's `Get` function if `using namespace cpr;` is used globally.

int main() {
    string username = "Nithwin";
    auto response = cpr::Get(cpr::Url{"https://api.github.com/users/" + username},
                             Header{{"User-Agent", "cpr-agent"}});

    std::cout << "Status: " << response.status_code << "\n"; // Explicitly use std::cout
    std::cout << "Body:\n" << response.text << std::endl;   // Explicitly use std::cout and std::endl

    return 0;
}