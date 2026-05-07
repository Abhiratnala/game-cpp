#ifndef ENEMYCAR_H
#define ENEMYCAR_H

#include "Car.h"

class EnemyCar : public Car {
public:
    EnemyCar(float x, float y, float spd);
    void move() override;
    bool isOffScreen();
};

#endif
