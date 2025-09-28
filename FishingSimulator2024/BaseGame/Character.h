#pragma once

#include "BaseClasses/GameObject.h"
#include "BaseClasses/Animation.h"
#include "Player.h"

enum class CharacterState {TALKING, IDLE};

class Character : public GameObject
{
public:

	//ID LINKS:
	//DAN - 0
	//NAT - 1
	//BARTENDER - 2
	//ENZO - 3
	//SOCKS - 4
	//DRUNKARD - 5
	//FISHERMAN - 6

	Character();
	Character(int newId);
	~Character();

	void update(float dt);

	void setAnimation(int animID);

	void reset(Player* player);

	void updateState()
	{
		if (charState == CharacterState::IDLE)
		{
			charState = CharacterState::TALKING;
		}

		else
		{
			charState = CharacterState::IDLE;
		}
	}

	CharacterState getCharState()
	{
		return charState;
	}

	int getID()
	{
		return charID;
	}


private:

	sf::Texture characterSheet;

	int charID;

	//Animation objects for characters
	Animation distance;
	Animation neutral;
	Animation smile;
	Animation thinking;
	Animation nervous;
	Animation side;

	CharacterState charState;
};

