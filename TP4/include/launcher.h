#ifndef LAUNCHER_H
#define LAUNCHER_H

class Obstacle;
/**
 * @class Launcher
 * @brief Représente un lanceur de palet
 */

class Launcher {
private:
    Obstacle* _next;
    bool _destroy = false;
public:
    Launcher(Obstacle* next);
    ~Launcher();
    void launch();
    Launcher(const Launcher&) = delete;
    Launcher& operator=(const Launcher&) = delete;
};

#endif