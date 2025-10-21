#ifndef LAUNCHER_H
#define LAUNCHER_H
#include <iostream>

class Launcher {
private:
public:
    void launch();

    Launcher(const Launcher&) = delete;
    Launcher& operator=(const Launcher&) = delete;
};

#endif