#include "Character.h"
#include <iostream>

Character::Character()
{

}

Character::Character(int newId)
{

	charID = newId;

	switch (charID)
	{
	case(0):
	{
		//PAL SPRITES
		characterSheet.loadFromFile("gfx/Characters/friend/danSprites.png");
		setTexture(&characterSheet);

		//Character positions set
		setSize(sf::Vector2f(360.0f, 504.0f));
		setPosition(sf::Vector2f(-100.0f, 150.0f));
		setCollisionBox(0, 0, 220, 504);
		setAlive(false);

		//Initialise different character frames

		//MY CHARACTER SIZE: 240X336

		distance.addFrame(sf::IntRect(480, 336, 240, 336));
		neutral.addFrame(sf::IntRect(0, 0, 240, 336));
		smile.addFrame(sf::IntRect(240, 0, 240, 336));
		side.addFrame(sf::IntRect(480, 0, 240, 336));
		thinking.addFrame(sf::IntRect(0, 336, 240, 336));
		nervous.addFrame(sf::IntRect(240, 336, 240, 336));
		

	};	break;

	case(1):
	{
		//NAT SPRITES
		characterSheet.loadFromFile("gfx/Characters/nat/natSprites.png");
		setTexture(&characterSheet);


		//Character positions set
		setSize(sf::Vector2f(30.0f, 42.0f));
		setPosition(sf::Vector2f(400.0f, 350.0f));
		setCollisionBox(0, 0, 30, 42);
		setAlive(false);

		//Initialise different character frames

		//NAT CHARACTER SIZE: 173 X 243

		distance.addFrame(sf::IntRect(173, 243, 173, 243));
		neutral.addFrame(sf::IntRect(0, 0, 173, 243));
		thinking.addFrame(sf::IntRect(173, 0, 173, 243));
		smile.addFrame(sf::IntRect(346, 0, 173, 243));
		nervous.addFrame(sf::IntRect(0, 243, 173, 243));
		side.addFrame(sf::IntRect(0, 0, 1, 1));

	};	break;

	case(2):
	{
		//Bartender sprites
		characterSheet.loadFromFile("gfx/Characters/bartender/bartenderSprites.png");
		setTexture(&characterSheet);


		//Character positions set
		setSize(sf::Vector2f(120.0f, 168.0f));
		setPosition(sf::Vector2f(288.0f, 208.0f));
		setCollisionBox(0, 0, 120, 168);
		setAlive(false);

		//Initialise different character frames

		//BARTENDER CHARACTER SIZE: 163 X 228

		distance.addFrame(sf::IntRect(0, 0, 163, 228));
		neutral.addFrame(sf::IntRect(326, 0, 163, 228));
		thinking.addFrame(sf::IntRect(163, 0, 163, 228));
		smile.addFrame(sf::IntRect(0, 228, 163, 228));
		nervous.addFrame(sf::IntRect(163, 228, 163, 228));
		side.addFrame(sf::IntRect(0, 0, 1, 1));

	};	break;

	case(3):
	{
		//Creature sprites
		characterSheet.loadFromFile("gfx/Characters/creature/creatureSprites.png");
		setTexture(&characterSheet);


		//Character positions set
		setSize(sf::Vector2f(77.0f, 85.0f));
		setPosition(sf::Vector2f(375.0f, 450.0f));
		setCollisionBox(0, 0, 77, 86);
		setAlive(false);

		//Initialise different character frames

		//CREATURE CHARACTER SIZE: 135 x 189

		distance.addFrame(sf::IntRect(0, 0, 135, 189));
		neutral.addFrame(sf::IntRect(135, 0, 135, 189));
		

	};	break;

	case(4):
	{
		//Socks (Creature 2) sprites
		characterSheet.loadFromFile("gfx/Characters/socks/socksSprites.png");
		setTexture(&characterSheet);


		//Character positions set
		setSize(sf::Vector2f(152.0f, 213.0f));
		setPosition(sf::Vector2f(375.0f, 450.0f));
		setCollisionBox(0, 0, 152, 75);
		setAlive(false);

		//Initialise different character frames

		//SOCKS CHARACTER SIZE: 152 x 213

		distance.addFrame(sf::IntRect(0, 0, 152, 213));
		neutral.addFrame(sf::IntRect(152, 0, 152, 213));
		smile.addFrame(sf::IntRect(0, 213, 152, 213));
		side.addFrame(sf::IntRect(152, 213, 152, 213));
		thinking.addFrame(sf::IntRect(0, 0, 1, 1));


	};	break;

	case(5):
	{
		//Drunkard sprites
		characterSheet.loadFromFile("gfx/Characters/drunkard/drunkardSheet.png");
		setTexture(&characterSheet);


		//Character positions set
		setSize(sf::Vector2f(21.0f, 29.0f));
		setPosition(sf::Vector2f(220, 328));
		setCollisionBox(0, 0, 21, 29);
		setAlive(false);

		//Initialise different character frames

		//DRUNKARD CHARACTER SIZE: 170 x 238

		distance.addFrame(sf::IntRect(170, 238, 170, 238));
		neutral.addFrame(sf::IntRect(0, 0, 170, 238));
		thinking.addFrame(sf::IntRect(170, 0, 170, 238));
		smile.addFrame(sf::IntRect(340, 0, 170, 238));
		side.addFrame(sf::IntRect(0, 238, 170, 238));
		nervous.addFrame(sf::IntRect(1, 1, 0, 0));


	};	break;

	case(6):
	{
		//Fisherman sprites
		characterSheet.loadFromFile("gfx/Characters/fisherman/fishermanSprites.png");
		setTexture(&characterSheet);


		//Character positions set
		setSize(sf::Vector2f(100, 130));
		setPosition(sf::Vector2f(450, 290));
		setCollisionBox(0, 0, 100, 130);
		setAlive(false);

		//Initialise different character frames

		//FISHERMAN CHARACTER SIZE: 225 x 260

		distance.addFrame(sf::IntRect(450, 260, 225, 260));
		neutral.addFrame(sf::IntRect(0, 0, 225, 260));
		thinking.addFrame(sf::IntRect(225, 0, 225, 260));
		smile.addFrame(sf::IntRect(0, 260, 225, 260));
		side.addFrame(sf::IntRect(450, 0, 225, 260));
		nervous.addFrame(sf::IntRect(1, 1, 0, 0));


	};	break;

	}

	//Standard animatic set
	distance.animate(0);
	setTextureRect(distance.getCurrentFrame());


	//Initialised as idle and not alive
	charState = CharacterState::IDLE;
	alive = false;

}

Character::~Character()
{

}

void Character::update(float dt)
{
	if (charState == CharacterState::IDLE)
	{ 
		distance.animate(0);
		setTextureRect(distance.getCurrentFrame());
	}

	else
	{

		switch (charID)
		{
		case(0):
		{
			setSize(sf::Vector2f(360.0, 504.0f));
			setPosition(sf::Vector2f(100.0f, 100.0f));
		};	break;

		case(1):
		{
			setSize(sf::Vector2f(259.0f, 364.0f));
			setPosition(sf::Vector2f(150.0f, 150.0f));
		};	break;

		case(2):
		{
			setSize(sf::Vector2f(290, 405));
			setPosition(sf::Vector2f(150.0f, 150.0f));
		};	break;

		case(3):
		{
			setSize(sf::Vector2f(290, 405));
			setPosition(sf::Vector2f(150.0f, 150.0f));
		};	break;

		case(4):
		{
			setPosition(sf::Vector2f(150, 150));
			setSize(sf::Vector2f(300,360));
		};	break;

		case(5):
		{
			setPosition(sf::Vector2f(150, 150));
			setSize(sf::Vector2f(340, 436));
		};	break;
		

		case(6):
		{
			setPosition(sf::Vector2f(150, 150));
			setSize(sf::Vector2f(340, 436));
		};	break;

		}
	}
}

void Character::setAnimation(int animID)
{
	switch (animID)
	{
	case(0):
	{
		distance.animate(0);
		setTextureRect(distance.getCurrentFrame());
	}; break;

	case(1):
	{
		neutral.animate(0);
		setTextureRect(neutral.getCurrentFrame());
	}; break;

	case(2):
	{
		smile.animate(0);
		setTextureRect(smile.getCurrentFrame());
	}; break;

	case(3):
	{
		side.animate(0);
		setTextureRect(side.getCurrentFrame());
	}; break;

	case(4):
	{
		thinking.animate(0);
		setTextureRect(thinking.getCurrentFrame());
	}; break;

	case(5):
	{
		nervous.animate(0);
		setTextureRect(nervous.getCurrentFrame());
	}; break;

	};
}

void Character::reset(Player* player)
{
	charState = CharacterState::IDLE;

	distance.animate(0);
	setTextureRect(distance.getCurrentFrame());

	switch(charID)
	{
	case(0):
	{
		setPosition(sf::Vector2f(-100.0f, 150.0f));
		setSize(sf::Vector2f(360.0, 504.0));
	};	break;

	case(1):
	{
		setPosition(sf::Vector2f(400.0f, 350.0f));
		setSize(sf::Vector2f(30.0f, 42.0f));
	};	break;

	case(2):
	{
		setSize(sf::Vector2f(120.0f, 168.0f));
		setPosition(sf::Vector2f(288.0f, 208.0f));
	};	break;

	case(3):
	{
		setSize(sf::Vector2f(77.0f, 86.0f));
		setPosition(sf::Vector2f(375.0, 450));
	};	break;

	case(4):
	{

		setSize(sf::Vector2f(152.0f, 213.0f));
		//Socks behaviour dependant on player progress (Come back to this, it actually might all just end up the same)
		
		switch(player->getSocks())
		{
		case(0):
		{
			setPosition(sf::Vector2f(375.0f, 450.0f));
		};	break;

		case(1):
		{
			setPosition(sf::Vector2f(375.0f, 450.0f));
		};	break;

		case(3):
		{
			setPosition(sf::Vector2f(175.0f, 450.0f));
		};	break;

		case(4):
		{
			setPosition(sf::Vector2f(175.0f, 450.0f));
		};	break;

		}
	
	};	break;

	case(5):
	{
		setSize(sf::Vector2f(21.0f, 29.0f));
		setPosition(sf::Vector2f(220, 328));
	};	break;

	case(6):
	{
		setSize(sf::Vector2f(100, 130));
		setPosition(sf::Vector2f(450, 290));
	};	break;

	}
}