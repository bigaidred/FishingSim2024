#pragma once

#include <SFML/Graphics.hpp>
#include "BaseClasses/Level.h"

#include "Cursor.h"
#include "Background.h"
#include "Character.h"
#include "TextBox.h"
#include "Player.h"


class DayLevel : Level {
public:
	DayLevel(sf::RenderWindow* hwnd, Input* in, GameState* gs, SoundManager* aud);
	~DayLevel();

	void handleInput(float dt) override;
	void update(float dt);

	void dayUpdate(float dt);
	void nightUpdate(float dt);
	void render();

private:

	// Private variables for day levels

	//Private objects created
	Cursor cursor;
	Background background;

	//Text and font objects created
	sf::Text dayText;
	sf::Text instructions;

	sf::Font textFont;

	//Other important objects

	Character pal = Character(0);
	TextBox textBox;
	Player player;

	//Bool sets game in and out of transition phase when necessary
	bool transition;
	bool instructionsAlive;
	int day;

	//Where characters and interactables reside in same scene, distinction must be made
	bool charInteraction;

	float timeLog;
	bool indoors;

	//Ending vars

	bool badEnd;

};