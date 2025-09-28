#pragma once

#include "BaseClasses/GameObject.h"
#include "BaseClasses/Input.h"
#include "BaseClasses/Animation.h"
#include "BaseClasses/Collision.h"

class Button : public GameObject
{
public:

	//Public member functions
	Button();
	~Button();

	void update(float dt);
	void handleInput(float dt);

	void collisionResponse(GameObject* collider);

private:
	//Private member variables
	sf::Texture playButton;

	Animation idleButton;
	Animation selectButton;

};