#include <iostream>
#include <stack>
using namespace std;

stack<int> removeSameValue(stack<int>& prime) {
    stack<int> result;
    while (!prime.empty()) {
        int current = prime.top();
        prime.pop();

        if (result.empty() || result.top() != current) {
            result.push(current);
        }
        else {
            result.pop();
        }
    }
    return result;
}

int main()
{
    int n;
    cin >> n;

    stack<int> numbers;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        numbers.push(num);
    }

    stack<int> renum = removeSameValue(numbers);

    if (renum.empty()) {
        cout << "NULL";
    }
    else {
        while (!renum.empty()) {
            cout << renum.top() << " ";
            renum.pop();
        }
    }

    return 0;
}