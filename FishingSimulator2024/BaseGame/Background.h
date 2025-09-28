#pragma once


#include "BaseClasses/GameObject.h"
#include "BaseClasses/Animation.h"
#include "BaseClasses/GameState.h"
#include "BaseClasses/SoundManager.h"

#include "Fish.h"

//This is different to the original game!
//We're gonna have these linked to the background instead of levels
//Will need to create a getter for each box, but will be significantly easier to update in relation to the scene
#include "MoveBox.h"
#include "Scenes.h"
#include "Interactable.h"
#include "Dialogue.h"
#include "Map.h"

enum class Time {DAY, NIGHT};

class Background : public GameObject
{
public:

	Background();
	~Background();

	void handleInput(float dt);
	void update(float dt, int day, Player* player);

	//Functions to move the player based on which direction they choose
	void primaryMovement();
	void secondaryMovement();
	void tertiaryMovement();
	void quadMovement();

	//Interactablre items setup

	void interactableSetup();

	//Update interactables

	void interactablesUpdate();

	//Set endgame

	void endActivation();

	//Scene getter and setter
	Scene getCurrentScene();
	void setCurrentScene(Scene newScene);

	NightScene getNightScene()
	{
		return nightScene;
	}

	void setNightScene(NightScene newNightScene);

	//Gets moveboxes
	//This will be used for collisions
	MoveBox* getMoveBox1()
	{
		return &movement1;
	}

	MoveBox* getMoveBox2()
	{
		return &movement2;
	}

	MoveBox* getMoveBox3()
	{
		return &movement3;
	}

	MoveBox* getMoveBox4()
	{
		return &movement4;
	}

	//Get dialogue
	Dialogue* returnDialogue()
	{
		return &dialogue;
	}

	//Fish getter
	Fish* getFish()
	{
		return &fish;
	}

	Map* getMap()
	{
		return &map;
	}

	void resetFish()
	{
		fish.setFishStatus(FishStatus::IDLE);
	}

	//Time Getter

	Time getSceneTime()
	{
		return sceneTime;
	}

	void setSceneTime(Time newTime)
	{
		sceneTime = newTime;
	}

	//Get interactables
	std::vector<Interactable*> getInteractables()
	{
		return interactables;
	}

	std::vector<Character*> getCharacters()
	{
		return characters;
	}


private:
	//Initialising private variables

	//Background texture object created
	sf::Texture backgroundTexture;
	sf::Texture nightTexture;
	sf::Texture endTexture;

	//Scene enum created
	Scene scene;
	NightScene nightScene;

	//Movement box zones
	MoveBox movement1;
	MoveBox movement2;
	MoveBox movement3;
	MoveBox movement4;

	//Audio System
	
	//SoundManager* audio;

	//Dialogue created

	Dialogue dialogue;

	//Interactables

	std::vector <Interactable*> interactables;

	//Characters
	std::vector <Character*> characters;

	//INTERACTABLE TEXTURES

	sf::Texture shoe;
	sf::Texture tentacle;
	sf::Texture hand;
	sf::Texture shiny;

	//Interactables animations

	Animation tentacleAnimation;
	Animation shineAnimation;

	//FISH
	
	Fish fish;

	//Float keeps track of time for fish locatoin randomisation
	float time = 0.0;

	//Map
	Map map;

	//Animation objects

	Animation titleScreen;

	Animation transition;

	Animation path1;
	Animation path2;
	Animation path3;
	Animation path4;
	Animation path5;
	Animation path6;

	Animation bridge;

	Animation fishing;
	Animation corpse;

	Animation emptyDam;

	Animation letsGoFishing;

	Animation underwater;
	
	//Enum to track time of day

	Time sceneTime;

};