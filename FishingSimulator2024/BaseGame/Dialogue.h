#pragma once

#include <SFML/Graphics.hpp>
#include "BaseClasses/SoundManager.h"

//#include "Background.h"
#include "Character.h"
#include "Player.h"
#include "Scenes.h"
#include "Interactable.h"

//Enums for different dialogue possibilities
enum class DialogueStage { NONE, STAGE1, STAGE2, STAGE3, STAGE4, STAGE5, STAGE6, STAGE7, STAGE8 , STAGE9, STAGE10, STAGE11};
//enum class DialogueType {CHARACTER, ITEM};

class Dialogue : public GameObject
{
public:

	Dialogue();
	~Dialogue();

	void handleInput(float dt);
	//void update(float dt, Scene currScene);
	void dayUpdate(float dt, Scene currScene, int currDay, Character* charCurr);

	//NIGHTT UPDATES
	void nightUpdate1(float dt, NightScene currScene, Player* player, Character* currChar);
	void nightUpdate2(float dt, NightScene currScene, Player* player, Character* currChar);
	void nightUpdate3(float dt, NightScene currScene, Player* player, Character* currChar);

	void setCurrentStage(DialogueStage newStage);

	//Different days different dialogue

	void day1(Scene currScene, Character* currChar);
	void day2(Scene currScene, Character* currChar);
	void day3(Scene currScene, Character* currChar);
	void day4(Scene currScene, Character* currChar);
	void day5(Scene currScene, Character* currChar);
	void day6(Scene currScene, Character* currChar);
	void day7(Scene currScene, Character* currChar);


	//TEXT GETTERS

	sf::Text* getName()
	{
		return &name;
	}

	sf::Text* getLine()
	{
		return &line;
	}

	private:

	//Text variables for each line
	sf::Text name;
	sf::Text line;

	//Font object for text
	sf::Font textFont;

	DialogueStage stage;

	//SoundManager
	//SoundManager* audio;

};