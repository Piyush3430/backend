#include <iostream>
#include <map>
#include <string>
using namespace std;

int main()
{
    map<string, int> populationmap;
    populationmap.insert({"MH", 122});
    populationmap.insert({"UP", 139});
    populationmap.insert({"MP", 129});
    populationmap.insert({"AP", 110});
    populationmap.insert({"Jk", 170});
    populationmap.insert({"PN", 110});
    populationmap.insert({"GJ", 140});
    populationmap.insert({"GO", 99});
    populationmap.insert({"TN", 45});

    for (const auto &it : populationmap)
    {
        cout << it.first << endl;
    }
    cout << endl;

    string state;
    cout << "enter the state name ";
    getline(cin, state);

    auto it = populationmap.find(state);
    if (it != populationmap.end())
    {
        cout << "the population of " << state << " is " << it->second << " million" << endl;
    }
    else
    {
        cout << "state not found " << endl;
    }

    return 0;
}