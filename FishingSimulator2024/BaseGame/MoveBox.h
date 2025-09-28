#pragma once

#include "BaseClasses/GameObject.h"
#include "BaseClasses/Input.h"
#include "BaseClasses/Collision.h"
#include "Scenes.h"

enum class MovementType { PRIMARY, SECONDARY, TERTIARY, QUAD};

class MoveBox : public GameObject
{
public:
	//Public member functions for the movement box
	MoveBox();
	~MoveBox();

	void dayUpdate(float dt, Scene* currScene);
	void nightUpdate(float dt, NightScene* currScene);
	void handleInput(float dt);

	//Getter and setter for the boxes movement type
	MovementType getMovementType();
	void setMovementType(MovementType setType);

	//Resets collision size for when unnecessary
	void resetter();

private:

	MovementType movementType;

};