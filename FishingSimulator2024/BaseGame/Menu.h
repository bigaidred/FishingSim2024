#pragma once

#pragma once

#include <SFML/Graphics.hpp>
#include "BaseClasses/Level.h"
#include "BaseClasses/Input.h"
#include "BaseClasses/SoundManager.h"
#include "BaseClasses/GameState.h"
#include "BaseClasses/Collision.h"

#include "Background.h"
#include "Cursor.h"
#include "Button.h"


class Menu : public Level
{

public:

	Menu(sf::RenderWindow* win, Input* in, GameState* gs, SoundManager* aud);
	~Menu();

	void handleInput(float dt) override;
	void update(float dt) override;
	void render();

private:
	//Initialising private variables

	sf::Text promo;
	sf::Font font;

	//No audio system needed for menu background
	Background titleScreen = Background();
	Cursor titleCursor;
	Button button;
};