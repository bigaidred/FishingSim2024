#include "EndScreen.h"

EndScreen::EndScreen(sf::RenderWindow* hwnd, Input* in, GameState* gs, SoundManager* aud)
{
	window = hwnd;
	input = in;
	gameState = gs;
	audio = aud;

	//Hides cursor for new cursor texture to show
	window->setMouseCursorVisible(false);

	background.setInput(input);
	background.setWindow(window);

	//Background set for game start
	background.endActivation();
	background.setSize(sf::Vector2f(700.0f, 700.0f));
	background.setScale(1.5, 1.5f);

}

EndScreen::~EndScreen()
{

}

void EndScreen::update(float dt)
{

}

void EndScreen::handleInput(float dt)
{

}

void EndScreen::render()
{
	beginDraw();

	window->draw(background);

	endDraw();
}