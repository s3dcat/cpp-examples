#include <iostream>
#include <random>

using namespace std;

int main() {
    cout << "--- Welcome to the random value generator program! ---" << endl;

    random_device rd;
    mt19937 gen(rd());

    uniform_int_distribution<> dist(1, 100);

    cout << "Random value: " << dist(gen) << std::endl;
}