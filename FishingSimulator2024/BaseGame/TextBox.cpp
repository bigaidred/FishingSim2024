#include "textBox.h"

TextBox::TextBox()
{
	//Text box texture loaded and set
	textBoxTexture.loadFromFile("gfx/textBox.png");
	setTexture(&textBoxTexture);

	//Text box details set
	setSize(sf::Vector2f(1200.0f, 250.0f));
	setPosition(sf::Vector2f(0.0f, 450.0f));
}

TextBox::~TextBox()
{

}

void TextBox::update(float dt)
{

}