#pragma once

#include <SFML/Graphics.hpp>
#include "BaseClasses/Level.h"

#include "Background.h"


class EndScreen : Level {

public:
	EndScreen(sf::RenderWindow* hwnd, Input* in, GameState* gs, SoundManager* aud);
	~EndScreen();

	void update(float dt);
	void handleInput(float dt);
	void render();


private:

	// Private variables for day levels

	//Private objects created
	Background background;

};