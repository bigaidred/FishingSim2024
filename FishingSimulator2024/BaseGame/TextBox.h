#pragma once

#include "BaseClasses/GameObject.h"

//enum class TextStage{NONE, STAGE1};
//enum class TextScene {ROOFINTRO, BEDROOMINTRO};
//enum class CharacterName {PLAYER};


class TextBox : public GameObject
{
public:
	//Public member functions
	TextBox();
	~TextBox();

	void update(float dt);

	

private:

	//Private member variables

	//Texture for text box loaded
	sf::Texture textBoxTexture;
};
