#ifndef PLAYERCAR_H
#define PLAYERCAR_H

#include "Car.h"

class PlayerCar : public Car {
public:
    PlayerCar(float x, float y);
    void move() override;
};

#endif
