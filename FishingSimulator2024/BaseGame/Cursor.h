#pragma once

#include "BaseClasses/GameObject.h"
#include "BaseClasses/Input.h"
#include "BaseClasses/Animation.h"


class Cursor : public GameObject
{
public:
	//Public member functions for cursor
	Cursor();
	~Cursor();

	void update(float dt);
	void handleInput(float dt);

	//Different collision responses for cursor
	void collisionResponseMove();
	void collisionResponseInteract();

private:
	//Private member variables for cursor class
	sf::Texture cursorTexture;

	//Animation variables created
	Animation interact;
	Animation idleCursor;
	Animation move;
};