#include "Cursor.h"

Cursor::Cursor()
{
	//Cursor texture sheet loaded and set
	cursorTexture.loadFromFile("gfx/cursor.png");
	setTexture(&cursorTexture);

	//Important cursor variables set
	setSize(sf::Vector2f(24.0f, 24.0f));

	//Cursor animation frames set
	idleCursor.addFrame(sf::IntRect(0, 0, 16, 16));
	move.addFrame(sf::IntRect(16, 0, 16, 16));
	interact.addFrame(sf::IntRect(0, 16, 16, 16));

}

Cursor::~Cursor()
{

}

void Cursor::update(float dt)
{
	idleCursor.animate(0);
	setTextureRect(idleCursor.getCurrentFrame());

	//Each frame, cursor relocates to actual mouse cursor location
	setPosition(sf::Vector2f(input->getMouseX(), input->getMouseY()));
}

void Cursor::handleInput(float dt)
{

}

//Collision responses
void Cursor::collisionResponseMove()
{
	move.animate(0);
	setTextureRect(move.getCurrentFrame());
}

void Cursor::collisionResponseInteract()
{
	interact.animate(0);
	setTextureRect(interact.getCurrentFrame());

}

