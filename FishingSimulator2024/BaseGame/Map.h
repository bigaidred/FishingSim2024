#pragma once

#include "BaseClasses/GameObject.h"
#include "BaseClasses/Animation.h"
#include "Scenes.h"


class Map : public GameObject
{
public:
	
	Map();
	~Map();

	void update(float dt, NightScene* currScene);
	void handleInput(float dt);

private:

	sf::Texture mapTexture;

	Animation gate;
	Animation hillPath;
	Animation corner;
	Animation crossroads;
	Animation backroad;
	Animation mainStreet;
	Animation mainStreet2;
	Animation supermarket;
	Animation trainStation;
	Animation park;
	Animation oceanView;
	Animation forestPath;
	Animation bar;

};

