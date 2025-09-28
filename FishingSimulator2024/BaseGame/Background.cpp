#include "Background.h"
#include <iostream>

Background::Background()
{
	
	//Load and set background sheet
	backgroundTexture.loadFromFile("gfx/backgrounds.png");
	nightTexture.loadFromFile("gfx/nightBackgrounds.png");
	endTexture.loadFromFile("gfx/endscreen.png");

	setTexture(&backgroundTexture);

	shoe.loadFromFile("gfx/shoe.png");
	tentacle.loadFromFile("gfx/tentacleSheet.png");
	hand.loadFromFile("gfx/hand.png");
	shiny.loadFromFile("gfx/shiny.png");

	//Initialise important variables for background
	setPosition(sf::Vector2f(0.0f, 0.0f));
	setSize(sf::Vector2f(650.0f, 650.0f));

	//Initialise different background animation frames
	titleScreen.addFrame(sf::IntRect(0, 0, 325, 325));

	path1.addFrame(sf::IntRect(325, 0, 325, 325));
	path2.addFrame(sf::IntRect(650, 0, 325, 325));
	path3.addFrame(sf::IntRect(0, 325, 325, 325));
	path4.addFrame(sf::IntRect(325, 325, 325, 325));
	path5.addFrame(sf::IntRect(650, 325, 325, 325));

	path6.addFrame(sf::IntRect(0, 650, 325, 325));

	bridge.addFrame(sf::IntRect(325, 650, 325, 325));
	emptyDam.addFrame(sf::IntRect(650, 650, 325, 325));
	fishing.addFrame(sf::IntRect(0, 975, 325, 325));
	corpse.addFrame(sf::IntRect(325, 975, 325, 325));

	letsGoFishing.addFrame(sf::IntRect(650, 978, 322, 322));

	underwater.addFrame(sf::IntRect(0, 1300, 325, 325));
	underwater.addFrame(sf::IntRect(325, 1300, 325, 325));
	underwater.addFrame(sf::IntRect(650, 1300, 325, 325));

	underwater.setFrameSpeed(1.0f/3.0f);

	//Move box types set
	movement1.setMovementType(MovementType::PRIMARY);
	movement2.setMovementType(MovementType::SECONDARY);
	movement3.setMovementType(MovementType::TERTIARY);
	movement4.setMovementType(MovementType::QUAD);

	scene = Scene::PATH1;
	nightScene = NightScene::GATE;

	//Time set at day
	sceneTime = Time::DAY;

	//INTERACTABLES CREATED

	for (int i = 0; i < 7; i++)
	{
		interactables.push_back(new Interactable);
	}

	//CHARACTERS CREATED (pal excluded)
	for (int i = 1; i < 7; i++)
	{
		characters.push_back(new Character(i));
	}

}

Background::~Background()
{

}

void Background::endActivation()
{
	setTexture(&endTexture);
}

void Background::interactableSetup()
{
	//HOME SET
	interactables[1]->setPosition(528, 436);
	interactables[1]->setAlive(false);
	interactables[1]->setCollisionBox(0, 0, 80, 88);

	//SHOE SET

	interactables[0]->setPosition(sf::Vector2f(316, 372));
	interactables[0]->setSize(sf::Vector2f(15, 15));
	interactables[0]->setCollisionBox(0, 0, 15, 15);
	interactables[0]->setTexture(&shoe);
	interactables[0]->setAlive(false);

	//Tentacle setup
	interactables[2]->setPosition(sf::Vector2f(70.0f, 222.0f));
	interactables[2]->setSize(sf::Vector2f(52, 40));
	interactables[2]->setCollisionBox(0, 0, 52, 40);
	interactables[2]->setTexture(&tentacle);
	interactables[2]->setAlive(false);

	//ANIMATION FRAMES SET
	tentacleAnimation.addFrame(sf::IntRect(0, 0, 26, 20));
	tentacleAnimation.addFrame(sf::IntRect(26, 0, 26, 20));
	tentacleAnimation.addFrame(sf::IntRect(0, 20, 26, 20));
	tentacleAnimation.addFrame(sf::IntRect(26, 20, 26, 20));
	tentacleAnimation.addFrame(sf::IntRect(0, 20, 26, 20));
	tentacleAnimation.addFrame(sf::IntRect(26, 0, 26, 20));

	//Frame speed set
	tentacleAnimation.setFrameSpeed(1.0f / 6.0f);

	//Initial frame set
	tentacleAnimation.animate(0);
	interactables[2]->setTextureRect(tentacleAnimation.getCurrentFrame());

	//Hand setup
	
	interactables[3]->setPosition(sf::Vector2f(102.0f, 540.0f));
	interactables[3]->setSize(sf::Vector2f(40, 26));
	interactables[3]->setCollisionBox(0, 0, 40, 26);
	interactables[3]->setTexture(&hand);
	interactables[3]->setAlive(false);

	//corpse setup

	interactables[4]->setPosition(sf::Vector2f(196, 350));
	interactables[4]->setCollisionBox(0, 0, 124, 94);
	interactables[4]->setAlive(false);

	//Supermarket setup

	interactables[5]->setPosition(sf::Vector2f(0, 262));
	interactables[5]->setCollisionBox(0, 0, 600, 88);
	interactables[5]->setAlive(false);

	//Shiny setup

	interactables[6]->setPosition(sf::Vector2f(70.0f, 500.0f));
	interactables[6]->setSize(sf::Vector2f(16, 16));
	interactables[6]->setCollisionBox(0, 0, 16, 16);
	interactables[6]->setTexture(&shiny);
	interactables[6]->setAlive(false);

	//ANIMATION FRAMES SET
	shineAnimation.addFrame(sf::IntRect(0, 0, 16, 16));
	shineAnimation.addFrame(sf::IntRect(0, 16, 16, 16));

	//Frame speed set
	shineAnimation.setFrameSpeed(1.0f / 2.0f);

	//Initial frame set
	shineAnimation.animate(0);
	interactables[6]->setTextureRect(shineAnimation.getCurrentFrame());

}

void Background::handleInput(float dt)
{
	//M KEY
	if (input->isKeyDown(12))
	{
		input->setKeyUp(12);

		if (map.isAlive())
		{
			map.setAlive(false);
		}
		
		else
		{
			map.setAlive(true);
		}
	}
}

void Background::update(float dt, int day, Player* player)
{

	interactablesUpdate();

	if (sceneTime == Time::DAY)
	{
		setTexture(&backgroundTexture);

		switch (getCurrentScene())
		{
		case(Scene::TITLE):
		{
			titleScreen.animate(0);
			setTextureRect(titleScreen.getCurrentFrame());
		};	break;

		case(Scene::PATH1):
		{
			path1.animate(0);
			setTextureRect(path1.getCurrentFrame());
		};	break;
		case(Scene::PATH2):
		{
			path2.animate(0);
			setTextureRect(path2.getCurrentFrame());
		};	break;
		case(Scene::PATH3):
		{
			path3.animate(0);
			setTextureRect(path3.getCurrentFrame());
		};	break;
		case(Scene::PATH4):
		{
			path4.animate(0);
			setTextureRect(path4.getCurrentFrame());

			if (day == 3)
			{
				interactables[0]->setAlive(false);
			}

			else if(day == 5)
			{
				interactables[2]->setAlive(false);
			}

			else if (day == 7)
			{
				interactables[3]->setAlive(false);
			}

		};	break;
		case(Scene::PATH5):
		{
			path5.animate(0);
			setTextureRect(path5.getCurrentFrame());
		};	break;
		case(Scene::PATH6):
		{
			path6.animate(0);
			setTextureRect(path6.getCurrentFrame());
		};	break;
		case(Scene::BRIDGE):
		{
			bridge.animate(0);
			setTextureRect(bridge.getCurrentFrame());

			if (day == 3)
			{
				interactables[0]->setAlive(true);
			}

			else if (day == 5)
			{
				interactables[2]->setAlive(true);

				//Animation running
				tentacleAnimation.animate(dt);
				interactables[2]->setTextureRect(tentacleAnimation.getCurrentFrame());
			}

			else if (day == 7)
			{
				interactables[3]->setAlive(true);
			}

		};	break;

		//Empty dam
		case(Scene::DAM):
		{
			emptyDam.animate(0);
			setTextureRect(emptyDam.getCurrentFrame());

			//Time always reset before fishing game begins
			time = 0;
		};	break;

		case(Scene::FISHING):
		{
			//Fish updated during fishing scene
			fish.update(dt);
			fishing.animate(0);
			setTextureRect(fishing.getCurrentFrame());
			time = time + dt;

			//After a period of time the fish will splash
			if (time > 5.0 && fish.getFishStatus() != FishStatus::CAUGHT)
			{
				//Fish splashes
				fish.setFishStatus(FishStatus::SPLASH);
				time = 0;
			}
		};	break;

		case(Scene::LETSGOFISHING):
		{
			letsGoFishing.animate(dt);
			setTextureRect(letsGoFishing.getCurrentFrame());

			interactables[3]->setAlive(false);
		};	break;

		//Corpse scene
		case(Scene::CORPSE):
		{
			corpse.animate(dt);
			setTextureRect(corpse.getCurrentFrame());

			interactables[4]->setAlive(true);
		};	break;

		//Underwater scene
		case(Scene::UNDERWATER):
		{
			underwater.animate(dt);
			setTextureRect(underwater.getCurrentFrame());

			interactables[4]->setAlive(false);
		};	break;
		}
	}

	else
	{
		setTexture(&nightTexture);

		if (player->getSocks() < 2 && day > 2)
		{
			//If player does not gain socks trust soon enough, they will lose the chance to befriend him
			player->setSocks(-1);
		}

		switch (nightScene)
		{
		case(NightScene::GATE):
		{
			titleScreen.animate(0);
			setTextureRect(titleScreen.getCurrentFrame());

			if (player->getChance() == 5)
			{
				characters[2]->setAlive(true);
			}

		};	break;

		case(NightScene::PATH1):
		{

			path3.animate(0);
			setTextureRect(path1.getCurrentFrame());

			characters[2]->setAlive(false);

			if (player->getSocks() == 0)
			{
				characters[3]->setAlive(false);
			}

		};	break;

		case(NightScene::CORNER):
		{
			path2.animate(0);
			setTextureRect(path2.getCurrentFrame());

			//Socks code
			if (player->getSocks() == 0)
			{
				characters[3]->setAlive(true);
			}

			else
			{
				characters[3]->setAlive(false);
			}


		};	break;

		case(NightScene::CROSSROADS):
		{

			path3.animate(0);
			setTextureRect(path3.getCurrentFrame());

			if (player->getSocks() == 0)
			{
				characters[3]->setAlive(false);
			}

			interactables[1]->setAlive(false);
		};	break;

		case(NightScene::MAINSTREET):
		{
			path4.animate(0);
			setTextureRect(path4.getCurrentFrame());

			characters[0]->setAlive(false);

			if (characters[4]->isAlive() == true)
			{
				characters[4]->setAlive(false);
			}

			if (player->getProgress() == 1 && player->getTasks() == 2)
			{
				interactables[5]->setAlive(false);
			}

		};	break;

		case(NightScene::SUPERMARKET):
		{

			path5.animate(0);
			setTextureRect(path5.getCurrentFrame());

			//NIGHT ONE SHOP
			if (player->getProgress() == 1 && player->getTasks() == 2)
			{
				interactables[5]->setAlive(true);
			}

			else if (player->getTasks() == 3)
			{
				interactables[5]->setAlive(false);
			}


		};	break;

		case(NightScene::TRAINSTATION):
		{
			path6.animate(0);
			setTextureRect(path6.getCurrentFrame());

			//Nat alive
			if (player->getProgress() == 3 && player->getTasks() == 5)
			{
				characters[0]->setAlive(false);
			}
			else
			{
				characters[0]->setAlive(true);
			}

			if (player->getSocks() == 1)
			{
				characters[3]->setAlive(false);
			}

			if (interactables[6]->isAlive() && player->getProgress() == 2)
			{
				interactables[6]->setAlive(false);
			}

		};	break;

		case(NightScene::PARK):
		{
			bridge.animate(0);
			setTextureRect(bridge.getCurrentFrame());

			characters[0]->setAlive(false);

			if (player->getSocks() == 1)
			{
				characters[3]->setAlive(true);
			}

			else
			{
				characters[3]->setAlive(false);
			}

			if (characters[4]->isAlive() == true)
			{
				characters[4]->setAlive(false);


			}

			//Shiny spawned
			if (player->getProgress() == 2 && player->getTasks() == 4)
			{
				interactables[6]->setAlive(true);

				//Animation running
				shineAnimation.animate(dt);
				interactables[6]->setTextureRect(shineAnimation.getCurrentFrame());
			}

			else if (player->getTasks() == 5)
			{
				interactables[6]->setAlive(false);
			}

		};	break;

		case(NightScene::MAINSTREET2):
		{
			emptyDam.animate(0);
			setTextureRect(emptyDam.getCurrentFrame());

			characters[1]->setAlive(false);

			if (player->getSocks() == 1 || player->getSocks() == 3 || player->getSocks() == 4)
			{
				characters[3]->setAlive(false);
			}

			if ((player->getProgress() == 1 && player->getTasks() >= 1) || (player->getProgress() == 3))
			{
				characters[4]->setAlive(true);
			}

			else if (player->getProgress() == 3 && player->getTasks() > 4)

				if (player->getProgress() > 1 && player->getTasks() > 1)
				{
					characters[5]->setAlive(false);
				}

			//Shiny removed
			if (interactables[6]->isAlive() && player->getProgress() == 2)
			{
				interactables[6]->setAlive(false);
			}

			//Fisherman removed
			if (characters[5]->isAlive() == true)
			{
				characters[5]->setAlive(false);
			}


		};	break;

		case(NightScene::OCEAN):
		{
			fishing.animate(0);
			setTextureRect(fishing.getCurrentFrame());

			if (player->getSocks() == 3 || player->getSocks() == 4)
			{
				characters[3]->setAlive(true);
			}

			if (characters[4]->isAlive() == true)
			{
				characters[4]->setAlive(false);
			}

			if (player->getProgress() > 1 && player->getTasks() > 1 && player->getProgress() != 3)
			{
				characters[5]->setAlive(true);
			}

		};	break;

		case(NightScene::BACKROAD):
		{
			corpse.animate(0);
			setTextureRect(corpse.getCurrentFrame());

			//Home interactable
			interactables[1]->setAlive(true);
		};	break;

		case(NightScene::PUB):
		{
			letsGoFishing.animate(0);
			setTextureRect(letsGoFishing.getCurrentFrame());

			characters[1]->setAlive(true);

			if (characters[4]->isAlive() == true)
			{
				characters[4]->setAlive(false);
			}

		};	break;

		}
	

		map.update(dt, &nightScene);
	
	}

	//Movement boxes updated 

	if (sceneTime == Time::DAY)
	{
		movement1.dayUpdate(dt, &scene);
		movement2.dayUpdate(dt, &scene);
		movement3.dayUpdate(dt, &scene);
		movement4.dayUpdate(dt, &scene);
	}

	else
	{
		movement1.nightUpdate(dt, &nightScene);
		movement2.nightUpdate(dt, &nightScene);
		movement3.nightUpdate(dt, &nightScene);
		movement4.nightUpdate(dt, &nightScene);
	}
}

//INTERACTABLE SHENANIGANS HERE!!!!!
void Background::interactablesUpdate()
{

}

void Background::primaryMovement()
{
	if (sceneTime == Time::DAY)
	{
		switch (getCurrentScene())
		{
		case(Scene::PATH1):
		{
			scene = Scene::PATH2;
		};	break;

		case(Scene::PATH2):
		{
			scene = Scene::PATH3;
		};	break;

		case(Scene::PATH3):
		{
			scene = Scene::PATH4;
		};	break;
		case(Scene::PATH4):
		{
			scene = Scene::PATH5;
		};	break;
		case(Scene::PATH5):
		{
			scene = Scene::PATH6;
		};	break;
		case(Scene::PATH6):
		{
			scene = Scene::DAM;
		};	break;
		case(Scene::BRIDGE):
		{
			scene = Scene::PATH4;
		};	break;
	
		}
	}

	else
	{
		switch (nightScene)
		{

		case(NightScene::PATH1):
		{
			nightScene = NightScene::GATE;
		};	break;

		case(NightScene::CROSSROADS):
		{
			nightScene = NightScene::BACKROAD;
		};	break;
		
		case(NightScene::MAINSTREET):
		{
			nightScene = NightScene::CROSSROADS;
		};	break;

		case(NightScene::TRAINSTATION):
		{
			nightScene = NightScene::MAINSTREET;
		};	break;

		case(NightScene::PARK):
		{
			nightScene = NightScene::TRAINSTATION;
		};	break;

		case(NightScene::MAINSTREET2):
		{
			nightScene = NightScene::OCEAN;
		};	break;

		}
	
	}
}

void Background::secondaryMovement()
{

	if (sceneTime == Time::DAY)
	{
		switch (scene)
		{
		case(Scene::PATH2):
		{
			scene = Scene::PATH1;
		};	break;

		case(Scene::PATH3):
		{
			scene = Scene::PATH2;
		};	break;

		case(Scene::PATH4):
		{
			scene = Scene::PATH3;
		};	break;

		case(Scene::PATH5):
		{
			scene = Scene::PATH4;
		};	break;

		case(Scene::PATH6):
		{
			scene = Scene::PATH5;
		};	break;

		case(Scene::DAM):
		{
			scene = Scene::PATH6;
		};	break;
		}
	}
	
	else
	{
		switch (nightScene)
		{
		case(NightScene::GATE):
		{
			nightScene = NightScene::PATH1;
		};	break;

		case(NightScene::PATH1):
		{
			nightScene = NightScene::CORNER;
		};	break;

		case(NightScene::CORNER):
		{
			nightScene = NightScene::PATH1;
		};	break;

		case(NightScene::CROSSROADS):
		{
			nightScene = NightScene::CORNER;
		};	break;

		case(NightScene::MAINSTREET):
		{
			nightScene = NightScene::TRAINSTATION;
		};	break;

		case(NightScene::PARK):
		{
			nightScene = NightScene::MAINSTREET2;
		};	break;

		case(NightScene::MAINSTREET2):
		{
			nightScene = NightScene::PARK;
		};	break;

		case(NightScene::BACKROAD):
		{
			nightScene = NightScene::CROSSROADS;
		};	break;

		case(NightScene::PUB):
		{
			nightScene = NightScene::MAINSTREET2;
		};	break;

		}
	}
}

void Background::tertiaryMovement()
{
	if (sceneTime == Time::DAY)
	{
		switch (scene)
		{

		case(Scene::PATH4):
		{
			scene = Scene::BRIDGE;
		};	break;

		}
	}

	else
	{
		switch (nightScene)
		{

		case(NightScene::CROSSROADS):
		{
			nightScene = NightScene::MAINSTREET;
		};	break;

		case(NightScene::MAINSTREET):
		{
			nightScene = NightScene::SUPERMARKET;
		};	break;

		case(NightScene::MAINSTREET2):
		{
			nightScene = NightScene::MAINSTREET;
		};	break;

		}
	}
}

void Background::quadMovement()
{
	if (sceneTime == Time::DAY)
	{
		switch (scene)
		{

		case(Scene::BRIDGE):
		{
			scene = Scene::PATH4;

		};	break;

		}
	}
	else
	{
		switch (nightScene)
		{

		case(NightScene::CORNER):
		{
			nightScene = NightScene::CROSSROADS;
		};	break;

		case(NightScene::TRAINSTATION):
		{
			nightScene = NightScene::PARK;
		};	break;

		case(NightScene::SUPERMARKET):
		{
			nightScene = NightScene::MAINSTREET;
		};	break;

		case(NightScene::MAINSTREET):
		{
			nightScene = NightScene::MAINSTREET2;
		};	break;

		case(NightScene::MAINSTREET2):
		{
			nightScene = NightScene::PUB;
		};	break;


		case(NightScene::OCEAN):
		{
			nightScene = NightScene::MAINSTREET2;
		};	break;
		}

	}
}

Scene Background::getCurrentScene()
{
	return scene;
}

void Background::setCurrentScene(Scene newScene)
{
	scene = newScene;
}

void Background::setNightScene(NightScene newNightScene)
{
	nightScene = newNightScene;
}