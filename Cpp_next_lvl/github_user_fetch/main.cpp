#include <iostream>
#include <string>
#include <cpr/cpr.h>
#include <nlohmann/json.hpp>

using json = nlohmann::json;
using namespace std;
using namespace cpr;

int main() {
    string username;
    cout << "Enter GitHub username: ";
    cin >> username;

    Response r = Get(Url{"https://api.github.com/users/" + username});

    if (r.status_code == 200) {
        json user_data = json::parse(r.text);
        cout << "Name: " << user_data["name"] << endl;
        cout << "Bio: " << user_data["bio"] << endl;
        cout << "Public Repos: " << user_data["public_repos"] << endl;
    } else {
        cerr << "Error fetching user data. Status code: " << r.status_code << endl;
    }

    return 0;
}
