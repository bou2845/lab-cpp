#include <iostream>
#include "launcher.h"
#include "counter.h"
int main () {
    Counter *counter = new Counter(nullptr);
    Launcher launcher(counter);
    launcher.launch();
    std::cout << "Counter value: " << counter->getCount() << std::endl;
    delete counter;
    return 0;
}