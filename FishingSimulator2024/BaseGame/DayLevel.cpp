#include "DayLevel.h"
#include <stdlib.h>
#include <time.h>

DayLevel::DayLevel(sf::RenderWindow* hwnd, Input* in, GameState* gs, SoundManager* aud)
{
	window = hwnd;
	input = in;
	gameState = gs;
	audio = aud;

	//Day set
	day = 1;

	//Random seed set
	srand(time(NULL));

	//Text font loaded and set
	textFont.loadFromFile("font/arial.ttf");
	dayText.setFont(textFont);
	instructions.setFont(textFont);

	//Text variables set
	dayText.setCharacterSize(32);
	dayText.setPosition(525, 5);
	dayText.setFillColor(sf::Color::Red);
	dayText.setString("Day " + day);

	//Text variables set
	instructions.setCharacterSize(32);
	instructions.setPosition(125, 550);
	instructions.setFillColor(sf::Color::Red);
	instructions.setString("Press 'M' to toggle map");

	//Water effects loaded and volume lowered
	audio->addMusic("sfx/water.wav", "water");
	audio->getMusic()->setVolume(50);
	
	//MUSIC TRACKS
	audio->addMusic("sfx/nightAmbience.wav", "tempMusic");
	audio->addMusic("sfx/seasideTavern.wav", "seasideTavern");

	//Footsteps sound added for player movment; audio lowered as well
	audio->addSound("sfx/footsteps.wav", "footsteps");
	audio->getSound("footsteps")->setVolume(10);

	//Fish splash sound added 
	audio->addSound("sfx/splash.wav", "splash");
	audio->getSound("splash")->setVolume(10);

	//Text beep sound
	audio->addSound("sfx/textBeep.ogg", "textBeep");

	//Adding audios for character dialogue

	//DAY 6
	audio->addSound("sfx/day6Dialogue.wav", "day6Dialogue");
	audio->getSound("day6Dialogue")->setVolume(100);

	//DAY 7
	audio->addSound("sfx/letsgofishing.wav", "letsGoFishing");

	//Adding audio for catch dialogues

	//DAY 1 (Also used for day 2 and 3)
	audio->addSound("sfx/day1Catch.wav", "day1Catch");
	audio->getSound("day1Catch")->setVolume(10);

	//DAY 4
	audio->addSound("sfx/day4Catch.wav", "day4Catch");
	audio->getSound("day4Catch")->setVolume(10);

	//DAY 5
	audio->addSound("sfx/day5Catch.wav", "day5Catch");
	audio->getSound("day5Catch")->setVolume(10);

	//DAY 6
	audio->addSound("sfx/day6Catch.wav", "day6Catch");
	audio->getSound("day6Catch")->setVolume(100);

	//Hides cursor for new cursor texture to show
	window->setMouseCursorVisible(false);

	//Setting window and inputs for class objects
	cursor.setInput(input);
	cursor.setWindow(window);

	background.setInput(input);
	background.setWindow(window);

	//Background set for game start
	background.setCurrentScene(Scene::PATH1);
	background.setNightScene(NightScene::GATE);
	background.setSceneTime(Time::DAY);
	background.interactableSetup();
	
	//Transition initialised as false
	transition = false;

	//Player not indoors
	indoors = false;

	//Instructions show at start
	instructionsAlive = true;

	//Map initiiated not alive
	background.getMap()->setAlive(false);

	timeLog = 0;
	
	badEnd = false;

}

DayLevel::~DayLevel()
{

}

// handle user input
void DayLevel::handleInput(float dt)
{

	//DIALOGUE UPDATES
	if (textBox.isAlive())
	{
		if (input->isLeftMouseDown() && background.getNightScene() != NightScene::BACKROAD)
		{
			//Left mouse reset
			input->setLeftMouse(Input::MouseState::UP);
			
			if (audio->getSound("day6Dialogue")->getStatus() == sf::SoundSource::Playing)
			{
				audio->stopAllSounds();
			}

			audio->playSoundbyName("textBeep");

			//DIALOGUE STAGE UPDATED
			background.returnDialogue()->handleInput(dt);
		}

		else if (background.getNightScene() == NightScene::BACKROAD)
		{
			if(input->isKeyDown(13))
			{
			
				//n key reset
				input->setKeyUp(13);
				audio->playSoundbyName("textBeep");
				//DIALOGUE STAGE UPDATED
				background.returnDialogue()->handleInput(dt);
			}

			else if (input->isKeyDown(24))
			{

				//y key reset
				input->setKeyUp(24);

				//DIALOGUE STAGE UPDATED
				background.returnDialogue()->handleInput(dt);
				background.returnDialogue()->setCurrentStage(DialogueStage::NONE);
				background.returnDialogue()->setAlive(false);

				//Return to day!!
				audio->stopAllMusic();
				audio->stopAllSounds();

				background.getInteractables()[1]->setAlive(false);
				background.setNightScene(NightScene::GATE);
				background.setCurrentScene(Scene::PATH1);
				background.setSceneTime(Time::DAY);


				audio->playSoundbyName("footsteps");
				transition = true;
				day = day + 1;

				//Player tasks reset

				player.setTasks(0);

				if (player.getSocks() < 2)
				{
					player.setSocks(0);
				}

				else if(player.getSocks() == 2)
				{
					player.setSocks(3);
				}
			
			}
		}
	}

	//INPUTS RELATED TO COLLISIONS
	if (transition == false && textBox.isAlive() == false)
	{
		if (Collision::checkBoxPoint(background.getMoveBox1(), cursor.getPosition()) && input->isLeftMouseDown())
		{
			audio->playSoundbyName("footsteps");
			input->setLeftMouse(Input::MouseState::UP);	//Reset mouse state
			transition = true;
			background.primaryMovement();

			//Cat chance updated after each movement
			player.setChance(rand() % 5 + 1);
		}

		//Secondary movement
		if (Collision::checkBoxPoint(background.getMoveBox2(), cursor.getPosition()) && input->isLeftMouseDown())
		{
			audio->playSoundbyName("footsteps");
			input->setLeftMouse(Input::MouseState::UP);	//Reset mouse state
			transition = true;
			background.secondaryMovement();

			//Cat chance updated after each movement
			player.setChance(rand() % 5 + 1);
		}

		//Tertiary movement
		if (Collision::checkBoxPoint(background.getMoveBox3(), cursor.getPosition()) && input->isLeftMouseDown())
		{
			audio->playSoundbyName("footsteps");
			input->setLeftMouse(Input::MouseState::UP);	//Reset mouse state
			transition = true;
			background.tertiaryMovement();

			//Cat chance updated after each movement
			player.setChance(rand() % 5 + 1);
		}

		//Quad movement
		if (Collision::checkBoxPoint(background.getMoveBox4(), cursor.getPosition()) && input->isLeftMouseDown())
		{
			audio->playSoundbyName("footsteps");
			input->setLeftMouse(Input::MouseState::UP);	//Reset mouse state
			transition = true;
			background.quadMovement();

			//Cat chance updated after each movement
			player.setChance(rand() % 5 + 1);
		}

		//Character interaction
		if (Collision::checkBoxPoint(&pal, cursor.getPosition()) && input->isLeftMouseDown() && pal.getCharState() != CharacterState::TALKING && pal.isAlive())
		{
			input->setLeftMouse(Input::MouseState::UP);

			if (day != 6)
			{
				audio->playSoundbyName("textBeep");
			}
			else
			{
				audio->playSoundbyName("day6Dialogue");
			}

			background.returnDialogue()->setAlive(true);
			background.returnDialogue()->setCurrentStage(DialogueStage::STAGE1);
			pal.updateState();
			player.setFishing(true);
		}

		

		//Fish interaction
		if (Collision::checkBoxPoint(background.getFish(), cursor.getPosition()) && input->isLeftMouseDown() && background.getFish()->getFishStatus() == FishStatus::SPLASH)
		{
			input->setLeftMouse(Input::MouseState::UP);

			background.getFish()->setFishStatus(FishStatus::CAUGHT);

			if (day < 5)
			{
				audio->playSoundbyName("day1Catch");

				//Fish catch animations
				if (day < 4)
				{
					background.getFish()->getFishCatch()->animate(0);
					background.getFish()->setTextureRect(background.getFish()->getFishCatch()->getCurrentFrame());
				}

				else if (day == 4)
				{
					background.getFish()->getShoeCatch()->animate(0);
					background.getFish()->setTextureRect(background.getFish()->getShoeCatch()->getCurrentFrame());
				}
			
			}

			else if (day == 5)
			{
				audio->getSound("day5Catch")->setVolume(100);
				audio->playSoundbyName("day5Catch");

				background.getFish()->getEngineCatch()->animate(0);
				background.getFish()->setTextureRect(background.getFish()->getEngineCatch()->getCurrentFrame());
			}

			else if (day == 6)
			{
				audio->playSoundbyName("day6Catch");

				background.getFish()->getHandCatch()->animate(0);
				background.getFish()->setTextureRect(background.getFish()->getHandCatch()->getCurrentFrame());
			
			}

			
		}

		//Fishing game complete; scene switch to night
		if ((background.getFish()->getFishStatus() == FishStatus::CAUGHT) && input->isLeftMouseDown())
		{
			input->setLeftMouse(Input::MouseState::UP);

			audio->stopAllSounds();
			audio->stopAllMusic();

			pal.reset(&player);

			background.resetFish();

			background.setSceneTime(Time::NIGHT);
			background.setCurrentScene(Scene::PATH1);
			background.setNightScene(NightScene::GATE);

			player.setFishing(false);

			audio->playSoundbyName("footsteps");
			transition = true;
			background.getMap()->setAlive(false);

		}

	}

	//Yeesh, egg on my face right lol shittttttttt dude 
	//I should sort the above code at some point
	background.handleInput(dt);
}


void DayLevel::update(float dt)
{
	//Day text update
	
	switch (day)
	{

	case(1):
	{
		dayText.setString("Day 1");
	};	break;

	case(2):
	{
		dayText.setString("Day 2");
	};	break;

	case(3):
	{
		dayText.setString("Day 3");
	};	break;

	case(4):
	{
		dayText.setString("Day 4");

		gameState->setCurrentState(State::ENDDEMO);

	};	break;

	case(5):
	{
		dayText.setString("Day 5");
	};	break;

	case(6):
	{
		dayText.setString("Day 6");
	};	break;

	case(7):
	{
		dayText.setString("Day 7");
	};	break;
	
	}

	//Quick check to see if transition can be flipped
//ie. player has finished walking
	if (transition == true && audio->getSound("footsteps")->getStatus() == sf::SoundSource::Stopped)
	{
		transition = false;
	}

	//Class updates called
	background.update(dt, day, &player);
	cursor.update(dt);


	if (background.getSceneTime() == Time::DAY)
	{
		dayUpdate(dt);
	}

	else
	{
		nightUpdate(dt);
	}

	if (textBox.isAlive() == false)
	{

		//COLLISIONS
		if (Collision::checkBoxPoint(background.getMoveBox1(), cursor.getPosition()) && transition == false)
		{
			//Cursor updated to arrow
			cursor.setRotation(0);
			cursor.collisionResponseMove();
		}

		else if (Collision::checkBoxPoint(background.getMoveBox2(), cursor.getPosition()) && transition == false)
		{
			//Cursor updated to arrow
			cursor.setRotation(180);
			cursor.collisionResponseMove();
		}

		else if (Collision::checkBoxPoint(background.getMoveBox3(), cursor.getPosition()) && transition == false)
		{
			//Cursor updated to arrow
			cursor.setRotation(90);
			cursor.collisionResponseMove();
		}

		else if (Collision::checkBoxPoint(background.getMoveBox4(), cursor.getPosition()) && transition == false)
		{
			//Cursor updated to arrow
			cursor.setRotation(270);
			cursor.collisionResponseMove();
		}

		//Cursor rotate reset if no movement possible
		else
		{
			cursor.setRotation(0);
		}
		
		for (int counter = 0; counter < background.getCharacters().size(); counter++)
		{

			if (background.getCharacters()[counter]->isAlive() && transition == false)
			{
				if (Collision::checkBoxPoint(background.getCharacters()[counter], cursor.getPosition()) && background.getCharacters()[counter]->getCharState() != CharacterState::TALKING)
				{
					cursor.collisionResponseInteract();

					if (input->isLeftMouseDown())
					{
						input->setLeftMouse(Input::MouseState::UP);

						audio->playSoundbyName("textBeep");

						background.returnDialogue()->setAlive(true);
						background.returnDialogue()->setCurrentStage(DialogueStage::STAGE1);
						background.getCharacters()[counter]->updateState();
					}
				}
			}

		}
	}
}

// Update game objects
void DayLevel::dayUpdate(float dt)
{

	//BAD END UPDATES
	{

		if (badEnd == true && background.getCurrentScene() == Scene::BRIDGE && background.returnDialogue()->isAlive() == false)
		{
			background.setCurrentScene(Scene::LETSGOFISHING);
			audio->playSoundbyName("letsGoFishing");
		}

		if (background.getCurrentScene() == Scene::LETSGOFISHING && audio->getSound("letsGoFishing")->getStatus() == sf::SoundSource::Stopped)
		{
			background.setCurrentScene(Scene::CORPSE);
		}

	}



	//Audio play in certain scenes on loop
	if ((background.getCurrentScene() == Scene::BRIDGE || background.getCurrentScene() == Scene::DAM || background.getCurrentScene() == Scene::CORPSE) && audio->getMusic()->getStatus() == sf::SoundSource::Stopped)
	{
		audio->playMusicbyName("water");

		audio->getMusic()->setLoop(true);
	}

	//Music stopped in certain areas
	else if (background.getCurrentScene() == Scene::PATH4 || background.getCurrentScene() == Scene::PATH6)
	{
		audio->stopAllMusic();
	}

	//Character updates
	if (background.getCurrentScene() == Scene::DAM && transition == false && day != 7)
	{
		pal.setAlive(true);
	}

	else
	{
		pal.setAlive(false);
	}

	if (pal.isAlive())
	{
		pal.update(dt);
	}

	//If fish is in splash state and player is fishing, splash noise plays
	if (background.getFish()->getFishStatus() == FishStatus::SPLASH && audio->getSound("splash")->getStatus() == sf::SoundSource::Stopped && background.getCurrentScene() == Scene::FISHING)
	{
		audio->playSoundbyName("splash");
	}


	//If dialogue is active, so too is textbox
	if (background.returnDialogue()->isAlive())
	{
		//Dialogue only updated when needed
		background.returnDialogue()->dayUpdate(dt, background.getCurrentScene(), day, &pal);
		
		textBox.setAlive(true);
	}

	else
	{
		textBox.setAlive(false);

		charInteraction = false;

		if (background.getCurrentScene() == Scene::DAM && player.getFishing())
		{
			background.setCurrentScene(Scene::FISHING);
		}

	
	}

	//--COLLISION CHECKS OH YEAH BABY HERE WE GO!!!---
	//Worth noting, *ALL* gameplay mechanics are disabled during transition
	//Hence, the reference to transition during ALL collision check functions 

	//Interact cursor response
	if (Collision::checkBoxPoint(&pal, cursor.getPosition()) && pal.isAlive() && !textBox.isAlive())
	{
		//Cursor updated to arrow
		cursor.collisionResponseInteract();
	}

	if (Collision::checkBoxPoint(background.getFish(), cursor.getPosition()) && background.getFish()->getFishStatus() == FishStatus::SPLASH)
	{
		//Cursor updated to arrow
		cursor.collisionResponseInteract();
	}

	//Peep all interactable items
	for (int counter = 0; counter < background.getInteractables().size(); counter++)
	{
		//Interact collision response
		if (background.getInteractables()[counter]->isAlive() && Collision::checkBoxPoint(background.getInteractables()[counter], cursor.getPosition()) && textBox.isAlive() == false && transition == false)
		{
			cursor.collisionResponseInteract();

			if (input->isLeftMouseDown())
			{
				input->setLeftMouse(Input::MouseState::UP);

				//Corpse (item 4) behaves differently
				if (counter != 4)
				{
					audio->playSoundbyName("textBeep");

					background.returnDialogue()->setAlive(true);
					background.returnDialogue()->setCurrentStage(DialogueStage::STAGE1);

					//BAD END LOCKED IN

					if (counter == 3)
					{
						badEnd = true;
					}
				}

				//Corpse interaction (bad end)
				else
				{
					background.setCurrentScene(Scene::UNDERWATER);
					audio->playSoundbyName("splash");
				}

			}
		}

	}
}

void DayLevel::nightUpdate(float dt)
{
	if (timeLog < 7)
	{
		timeLog = timeLog + dt;
	}


	else
	{
		instructionsAlive = false;
	}

	//Music updates
	if (background.getNightScene() != NightScene::PUB)
	{
		if (audio->getMusic()->getStatus() == sf::SoundSource::Stopped || indoors == true)
		{
			audio->playMusicbyName("tempMusic");
			audio->getMusic()->setVolume(10);
		}

		indoors = false;
	}
	
	//Music switched if entering pub
	if (background.getNightScene() == NightScene::PUB)
	{
		indoors = true;

		if (transition == true)
		{
			audio->stopAllMusic();
		}

		else if(audio->getMusic()->getStatus() == sf::SoundSource::Stopped)
		{
			audio->playMusicbyName("seasideTavern");
			audio->getMusic()->setVolume(10);
		}
	}


	//NIGHT TASKS COMPLETE AND PLAYER DETAILS UPDATED

	if (player.getTasks() == 10)
	{
		player.setTasks(0);
		player.setProgress(player.getProgress() + 1);

		//Return to day!!
		audio->stopAllMusic();
		audio->stopAllSounds();

		background.setNightScene(NightScene::GATE);
		background.setCurrentScene(Scene::PATH1);
		background.setSceneTime(Time::DAY);

		audio->playSoundbyName("footsteps");
		transition = true;
		day = day + 1;

		//Characters reset
		for (int i = 0; i < background.getCharacters().size(); i++)
		{
			if (background.getCharacters()[i]->isAlive())
			{
				background.getCharacters()[i]->setAlive(false);
			}
		}


		//SOCKS UPDATES 


		if (player.getSocks() < 2)
		{
			player.setSocks(0);
		}

		else if(player.getSocks() == 2)
		{
			player.setSocks(3);
		}

		else if(player.getSocks() == 4)
		{
			player.setSocks(5);
		}
	
	}		

	//Character updates
	for (int i = 0; i < background.getCharacters().size(); i++)
	{
		if (background.getCharacters()[i]->isAlive())
		{
			background.getCharacters()[i]->update(dt);
		}
	}

	//If dialogue is active, so too is textbox
	if (background.returnDialogue()->isAlive())
	{
		//Dialogue only updated when needed

		for (int i = 0; i < background.getCharacters().size(); i++)
		{
			if (background.getCharacters()[i]->getCharState() == CharacterState::TALKING)
			{
				switch (player.getProgress())
				{
				case(1):
				{
					background.returnDialogue()->nightUpdate1(dt, background.getNightScene(), &player, background.getCharacters()[i]);
				};	break;

				case(2):
				{
					background.returnDialogue()->nightUpdate2(dt, background.getNightScene(), &player, background.getCharacters()[i]);
				};	break;

				case(3):
				{
					background.returnDialogue()->nightUpdate3(dt, background.getNightScene(), &player, background.getCharacters()[i]);
				};	break;
				}

				textBox.setAlive(true);
				charInteraction = true;
			}
		}	


		if (charInteraction == false)
		{
			//Interactable dialogue
			for (int i = 0; i < background.getInteractables().size(); i++)
			{
				if (background.getInteractables()[i]->isAlive())
				{
					switch (player.getProgress())
					{
					case(1):
					{
						background.returnDialogue()->nightUpdate1(dt, background.getNightScene(), &player, NULL);
						textBox.setAlive(true);
					};	break;

					case(2):
					{
						background.returnDialogue()->nightUpdate2(dt, background.getNightScene(), &player, NULL);
						textBox.setAlive(true);
					};	break;

					}
				}

			}
		}

	}

	else
	{ 
		textBox.setAlive(false);
		charInteraction = false;
	}

	//Peep all interactable items
	for (int counter = 0; counter < background.getInteractables().size(); counter++)
	{
		//Interact collision response
		if (background.getInteractables()[counter]->isAlive() && Collision::checkBoxPoint(background.getInteractables()[counter], cursor.getPosition()) && textBox.isAlive() == false && transition == false)
		{
			cursor.collisionResponseInteract();

			if (input->isLeftMouseDown())
			{
				input->setLeftMouse(Input::MouseState::UP);

				audio->playSoundbyName("textBeep");

				background.returnDialogue()->setAlive(true);
				background.returnDialogue()->setCurrentStage(DialogueStage::STAGE1);

			}
		}

	}
}

// Render level
void DayLevel::render()
{
	beginDraw();

	//Certain items only rendered outwith scene transitions
	if (transition == false)
	{
		window->draw(background);
		if (background.getCurrentScene() == Scene::FISHING)
		{
			window->draw(*background.getFish());
		}
	}

	if (pal.isAlive() && day != 6)
	{
		window->draw(pal);
	}

	for (int counter = 0; counter < background.getCharacters().size(); counter++)
	{
		if (background.getCharacters()[counter]->isAlive() && transition == false)
		{
			window->draw(*background.getCharacters()[counter]);
		}
	}

	if (background.getSceneTime() == Time::NIGHT && transition == false)
	{
		if (instructionsAlive == true)
		{
			window->draw(instructions);
		}

		if (background.getMap()->isAlive())
		{
			window->draw(*background.getMap());
		}
	}

	for (int counter = 0; counter < background.getInteractables().size(); counter++)
	{
		if (background.getInteractables()[counter]->isAlive() == true && transition == false)
		{
			window->draw(*background.getInteractables()[counter]);
		}
	}

	if (textBox.isAlive())
	{
		//CHARACTER DRAWINGS WHERE NECESSARY
		window->draw(textBox);
		window->draw(*background.returnDialogue()->getName());
		window->draw(*background.returnDialogue()->getLine());
	}

	if (background.getSceneTime() == Time::DAY && background.getCurrentScene() != Scene::UNDERWATER)
	{
		window->draw(dayText);
	}

	window->draw(cursor);

	endDraw();
}