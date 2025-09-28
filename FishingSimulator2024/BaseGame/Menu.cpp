#include "Menu.h"
#include <iostream>

Menu::Menu(sf::RenderWindow* win, Input* in, GameState* gs, SoundManager* aud)
{
	//Initialising 'level' objects
	window = win;
	input = in;
	gameState = gs;
	audio = aud;

	//Water effects loaded and played
	audio->addMusic("sfx/water.wav", "water");
	audio->playMusicbyName("water");
	audio->getMusic()->setLoop(true);
	audio->getMusic()->setVolume(100);

	//Hides cursor for new cursor texture to show
	window->setMouseCursorVisible(false);

	//Font for text loaded and set, + text string set
	//Actually its not actually thats a lie yeah actually this doesn't work yet

	//Text font loaded and set
	font.loadFromFile("font/arial.ttf");
	promo.setFont(font);

	//Text variables set
	promo.setCharacterSize(16);
	promo.setPosition(400, 600);
	promo.setFillColor(sf::Color::Red);

	//scene initilaised
	titleScreen.setCurrentScene(Scene::TITLE);

	//Cursor vars initialised
	titleCursor.setInput(in);


}

Menu::~Menu()
{

}

void Menu::update(float dt)
{
	titleScreen.update(dt, NULL, NULL);
	titleCursor.update(dt);
	button.update(dt);

	//If cursor is colliding with button, button reacts
	if (Collision::checkBoxPoint(&button, titleCursor.getPosition()))
	{
		button.collisionResponse(NULL);

		//If mouse is pressed over button, game begins
		if (input->isLeftMouseDown())
		{
			audio->stopAllMusic();	//Title music stopped
			input->setLeftMouse(Input::MouseState::UP);	//Reset mouse state
			gameState->setCurrentState(State::DAY);	//Update game state
		}
	}


}



void Menu::handleInput(float dt)
{
	//If mouse is pressed over button, game begins
	if (Collision::checkBoxPoint(&button, titleCursor.getPosition()) && input->isLeftMouseDown())
	{
		audio->stopAllMusic();	//Title music stopped
		input->setLeftMouse(Input::MouseState::UP);	//Reset mouse state
		gameState->setCurrentState(State::DAY);	//Update game state
	}
}

void Menu::render()
{
	beginDraw();

	window->draw(titleScreen);
	window->draw(promo);
	window->draw(button);
	window->draw(titleCursor);

	endDraw();
}