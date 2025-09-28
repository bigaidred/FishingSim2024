#include "Button.h"
#include <iostream>

Button::Button()
{
	//Load and set button texture
	playButton.loadFromFile("gfx/playButton.png");
	setTexture(&playButton);

	//Important button variables initialised on spawning
	setSize(sf::Vector2f(150.0f, 92.0f));
	setCollisionBox(0, 0, 150.0f, 92.0f);
	setPosition(sf::Vector2f(250.0f, 450.0f));

	//Adding animation frames
	idleButton.addFrame(sf::IntRect(0, 0, 300, 184));
	selectButton.addFrame(sf::IntRect(0, 184, 300, 184));

	//Sets button to spawn with idle animation
	idleButton.animate(0);
	setTextureRect(idleButton.getCurrentFrame());
}

Button::~Button()
{

}

void Button::update(float dt)
{
	idleButton.animate(0);
	setTextureRect(idleButton.getCurrentFrame());
}

void Button::collisionResponse(GameObject* collider)
{
	//Changes button texture when hovered over
	selectButton.animate(0);
	setTextureRect(selectButton.getCurrentFrame());
}

void Button::handleInput(float dt)
{

}