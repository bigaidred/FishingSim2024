#include "Dialogue.h"
#include <iostream>

Dialogue::Dialogue()
{

	textFont.loadFromFile("font/Arial.ttf");
	line.setFont(textFont);
	name.setFont(textFont);

	name.setCharacterSize(48);
	name.setPosition(sf::Vector2f(10.0f, 450.0f));
	name.setFillColor(sf::Color::Yellow);

	line.setCharacterSize(36);
	line.setPosition(sf::Vector2f(10.0f, 520.0f));
	line.setFillColor(sf::Color::White);

	setCurrentStage(DialogueStage::STAGE1);

}

Dialogue::~Dialogue()
{

}

void Dialogue::handleInput(float dt)
{
	//DIALOGUE UPDATED TO APPROPRIATE STAGES

	switch (stage)
	{
	case(DialogueStage::STAGE1):
	{
		stage = DialogueStage::STAGE2;
	};	break;

	case(DialogueStage::STAGE2):
	{
		stage = DialogueStage::STAGE3;
	};	break;

	case(DialogueStage::STAGE3):
	{
		stage = DialogueStage::STAGE4;
	};	break;

	case(DialogueStage::STAGE4):
	{
		stage = DialogueStage::STAGE5;
	};	break;

	case(DialogueStage::STAGE5):
	{
		stage = DialogueStage::STAGE6;
	};	break;

	case(DialogueStage::STAGE6):
	{
		stage = DialogueStage::STAGE7;
	};	break;

	case(DialogueStage::STAGE7):
	{
		stage = DialogueStage::STAGE8;
	};	break;

	case(DialogueStage::STAGE8):
	{
		stage = DialogueStage::STAGE9;
	};	break;

	case(DialogueStage::STAGE9):
	{
		stage = DialogueStage::STAGE10;
	};	break;

	case(DialogueStage::STAGE10):
	{
		stage = DialogueStage::STAGE11;
	};	break;

	}
}

void Dialogue::dayUpdate(float dt, Scene currScene, int currDay, Character* currChar)
{

	//!!!DIALOGUE STORED HERE!!!


	switch (currDay)
	{
	case(1):
	{
		day1(currScene, currChar);
	};	break;

	case(2):
	{
		day2(currScene, currChar);
	};	break;

	case(3):
	{
		day3(currScene, currChar);
	};	break;

	case(4):
	{
		day4(currScene, currChar);
	};	break;

	case(5):
	{
		day5(currScene, currChar);
	};	break;

	case(6):
	{
		day6(currScene, currChar);
	};	break;

	case(7):
	{
		day7(currScene, currChar);
	};	break;
	
	}

}

//DIALOGUE FOR FIRST NIGHT TASKS
void Dialogue::nightUpdate1(float dt, NightScene currScene, Player* player, Character* currChar)
{

	//!!!DIALOGUE STORED HERE!!!


	//Checks for stage scene and then dialogue stage
	switch (currScene)
	{
	case(NightScene::BACKROAD):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString(" ");
			line.setString("Go home?\n [Y] = Yes	[N] = No");

		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE2):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);

		};	break;
		}
	};	break;

	case(NightScene::GATE):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(0);

			name.setString("You");
			line.setString("(There's a cat here... I wonder if he's \nfriendly...)");

		};	break;

		case(DialogueStage::STAGE2):
		{
			currChar->setAnimation(1);
			name.setString("Enzo");
			line.setString("Meow!");

		};	break;

		case(DialogueStage::STAGE3):
		{
			name.setString("You");
			line.setString("(Wow... he's so friendly... What a cool \nlittle guy...)");

		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE4):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
			currChar->reset(player);

		};	break;
		}
	};	break;

	case(NightScene::CORNER):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(0);

			name.setString("You");
			line.setString("(There's a cat here... I wonder what \nhe's up to...)");

		};	break;

		case(DialogueStage::STAGE2):
		{
			currChar->setAnimation(1);
			name.setString("Socks");
			line.setString("Mrrrp?");

		};	break;

		case(DialogueStage::STAGE3):
		{
			currChar->setAnimation(2);
			name.setString("Socks");
			line.setString("...");

		};	break;

		case(DialogueStage::STAGE4):
		{
			currChar->setAnimation(4);
			name.setString("You");
			line.setString("(It ran away... What a shame...)");
		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE5):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
			currChar->reset(player);
			player->setSocks(1);

		};	break;

		}
	};	break;
	
	case(NightScene::PARK):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(0);

			name.setString("You");
			line.setString("(...!)");

		};	break;

		case(DialogueStage::STAGE2):
		{
			name.setString("You");
			line.setString("(It's that same cat from earlier... \nMaybe if I'm a little quieter this time...)");

		};	break;

		case(DialogueStage::STAGE3):
		{
			currChar->setAnimation(1);
			name.setString("Socks");
			line.setString("...!");

		};	break;

		case(DialogueStage::STAGE4):
		{
			currChar->setAnimation(2);
			name.setString("Socks");
			line.setString("...");
		};	break;

		case(DialogueStage::STAGE5):
		{
			currChar->setAnimation(4);
			name.setString("You");
			line.setString("...\nI guess he's a little shy...");


		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE6):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
			currChar->reset(player);
			player->setSocks(2);

		};	break;

		}
	};	break;

	case(NightScene::OCEAN):
	{
		//If character is socks:
		if (currChar->getID() == 4)
		{

			if (player->getSocks() == 3)
			{
				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(0);

					name.setString("You");
					line.setString("(Hey! It's that cat from the other day!)");

				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("You");
					line.setString("(I don't want to scare him off again...\nHow can I gain it's trust...)");

				};	break;

				case(DialogueStage::STAGE3):
				{
					name.setString("You");
					line.setString("(Oh! I could give him the fish I caught\nearlier! That should make him want to \nbe friends!)");

				};	break;

				case(DialogueStage::STAGE4):
				{
					name.setString("You");
					line.setString("Psst! Here kitty! Look what I've got!");
				};	break;

				case(DialogueStage::STAGE5):
				{
					currChar->setAnimation(1);
					name.setString("Socks");
					line.setString("Mrrp?");


				};	break;

				case(DialogueStage::STAGE6):
				{
					currChar->setAnimation(3);
					name.setString("Socks");
					line.setString("Mrroow!");

				};	break;

				case(DialogueStage::STAGE7):
				{
					name.setString("You");
					line.setString("Awwww, you must've been hungry! \nThere you go, it's all yours buddy.");

				};	break;

				case(DialogueStage::STAGE8):
				{
					name.setString("Socks");
					line.setString("Meowww!");

				};	break;

				//Dialogue reset
				case(DialogueStage::STAGE9):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);
					currChar->reset(player);
					player->setSocks(4);

				};	break;

				}
			}
			else

				switch (stage)
				{

				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(3);
					name.setString("Socks");
					line.setString("Mrroow!");

				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("You");
					line.setString("I think he likes me now!");

				};	break;

				//Dialogue reset
				case(DialogueStage::STAGE3):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);
					currChar->reset(player);

				};	break;

				}
		}

	};	break;


	//AHHHH DUUUUUUUUUUUUUUUUUUUUUDEE AUUUUUUUUGHHHHHHHHHHHHHHH

	//NAT DIALOGUE
	case(NightScene::TRAINSTATION):
	{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(4);

				name.setString("NAT");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("The last train of the night is never on \ntime...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
	};	break;

	case(NightScene::PUB):
	{
		switch (player->getTasks())
		{
		case(0):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(1);

				name.setString("Bartender");
				line.setString("What can I get for you, mate?");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("Bartender");
				line.setString("Pint of Dreggents? No problem.");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(4);
				name.setString("Bartender");
				line.setString("So, been up to much today?");

			};	break;

			case(DialogueStage::STAGE4):
			{

				currChar->setAnimation(2);
				name.setString("Bartender");
				line.setString("Fishing? Seems like everyones fishing \nnowadays. Though I don't often hear of \nsomeone fishing up by the dam.");

			};	break;

			case(DialogueStage::STAGE5):
			{
				currChar->setAnimation(1);
				name.setString("Bartender");
				line.setString("Anyway, here's your pint mate. \nEnjoy...");

			};	break;

			case(DialogueStage::STAGE6):
			{
				currChar->setAnimation(4);
				name.setString("Bartender");
				line.setString("Oh, actually... when you leave, can \nyou quickly check on the guy outside?\n");
			};	break;

			case(DialogueStage::STAGE7):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("I had to throw him out for being off his \nnut earlier, and I don't really care\nwhat state he's in...");

			};	break;

			case(DialogueStage::STAGE8):
			{
				currChar->setAnimation(1);
				name.setString("Bartender");
				line.setString("...but if he needs an ambulance I should\nprobably call one. Don't rush yourself \nthough, It's really not your issue... ");


			};	break;

			case(DialogueStage::STAGE9):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("Or mine.");

			};	break;

			case(DialogueStage::STAGE10):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);
				player->setTasks(1);

			};	break;

			}
		};	break;

		case(1):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(5);

				name.setString("Bartender");
				line.setString("I swear, I have to kick that guy out \natleast once a week...");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString(" ");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}

		};	break;

		case(2):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(5);

				name.setString("Bartender");
				line.setString("A glass of water? Listen, as long as the \nguy is alive, I'm not getting involved.");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("Bartender");
				line.setString("My boss is VERY strict about keeping all \nthe glasses INSIDE the building.");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString(" ");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}

		};	break;

		case(3):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(2);

				name.setString("Bartender");
				line.setString("He still out there? I don't know why \nyou're so insistent on hanging out with \nhim.");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString(" ");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;
			}

		};	break;

		case(4):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(1);

				name.setString("Bartender");
				line.setString("Oh, you're back. Just in time for last \norders! Can i get you anything?");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("(I need to trick that guy outside into \ndrinking water... Hmmm... I have an \nidea.)");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("You");
				line.setString("Uhh, yeah... Can I get one of your \ncocktail pitchers? Maybe the... Muddy \nSwamp Water?");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("Bartender");
				line.setString("Are you fucking serious? I'm about \nto close and you order  an entire \npitcher?");

			};	break;

			case(DialogueStage::STAGE6):
			{

				name.setString("You");
				line.setString("Uhh...");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("Bartender");
				line.setString("Whatever man. Give me a few minutes.");

			};	break;

			case(DialogueStage::STAGE8):
			{
				currChar->setAnimation(3);
				name.setString("You");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE9):
			{
				name.setString("You");
				line.setString("(You know, I'm probably putting in too \nmuch for effort for some random drunk \nguy I just met.)");

			};	break;

			case(DialogueStage::STAGE10):
			{
				name.setString("You");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE11):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::STAGE1;
				player->setTasks(5);
			};	break;
			
			}


		};	break;

		case(5):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(1);

				name.setString("Bartender");
				line.setString("Alright, there you go.");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("Bartender");
				line.setString("Just bear in mind you'll have to \ndrink it quick, I'm trying to close up \nhere.");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(3);

				name.setString("You");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE4):
			{

				name.setString("You");
				line.setString("I don't want this. I'll just sneak to the \nbathroom when he isn't looking, and fill \nthe pitcher with the water...");

			};	break;

			case(DialogueStage::STAGE5):
			{
				
				name.setString("You");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE6):
			{
				currChar->setAnimation(0);
				name.setString("Bartender");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE7):
			{
				name.setString("You");
				line.setString("(He won't notice one little missing \npitcher... I hope...)");

			};	break;


			case(DialogueStage::STAGE8):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				player->setTasks(6);
				currChar->reset(player);
				setAlive(false);

			};	break;

			}


		};	break;

		case(6):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(0);

				name.setString("Bartender");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("I shouldn't distract him...");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("You");
				line.setString("I don't want him to see me sneaking out this \npitcher...");

			};	break;

			case(DialogueStage::STAGE4):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				player->setTasks(6);
				currChar->reset(player);
				setAlive(false);

			};	break;

			}


		};	break;

		}


	};	break;

	case(NightScene::MAINSTREET2):
	{
		switch(player->getTasks())
		{ 
		case(1):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Huh? Who's that?");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("Oh.. uhh... you're fine... I should be on \nmy way then...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("Drunkard");
				line.setString("Woah, woah wait a... wait a minute...");

			};	break;

			case(DialogueStage::STAGE4):
			{
				name.setString("Drunkard");
				line.setString("Help me out a little... would ya?");

			};	break;

			case(DialogueStage::STAGE5):
			{
				name.setString("You");
				line.setString("What? Like... to walk...? Or...?");

			};	break;

			case(DialogueStage::STAGE6):
			{
				name.setString("Drunkard");
				line.setString("Nah, nah I can... I can walk fine man... \nNah, I just... uh... need you to get me \na drink...");

			};	break;


			case(DialogueStage::STAGE7):
			{

				currChar->setAnimation(4);

				name.setString("Drunkard");
				line.setString("Its' that... fuckin' uhh... that bartender \nman! He's got it out for me and I'm not \neven that drunk and uhh... and...");

			};	break;

			case(DialogueStage::STAGE8):
			{

				currChar->setAnimation(3);

				name.setString("You");
				line.setString("(He does not need another drink. Maybe \nI could just get him some water or \nsomething.)");

			};	break;

			case(DialogueStage::STAGE9):
			{

				currChar->setAnimation(4);

				name.setString("You");
				line.setString("Yeah, ok sure I'll get you something.");

			};	break;

			case(DialogueStage::STAGE10):
			{

				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Aww see, I just... I knew I could count \non you mate, you're the... uhhh... \nbest!");

			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE11):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);
				player->setTasks(2);

			};	break;

			}

		};	break;


		case(2):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("You're fuckin' uhhh... AWESOME man...");

			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE2):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			};	break;
		}

		case(3):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Oh? You're back! Yeahhhh, let's see \nwhat you got!");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(4);

				name.setString("Drunkard");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("Drunkard");
				line.setString("Wait a... uhhh... fuckin' uhhh... Wait a \nminute mate. This is just water.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(3);
				name.setString("Drunkard");
				line.setString("Come on man, I'm not stupid, I'm not \ngonna drink water mate, get me \nsomething with alcohol man...");

			};	break;

			case(DialogueStage::STAGE5):
			{
				currChar->setAnimation(2);
				name.setString("Drunkard");
				line.setString("You're as bad as that uhhh... bartender \nguy man... Come onnnnnnn, I know \nyou're better than this...");

			};	break;

			case(DialogueStage::STAGE6):
			{
				name.setString("You");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE7):
			{
				name.setString("You");
				line.setString("(This guy's getting on my nerves now.)");

			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE8):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);
				player->setTasks(4);

			};	break;
			
			}

		};	break;

		case(4):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Come onnnn, don't be a wet wipe!");

			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE2):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;
			}

		};	break;

		case(6):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(3);

				name.setString("You");
				line.setString("Alright, here you go.");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Huh? Oh I knew you'd pull through man, \nyou got me a whole pitcher? You're \nawesome man...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(4);

				name.setString("Drunkard");
				line.setString("What's it called?");

			};	break;

			case(DialogueStage::STAGE4):
			{

				name.setString("You");
				line.setString("Uhh.... it's a... vodka... clear... Uhh... \nClear vodka... NOT water?");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("Drunkard");
				line.setString("Alright, cooooool. I love a bit of vodka \nmate.");

			};	break;

			case(DialogueStage::STAGE6):
			{
				currChar->setAnimation(3);

				name.setString("Drunkard");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("You");
				line.setString("(He just drank the whole thing in a \nmatter of seconds.)");

			};	break;

			case(DialogueStage::STAGE8):
			{
				currChar->setAnimation(4);
				name.setString("Drunkard");
				line.setString("So, you get uhh... You get up to much \ntoday?");

			};	break;

			case(DialogueStage::STAGE9):
			{
				currChar->setAnimation(2);
				name.setString("Drunkard");
				line.setString("Fishing? Up by the dam? Oh, yeah, \nyeah... that's cool man, that's \ninteresting... but... like... Uhh...");

			};	break;

			case(DialogueStage::STAGE10):
			{
				currChar->setAnimation(1);
				name.setString("Drunkard");
				line.setString("Surely you have to wonder how the \nfish get up there?");

			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE11):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::STAGE1;
				player->setTasks(7);

			};	break;
			}

		};	break;

		case(7):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(3);

				name.setString("You");
				line.setString("...? What?");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Ahhh, nothing man... i'm just... \ndrunk... ");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(4);

				name.setString("Drunkard");
				line.setString("Probably time... I went home... I'll see \nyou around mate...");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(5);

				name.setString("You");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("You");
				line.setString("You know... I never really thought about \nthat... Huh.");

			};	break;

			case(DialogueStage::STAGE6):
			{

				name.setString("You");
				line.setString("They probably just get released up \nthere for... One reason or another...");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("You");
				line.setString("Ahh, I should head home too, I'm \nexhausted.I want to get up in time to go \nfishing again tomomrrow!");

			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE8):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

				player->setTasks(10);

			};	break;
			}

		};	break;

		}

	};	break;

	//Supermarket scenes
	case(NightScene::SUPERMARKET):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString("YOU");
			line.setString("I'll just go in, get some water and head\nhome once I deliver it.");

		};	break;

		case(DialogueStage::STAGE2):
		{
			name.setString("YOU");
			line.setString("(I bought two big bottles of water)");

		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE3):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);

			player->setTasks(3);

		};	break;
		}

	};	break;

	}	
}

//DIALOGUE FOR SECOND NIGHT TASKS
void Dialogue::nightUpdate2(float dt, NightScene currScene, Player* player, Character* currChar)
{

	//!!!DIALOGUE STORED HERE!!!


	//Checks for stage scene and then dialogue stage
	switch (currScene)
	{

	case(NightScene::BACKROAD):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString(" ");
			line.setString("Go home?\n [Y] = Yes	[N] = No");

		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE2):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);

		};	break;
		}
	};	break;

	case(NightScene::GATE):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(0);

			name.setString("You");
			line.setString("(There's a cat here... I wonder if he's \nfriendly...)");

		};	break;

		case(DialogueStage::STAGE2):
		{
			currChar->setAnimation(1);
			name.setString("Enzo");
			line.setString("Meow!");

		};	break;

		case(DialogueStage::STAGE3):
		{
			name.setString("You");
			line.setString("(Wow... he's so friendly... What a cool \nlittle guy...)");

		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE4):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
			currChar->reset(player);

		};	break;
		}
	};	break;

	case(NightScene::CORNER):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(0);

			name.setString("You");
			line.setString("(There's a cat here... I wonder what \nhe's up to...)");

		};	break;

		case(DialogueStage::STAGE2):
		{
			currChar->setAnimation(1);
			name.setString("Socks");
			line.setString("Mrrrp?");

		};	break;

		case(DialogueStage::STAGE3):
		{
			currChar->setAnimation(2);
			name.setString("Socks");
			line.setString("...");

		};	break;

		case(DialogueStage::STAGE4):
		{
			currChar->setAnimation(4);
			name.setString("You");
			line.setString("(It ran away... What a shame...)");
		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE5):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
			currChar->reset(player);
			player->setSocks(1);

		};	break;

		}
	};	break;

	case(NightScene::PARK):
	{
		if (currChar != NULL)
		{
			if (currChar->getID() == 4)
			{
				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(0);

					name.setString("You");
					line.setString("(...!)");

				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("You");
					line.setString("(It's that same cat from earlier... \nMaybe if I'm a little quieter this time...)");

				};	break;

				case(DialogueStage::STAGE3):
				{
					currChar->setAnimation(1);
					name.setString("Socks");
					line.setString("...!");

				};	break;

				case(DialogueStage::STAGE4):
				{
					currChar->setAnimation(2);
					name.setString("Socks");
					line.setString("...");
				};	break;

				case(DialogueStage::STAGE5):
				{
					currChar->setAnimation(4);
					name.setString("You");
					line.setString("...\nI guess he's a little shy...");


				};	break;

				//Dialogue reset
				case(DialogueStage::STAGE6):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);
					currChar->reset(player);
					player->setSocks(2);

				};	break;


				}
			}

		}

		else
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				name.setString("You");
				line.setString("...?");

			};	break;

			case(DialogueStage::STAGE2):
			{
				name.setString("You");
				line.setString("There's something lying in the grass \nhere...");
				
			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("You");
				line.setString("It's a set of keys! This has to be the set \nI'm looking for!");
			};	break;
			
			case(DialogueStage::STAGE4):
			{
				name.setString("You");
				line.setString("I should take this back to the fisherman \nnow.");
			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE5):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				player->setTasks(5);

			};	break;


			}
		}
		
	};	break;

	case(NightScene::OCEAN):
	{
		//If character is socks:
		if (currChar->getID() == 4)
		{
			if (player->getSocks() == 3)
			{
				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(0);

					name.setString("You");
					line.setString("(Hey! It's that cat from the other day!)");

				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("You");
					line.setString("(I don't want to scare him off again...\nHow can I gain it's trust...)");

				};	break;

				case(DialogueStage::STAGE3):
				{
					name.setString("You");
					line.setString("(Oh! I could give him the fish I caught\nearlier! That should make him want to \nbe friends!)");

				};	break;

				case(DialogueStage::STAGE4):
				{
					name.setString("You");
					line.setString("Psst! Here kitty! Look what I've got!");
				};	break;

				case(DialogueStage::STAGE5):
				{
					currChar->setAnimation(1);
					name.setString("Socks");
					line.setString("Mrrp?");


				};	break;

				case(DialogueStage::STAGE6):
				{
					currChar->setAnimation(3);
					name.setString("Socks");
					line.setString("Mrroow!");

				};	break;

				case(DialogueStage::STAGE7):
				{
					name.setString("You");
					line.setString("Awwww, you must've been hungry! \nThere you go, it's all yours buddy.");

				};	break;

				case(DialogueStage::STAGE8):
				{
					name.setString("Socks");
					line.setString("Meowww!");

				};	break;

				//Dialogue reset
				case(DialogueStage::STAGE9):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);
					currChar->reset(player);
					player->setSocks(4);

				};	break;

				}
			}

			else

				switch (stage)
				{

				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(3);
					name.setString("Socks");
					line.setString("Mrroow!");

				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("You");
					line.setString("I think he likes me now!");

				};	break;

				//Dialogue reset
				case(DialogueStage::STAGE3):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);
					currChar->reset(player);

				};	break;

				}
		}

		if (currChar->getID() == 6)
		{
			switch (player->getTasks())
			{

			case(2):
			{
				switch (stage)
				{

				case(DialogueStage::STAGE1):
				{
					//currChar->setAnimation(0);

					name.setString("You");
					line.setString("(The man seems to be looking for \nsomething in his bag...)");

				};	break;

				case(DialogueStage::STAGE2):
				{
					currChar->setAnimation(3);

					name.setString("Fisherman");
					line.setString("Huh...?");

				};	break;

				case(DialogueStage::STAGE3):
				{
					currChar->setAnimation(1);

					name.setString("Fisherman");
					line.setString("Oh... Can I help you? Look, I'm kind of \nbusy right now, I don't know what you \nwant but can't you find someone else? ");

				};	break;

				case(DialogueStage::STAGE4):
				{

					name.setString("You");
					line.setString("Oh... Um... your friends with 'The \nSeaside Tavern' bartender right? He \nsaid you're also into fishing. ");

				};	break;

				case(DialogueStage::STAGE5):
				{
	

					name.setString("Fisherman");
					line.setString("Oh, yeah, I love it! I'm just finishing \nup for the day right now actually!");

				};	break;

				case(DialogueStage::STAGE6):
				{
					currChar->setAnimation(3);

					name.setString("Fisherman");
					line.setString("But I really don't have the time to talk, \nI've lost my keys and the last train home \nis due soon!");

				};	break;

				case(DialogueStage::STAGE7):
				{
					currChar->setAnimation(0);

					name.setString("Fisherman");
					line.setString("So I really need to focus on finding \nthem... Could I have dropped them? Oh, \nthis is a nightmare!");

				};	break;

				case(DialogueStage::STAGE8):
				{
					currChar->setAnimation(0);

					name.setString("You");
					line.setString("Hmm... i could help if you like? Maybe \nyou dropped them on your way here?");

				};	break;

				case(DialogueStage::STAGE9):
				{
					currChar->setAnimation(4);

					name.setString("Fisherman");
					line.setString("Would you do that for me? That would \nbe a great help! That is, if you really \ndon't mind...");

				};	break;

				case(DialogueStage::STAGE10):
				{
					currChar->setAnimation(4);

					name.setString("You");
					line.setString("Of course! I assume you came in on the \ntrain, and then straight here, yes? You \ndidn't stop anywhere else in town?");

				};	break;

				case(DialogueStage::STAGE11):
				{
					stage = DialogueStage::STAGE1;
					player->setTasks(3);
				};	break;

				};

			};	break;

			case(3):
			{
				switch (stage)
				{

				case(DialogueStage::STAGE1):
				{

					currChar->setAnimation(4);

					name.setString("Fisherman");
					line.setString("Hmmm... Nope! Straight here! I got off \nthe train, passed through the park, and \nthen up the main street until I was here.");

				};	break;

				case(DialogueStage::STAGE2):
				{

					name.setString("You");
					line.setString("Alright, I'll see if I can retrace your \nsteps. I'll be back soon hopefully!");

				};	break;

				case(DialogueStage::STAGE3):
				{

					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);

					currChar->reset(player);

					player->setTasks(4);

				};	break;
				};	

			};	break;

			case(4):
			{

				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(0);

					name.setString("Fisherman");
					line.setString("I really need my keys...");
				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);

					currChar->reset(player);

				};	break;
				
				}
		
			};	break;

			case(5):
			{

				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(0);

					name.setString("You");
					line.setString("Hey, I found these in the park, are \nthey yours?");
				};	break;

				case(DialogueStage::STAGE2):
				{
					currChar->setAnimation(4);

					name.setString("Fisherman");
					line.setString("Oh? Let me have a look...");

				};	break;

				case(DialogueStage::STAGE3):
				{
					currChar->setAnimation(2);

					name.setString("Fisherman");
					line.setString("Oh, yes! These are mine! Oh, thank \nyou so much for the help!");

				};	break;

				case(DialogueStage::STAGE4):
				{
					currChar->setAnimation(2);

					name.setString("You");
					line.setString("No problem. I'm glad I could help!");

				};	break;

				case(DialogueStage::STAGE5):
				{
					currChar->setAnimation(4);

					name.setString("Fisherman");
					line.setString("Now, how can I help? I recall it was you \nwho approached me looking to talk \nearlier on.");

				};	break;

				case(DialogueStage::STAGE6):
				{

					name.setString("You");
					line.setString("Well, I'm also quite into fishing myself. \nMe and my friend have been going \nup to the dam to fish recently.");

				};	break;

				case(DialogueStage::STAGE7):
				{

					name.setString("You");
					line.setString("I was having a chat with the bartender \nabout it and he mentioned that you're \nalso into fishing.");

				};	break;

				case(DialogueStage::STAGE8):
				{

					name.setString("You");
					line.setString("He also said that you have an aversion \nto the dam, and honestly, I was just \ncurious as to why.");

				};	break;

				case(DialogueStage::STAGE9):
				{
					currChar->setAnimation(3);
					name.setString("Fisherman");
					line.setString("...");

				};	break;

				case(DialogueStage::STAGE10):
				{
					currChar->setAnimation(4);
					name.setString("Fisherman");
					line.setString("You must've moved here recently, I \nsuppose?");

				};	break;

				case(DialogueStage::STAGE11):
				{
					stage = DialogueStage::STAGE1;
					player->setTasks(6);

				};	break;

				}

			};	break;

			case(6):
			{

				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{
	
					name.setString("You");
					line.setString("Well... yes, but I don't see how that-");
				};	break;

				case(DialogueStage::STAGE2):
				{
					currChar->setAnimation(3);
					name.setString("Fisherman");
					line.setString("Nobody goes fishing at that dam \nanymore.");

				};	break;

				case(DialogueStage::STAGE3):
				{
					name.setString("You");
					line.setString("What do you mean?");

				};	break;

				case(DialogueStage::STAGE4):
				{
					name.setString("Fisherman");
					line.setString("...");

				};	break;

				case(DialogueStage::STAGE5):
				{
					currChar->setAnimation(4);
					name.setString("Fisherman");
					line.setString("Listen mate, why would you even want \nto go all that way for some fishing \nanyway?");
					
				};	break;

				case(DialogueStage::STAGE6):
				{

					name.setString("Fisherman");
					line.setString("There's plenty of fish in the sea, \nand you have plenty of beach to use \nright here! ");

				};	break;

				case(DialogueStage::STAGE7):
				{
					currChar->setAnimation(2);
					name.setString("Fisherman");
					line.setString("Why not stay in town next time?");

				};	break;

				case(DialogueStage::STAGE8):
				{
					currChar->setAnimation(1);
					name.setString("You");
					line.setString("I don't know, I've never really been one \nto get scared of rumours...");

				};	break;

				case(DialogueStage::STAGE9):
				{

					name.setString("You");
					line.setString("My friend's lived here for years, and \nhe loves fishing up there.");

				};	break;

				case(DialogueStage::STAGE10):
				{
					name.setString("You");
					line.setString("I wouldn't want to let him down.");

				};	break;

				case(DialogueStage::STAGE11):
				{

					player->setTasks(7);
					stage = DialogueStage::STAGE1;

				};	break;

				}

			};	break;

			case(7):
			{

				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{

					name.setString("Fisherman");
					line.setString("...");
				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("Fisherman");
					line.setString("I see.");

				};	break;

				case(DialogueStage::STAGE3):
				{
					currChar->setAnimation(2);
					name.setString("Fisherman");
					line.setString("Well, I really need to be getting my \ntrain now, thanks again for the help!");

				};	break;

				case(DialogueStage::STAGE4):
				{
					currChar->setAnimation(5);
					name.setString("You");
					line.setString("...");

				};	break;

				case(DialogueStage::STAGE5):
				{
					name.setString("You");
					line.setString("I suppose I'd best head home \naswell. But I do wonder...");

				};	break;

				case(DialogueStage::STAGE6):
				{

					name.setString("You");
					line.setString("If these rumours really concern \nthe locals so much, why isn't Dan \nbothered?");

				};	break;

				case(DialogueStage::STAGE7):
				{
					name.setString("You");
					line.setString("He never even mentioned something \nlike that...");

				};	break;

				case(DialogueStage::STAGE8):
				{

					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);

					currChar->reset(player);
					player->setTasks(10);
				};	break;


				}

			};	break;
			
			}
		}

	};	break;

	case(NightScene::TRAINSTATION):
	{
		
		if (player->getTasks() < 4)
			{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(4);

				name.setString("NAT");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE2):
			{
			

				name.setString("NAT");
				line.setString("I hope the train's on time tonight...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("But I don't have high hopes.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
		}

		else if (player->getTasks() == 4)
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("You're looking for a set of keys?");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("NAT");
				line.setString("I'm afraid I can't help you, I haven't \nseen any around here.");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(1);
				name.setString("NAT");
				line.setString("But if you're waiting for the train, I \nwouldn't worry about missing it.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(4);
				name.setString("NAT");
				line.setString("It's always late.");

			};	break;

			case(DialogueStage::STAGE5):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
		}

		else
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(1);

				name.setString("NAT");
				line.setString("Did you find what you were looking for?");

			};	break;

			case(DialogueStage::STAGE2):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
		}

	};	break;

	case(NightScene::PUB):
	{
		switch (player->getTasks())
		{
		case(0):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(5);

				name.setString("Bartender");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("Bartender");
				line.setString("You have some pair of balls to show \nyour face in front of me again after \nthat stunt the other night.");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("You");
				line.setString("Haha... ha... Um... Well... Here's \nyour pitcher back! So... uh... \nWe're good right?");

			};	break;

			case(DialogueStage::STAGE4):
			{

				name.setString("Bartender");
				line.setString("...\nThanks.");

			};	break;

			case(DialogueStage::STAGE5):
			{
				currChar->setAnimation(0);

				name.setString("Bartender");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE6):
			{
				currChar->setAnimation(1);

				name.setString("Bartender");
				line.setString("Pint of Dreggents again, then?");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("You");
				line.setString("Ah, yes please!");

			};	break;

			case(DialogueStage::STAGE8):
			{

				name.setString("Bartender");
				line.setString("Right... \nSo, you been fishing up the hills again \ntoday?");

			};	break;

			case(DialogueStage::STAGE9):
			{
				currChar->setAnimation(4);
				name.setString("Bartender");
				line.setString("You know, I got a friend who's really \ninto fishing too. Although he swears off \ngoing near that dam.");

			};	break;

			case(DialogueStage::STAGE10):
			{

				name.setString("Bartender");
				line.setString("He's never told me why...");

			};	break;

			case(DialogueStage::STAGE11):
			{

				stage = DialogueStage::STAGE1;
				player->setTasks(1);

			};	break;

			}
		};	break;

		case(1):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				name.setString("You");
				line.setString("Really? I wonder why he'd think that?");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(2);
				name.setString("Bartender");
				line.setString("Yeah, well, you could probably ask him. \nI know he's fishing down the front today, \nhe's probably just packing up now.");

			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("You");
				line.setString("Interesting... Yeah, I might see if I can \nchat with him.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("Keeps you from causing me any more \ntrouble...");

			};	break;

			case(DialogueStage::STAGE5):
			{
				currChar->setAnimation(1);
				name.setString("You");
				line.setString("What?");

			};	break;

			case(DialogueStage::STAGE6):
			{
				name.setString("Bartender");
				line.setString("Oh, nothing.");

			};	break;

			case(DialogueStage::STAGE7):
			{
				name.setString("Bartender");
				line.setString("But you better make sure I see \nan empty glass put on the bar before \nyou leave.");

			};	break;

			case(DialogueStage::STAGE8):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("Or else.");

			};	break;

			case(DialogueStage::STAGE9):
			{
				name.setString("You");
				line.setString("*gulp*\nOf course... Sorry...");

			};	break;


			case(DialogueStage::STAGE10):
			{

				name.setString(" ");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);
				player->setTasks(2);

			};	break;

			}

		};	break;

		case(2):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("I've got my eye on you.");

			};	break;

			case(DialogueStage::STAGE2):
			{
				
				name.setString("You");
				line.setString("(I didn't think it would be *THAT* big \nof a deal. Whoops...)");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString(" ");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}

		};	break;

		case(4):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(1);
				name.setString("Bartender");
				line.setString("So, did you find him?");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("Yeah, but he's lost his keys so I \nthought I'd help him out.");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(2);
				name.setString("Bartender");
				line.setString("Oh, he's always losing something or \nother. This has happened like 5 times \nalready.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(0);
				name.setString("Bartender");
				line.setString("Well, good luck with your little hunt.");

			};	break;


			case(DialogueStage::STAGE5):
			{

				name.setString("Bartender");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
		};	break;

		case(5):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(1);
				name.setString("Bartender");
				line.setString("Oh, you got his keys?");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("Bartender");
				line.setString("Good for you, I'm sure he'll \nappreciate it.");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("Bartender");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}

		};	break;

		};

	};	break;

	}
}

//DIALOGUE FOR THIRD NIGHT TASKS
void Dialogue::nightUpdate3(float dt, NightScene currScene, Player* player, Character* currChar)
{

	//!!!DIALOGUE STORED HERE!!!


	//Checks for stage scene and then dialogue stage
	switch (currScene)
	{

	case(NightScene::BACKROAD):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString(" ");
			line.setString("Go home?\n [Y] = Yes	[N] = No");

		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE2):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);

		};	break;
		}
	};	break;

	case(NightScene::GATE):
	{
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(0);

			name.setString("You");
			line.setString("(There's a cat here... I wonder if he's \nfriendly...)");

		};	break;

		case(DialogueStage::STAGE2):
		{
			currChar->setAnimation(1);
			name.setString("Enzo");
			line.setString("Meow!");

		};	break;

		case(DialogueStage::STAGE3):
		{
			name.setString("You");
			line.setString("(Wow... he's so friendly... What a cool \nlittle guy...)");

		};	break;

		//Dialogue reset
		case(DialogueStage::STAGE4):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
			currChar->reset(player);

		};	break;
		}
	};	break;

	case(NightScene::CORNER):
	{

	};	break;

	case(NightScene::PARK):
	{


	};	break;

	case(NightScene::OCEAN):
	{
		//If character is socks:
		if (currChar->getID() == 4)
		{
			if (player->getSocks() == 3)
			{
				switch (stage)
				{
				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(0);

					name.setString("You");
					line.setString("(Hey! It's that cat from the other day!)");

				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("You");
					line.setString("(I don't want to scare him off again...\nHow can I gain it's trust...)");

				};	break;

				case(DialogueStage::STAGE3):
				{
					name.setString("You");
					line.setString("(Oh! I could give him the fish I caught\nearlier! That should make him want to \nbe friends!)");

				};	break;

				case(DialogueStage::STAGE4):
				{
					name.setString("You");
					line.setString("Psst! Here kitty! Look what I've got!");
				};	break;

				case(DialogueStage::STAGE5):
				{
					currChar->setAnimation(1);
					name.setString("Socks");
					line.setString("Mrrp?");


				};	break;

				case(DialogueStage::STAGE6):
				{
					currChar->setAnimation(3);
					name.setString("Socks");
					line.setString("Mrroow!");

				};	break;

				case(DialogueStage::STAGE7):
				{
					name.setString("You");
					line.setString("Awwww, you must've been hungry! \nThere you go, it's all yours buddy.");

				};	break;

				case(DialogueStage::STAGE8):
				{
					name.setString("Socks");
					line.setString("Meowww!");

				};	break;

				//Dialogue reset
				case(DialogueStage::STAGE9):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);
					currChar->reset(player);
					player->setSocks(4);

				};	break;

				}
			}

			else

				switch (stage)
				{

				case(DialogueStage::STAGE1):
				{
					currChar->setAnimation(3);
					name.setString("Socks");
					line.setString("Mrroow!");

				};	break;

				case(DialogueStage::STAGE2):
				{
					name.setString("You");
					line.setString("I think he likes me now!");

				};	break;

				//Dialogue reset
				case(DialogueStage::STAGE3):
				{
					name.setString("");
					line.setString("");

					stage = DialogueStage::NONE;
					setAlive(false);
					currChar->reset(player);

				};	break;

				}
		}

		else
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(0);

				name.setString("Fisherman");
				line.setString("Dum da dum... dum diddily dum da \ndum...");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("(He seems busy...)");

			};	break;

			//Dialogue reset
			case(DialogueStage::STAGE3):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
		}

	};	break;
	

	case(NightScene::TRAINSTATION):
	{
		switch (player->getTasks())
		{
		case(0):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(4);

				name.setString("NAT");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("The last train of the night is never on \ntime...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
		};	break;

		case(2):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(4);

				name.setString("NAT");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE2):
			{
				name.setString("You");
				line.setString("Hey! Sorry to bother you, do you have \ntime for a quick chat?");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(1);

				name.setString("NAT");
				line.setString("About what? Do you know something?");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("Are you the one tailing me?");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("You");
				line.setString("Woah, what? No, no!");

			};	break;

			case(DialogueStage::STAGE6):
			{

				name.setString("NAT");
				line.setString("It is you, isn't it! I've seen you running \naround town, night after night!");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("NAT");
				line.setString("You're an agent of 'Big Small', I know it!");

			};	break;

			case(DialogueStage::STAGE8):
			{

				name.setString("You");
				line.setString("No, I'm not! I don't even know what \nyou're talking about, slow down!");

			};	break;

			case(DialogueStage::STAGE9):
			{

				name.setString("Nat");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE10):
			{
				currChar->setAnimation(1);

				name.setString("NAT");
				line.setString("'Big big'?");

			};	break;

			case(DialogueStage::STAGE11):
			{
				stage = DialogueStage::STAGE1;
				player->setTasks(3);

			};	break;

			}

		};	break;

		case(3):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				//currChar->setAnimation(4);

				name.setString("You");
				line.setString("No! 'Big' nothing! I just want to ask \nif you know about the dam rumours!");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("Oh, you think I'm gonna speak to \nan agent of 'Big Nothing'? Fat chance!");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("You");
				line.setString("(This is going to be harder than I \nthought.)");

			};	break;

			case(DialogueStage::STAGE4):
			{
				name.setString("You");
				line.setString("Ok, listen. I'm not an agent of ANY \norganisation, ok? I have no idea what \nyou're talking about!");

			};	break;

			case(DialogueStage::STAGE5):
			{
				currChar->setAnimation(1);
				name.setString("You");
				line.setString("I just heard that you might be able to \nhelp me learn something about the dam \noutside of town");

			};	break;

			case(DialogueStage::STAGE6):
			{

				name.setString("NAT");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("NAT");
				line.setString("The dam...? Yeah, I know a thing or \ntwo...");

			};	break;

			case(DialogueStage::STAGE8):
			{
				currChar->setAnimation(2);

				name.setString("Nat");
				line.setString("But I need to know I can trust you with \nthis.");
			};	break;

			case(DialogueStage::STAGE9):
			{

				name.setString("You");
				line.setString("(Alright, now we're getting somewhere.)");
				
			};	break;
			
			case(DialogueStage::STAGE10):
			{
				currChar->setAnimation(1);

				name.setString("You");
				line.setString("Ok, so what can I do to gain your trust?");

			};	break;

			case(DialogueStage::STAGE11):
			{
				stage = DialogueStage::STAGE1;
				player->setTasks(4);

			};	break;

			}

		};	break;

		case(4):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(1);

				name.setString("NAT");
				line.setString("Tell you what, I don't suppose you could \ndo me a favour?");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("NAT");
				currChar->setAnimation(2);
				line.setString("See I've been investigating a few \nstrange incidents in this town over the \nyears... ");

			};	break;

			case(DialogueStage::STAGE4):
			{
				name.setString("NAT");
				line.setString("There's something big going on here... \nAnd I'm working tirelessly to find out \nwhat!");

			};	break;

			case(DialogueStage::STAGE5):
			{
				name.setString("NAT");
				line.setString("But it's a thankless task... and I'm \nshort of money so...");

			};	break;

			case(DialogueStage::STAGE6):
			{
				name.setString("NAT");
				currChar->setAnimation(1);
				line.setString("I bumped this newspaper off some guy \nat the pub.\nFor research.");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("NAT");
				line.setString("Any chance you could find the guy and \nreturn it to him?");

			};	break;

			case(DialogueStage::STAGE8):
			{
				name.setString("NAT");
				line.setString("If they find out I'm stealing things from \ntheir customers they'll probably bar me \nand I like that pub.");
			};	break;

			case(DialogueStage::STAGE9):
			{

				name.setString("NAT");
				line.setString("So now that I'm done with it you'd best \nreturn before anyone notices. \nThanks, bye!");

			};	break;

			case(DialogueStage::STAGE10):
			{
				currChar->setAnimation(3);

				name.setString("You");
				line.setString("...\nHuh? You're joking me...");

			};	break;

			case(DialogueStage::STAGE11):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				player->setTasks(5);
				currChar->reset(player);

			};	break;

			}

		};	break;

		case(6):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("Oh. You're back. I uhh...\nI had kinda hoped you wouldn't make \nit back before my train.");

			};	break;

			case(DialogueStage::STAGE2):
			{
				name.setString("You");
				line.setString("Seriously? I've been nothing but \nhelpful, I don't get why you couldn't do \nthat yourself but I still did it!");


			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("You");
				line.setString("And now you tell me you were just \ngonna try run away without helping me?");


			};	break;

			case(DialogueStage::STAGE4):
			{
				name.setString("NAT");
				line.setString("Listen, I'm just paranoid ok? I told you \nI've been getting tailed recently right...?");


			};	break;

			case(DialogueStage::STAGE5):
			{
				name.setString("You");
				line.setString("(...)");


			};	break;

			case(DialogueStage::STAGE6):
			{
				name.setString("You");
				line.setString("(I find it hard to believe this guy could \nhave ANY information that would lead to \nhim being followed...)");


			};	break;

			case(DialogueStage::STAGE7):
			{
				name.setString("You");
				line.setString("(All this just to find out what he thinks \nabout the dam rumours...)");


			};	break;

			case(DialogueStage::STAGE8):
			{
				name.setString("You");
				line.setString("Ok, sorry. I understand that, but you're \nstill here nonetheless");


			};	break;

			case(DialogueStage::STAGE9):
			{
				name.setString("You");
				line.setString("So I don't suppose you could help me \nout with my question now?");


			};	break;

			case(DialogueStage::STAGE10):
			{
				currChar->setAnimation(1);

				name.setString("NAT");
				line.setString("...");


			};	break;

			case(DialogueStage::STAGE11):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::STAGE1;
				player->setTasks(7);


			};	break;

			
			}

		};	break;

		case(7):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("Sure... I suppose it's only fair. But be \nwarned... Once I tell you this they might \nstart coming for you too.");
			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("(This guy is a nutcase. I'm wasting \nmy time.)");
			
			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("NAT");
				line.setString("That newspaper I gave you. Did you \nread it?");

			};	break;

			case(DialogueStage::STAGE4):
			{

				name.setString("You");
				line.setString("Huh? Oh, no, I didn't bother.");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("NAT");
				line.setString("Well... there was an important article in \nthere. Which is why I just HAD to get my \nhands on it.");

			};	break;

			case(DialogueStage::STAGE6):
			{

				name.setString("NAT");
				line.setString("You see... we've had a string of \nmysterious disappearances up in those \nhills  recently...");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("NAT");
				line.setString("And that paper was reporting on \nanother one! I need all the information I \ncan get right now...");

			};	break;


			case(DialogueStage::STAGE8):
			{

				name.setString("NAT");
				line.setString("That dam you're talking about... \nI believe it's a major point of \nsignificance in this mystery!");

			};	break;

			case(DialogueStage::STAGE9):
			{

				name.setString("NAT");
				line.setString("There's something going on in those \nhills... and it's all to do with that dam! \nI know it!");

			};	break;
			
			case(DialogueStage::STAGE10):
			{

				name.setString("You");
				line.setString("(Could this guy actually be on to \nsomething? Does Dan know about \nthese disappearances?)");

			};	break;

			case(DialogueStage::STAGE11):
			{

				name.setString("");
				line.setString("");

				stage = DialogueStage::STAGE1;
				player->setTasks(8);

			};	break;

			}

		};	break;

		case(8):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(5);

				name.setString("NAT");
				line.setString("Aliens.");
			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("What?");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("NAT");
				line.setString("Aliens in the hills.");

			};	break;

			case(DialogueStage::STAGE4):
			{

				name.setString("You");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("NAT");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE6):
			{
				currChar->setAnimation(2);

				name.setString("NAT");
				line.setString("Like they're coming down and\nabducting people and-");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("You");
				line.setString("Yeah, yeah I know, aliens, right. \nHave you seen one or...?");

			};	break;

			case(DialogueStage::STAGE8):
			{

				name.setString("NAT");
				line.setString("No... but what else could it be! \nThe dam must hold a beacon of some \nsort!");

			};	break;

			case(DialogueStage::STAGE9):
			{

				name.setString("You");
				line.setString("(...\nI knew I was wasting my time here. \nThis guys just saying words at me).");

			};	break;

			case(DialogueStage::STAGE10):
			{

				name.setString("You");
				line.setString("Right... Well... Thanks for your... Help... \nI guess...");

			};	break;

			case(DialogueStage::STAGE11):
			{

				name.setString("");
				line.setString("");

				stage = DialogueStage::STAGE1;
				player->setTasks(9);

			};	break;

			}

		};	break;

		case(9):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(1);

				name.setString("NAT");
				line.setString("No problem. Me and you? We're gonna \nsee this through, trust me! We'll show \neveryone!");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("Yes well... I'd best be leaving now...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(3);

				name.setString("You");
				line.setString("(...\nThat guy is a nutjob... but...)");

			};	break;

			case(DialogueStage::STAGE4):
			{

				name.setString("You");
				line.setString("(People are going missing, that can't \nbe ignored.)");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("You");
				line.setString("(Is there really something happening up \nthere?)");

			};	break;

			case(DialogueStage::STAGE6):
			{

				name.setString("You");
				line.setString("(I feel like Dan would've mentioned \nsomething...)");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("You");
				line.setString("(Well... Nothing's gone wrong yet... \nI'll head home for the night.)");

			};	break;

			case(DialogueStage::STAGE8):
			{

				name.setString(" ");
				line.setString(" ");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);
				player->setTasks(10);

			};	break;


			}

		};	break;
		
		}
		

	};	break;

	case(NightScene::PUB):
	{
		switch (player->getTasks())
		{

		case(0):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(1);

				name.setString("Bartender");
				line.setString("Oh, you again. How'd your chat go \nyesterday?");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("I didn't get much out of it to be honest. \nHe mentioned 'rumours' and then ran \noff for his train!");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(2);

				name.setString("Bartender");
				line.setString("Guess he must've been in a rush \nthen.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(14);

				name.setString("Bartender");
				line.setString("Can I get you a Dreggents again \nthen?");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("You");
				line.setString("Yes, please.");

			};	break;


			case(DialogueStage::STAGE6):
			{
				currChar->setAnimation(1);

				name.setString("Bartender");
				line.setString("Coming right up!");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("Bartender");
				line.setString("So, rumours huh? Nothing specific?");

			};	break;

			case(DialogueStage::STAGE8):
			{

				name.setString("You");
				line.setString("No, nothing really. I don't suppose \nyou've heard anything about them?");

			};	break;

			case(DialogueStage::STAGE9):
			{
				currChar->setAnimation(2);
				name.setString("Bartender");
				line.setString("Me? Nah, I couldn't care less about \nfishing, so I haven't heard any of their \nwild tales.");

			};	break;

			case(DialogueStage::STAGE10):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("Of course, I'm aware that a decent \nnumber of people have gotten lost \nup in those hills...");

			};	break;

			case(DialogueStage::STAGE11):
			{
				stage = DialogueStage::STAGE1;
				player->setTasks(1);

			};	break;

			}

		};	break;


		case(1):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):

			{
				currChar->setAnimation(4);
				name.setString("Bartender");
				line.setString("But I don't know that they're necessarily \nrelated to the dam.");

			};	break;

			case(DialogueStage::STAGE2):

			{
				currChar->setAnimation(2);
				name.setString("Bartender");
				line.setString("I suspect that's probably where the \nrumours come from though.");

			};	break;

			case(DialogueStage::STAGE3):

			{
				name.setString("You");
				line.setString("Interesting... I didn't know about that.");

			};	break;

			case(DialogueStage::STAGE4):

			{
				currChar->setAnimation(1);
				name.setString("Bartender");
				line.setString("My friend isn't in town today, but \nthere's someone else who might be \nable to tell you.");

			};	break;

			case(DialogueStage::STAGE5):

			{
				currChar->setAnimation(4);
				name.setString("Bartender");
				line.setString("You just missed him actually, there's this \nconspiracy nut who always comes in, \ntalking about whatever new tale he has.");

			};	break;

			case(DialogueStage::STAGE6):

			{
				name.setString("Bartender");
				line.setString("I never really pay attention to what he's \nsaying, but he might've mentioned the \ndam once or twice.");

			};	break;

			case(DialogueStage::STAGE7):

			{
				name.setString("Bartender");
				line.setString("I think he was in a red jacket today, \nif you're quick you might catch up to \nhim.");

			};	break;

			case(DialogueStage::STAGE8):

			{
				name.setString("You");
				line.setString("Sure, I might go see if I can find him \nanywhere when I leave.");

			};	break;

			case(DialogueStage::STAGE9):

			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);
				player->setTasks(2);

			};	break;

			}

		};	break;
		
		case(2):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(4);
				name.setString("Bartender");
				line.setString("I'm pretty sure he had a red jacket on.");

			};	break;

			case(DialogueStage::STAGE2):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}

		};	break;

		case(5):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(4);
				name.setString("Bartender");
				line.setString("What's that? You think someone here \nleft a newspaper behind?");

			};	break;

			case(DialogueStage::STAGE2):
			{
				currChar->setAnimation(1);
				name.setString("Bartender");
				line.setString("I think one of our regular's were reading \none...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(5);
				name.setString("Bartender");
				line.setString("Before I had to kick him out.");

			};	break;

			case(DialogueStage::STAGE4):
			{
		
				name.setString("Bartender");
				line.setString("AGAIN.");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}

		};	break;

		case(6):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{
				currChar->setAnimation(2);
				name.setString("Bartender");
				line.setString("Sorry mate, you've missed last orders.");
			};	break;

			case(DialogueStage::STAGE2):
			{
				name.setString("Bartender");
				line.setString("You're gonna have to leave, I'm \nclosing up here.");
			};	break;

			case(DialogueStage::STAGE3):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);
			};	break;
			
			}

		};	break;


		}
		
	};	break;

	case(NightScene::MAINSTREET2):
	{
		switch (player->getTasks())
		{
		case(0):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(3);

				name.setString("Drunkard");
				line.setString("Fuckin' bartender... too drunk my ass...");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("Drunkard");
				line.setString("Didn't even have that much... I think... \nFuckin'... asshole...");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(1);
				name.setString("Drunkard");
				line.setString("I'm gonna throw up.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				name.setString("");
				line.setString("");

				stage = DialogueStage::NONE;
				setAlive(false);
				currChar->reset(player);

			};	break;

			}
		};	break;

		case(2):
		{
			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(3);

				name.setString("You");
				line.setString("(I don't really want to speak to this \nguy to be honest...)");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("You");
				line.setString("Hey... Uhh... Excuse me, have you \nseen a guy in a red jacket pass by?");

			};	break;

			case(DialogueStage::STAGE3):
			{
				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Huh? Oh it's... Uhhhh... You again!");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(4);

				name.setString("Drunkard");
				line.setString("Heyyyy, how've you been, mate? \nKeeping well, yeah?");

			};	break;

			case(DialogueStage::STAGE5):
			{
				name.setString("Drunkard");
				line.setString("Uh, listen, I don't suppose you could... \nUh... Do me a favour again?");

			};	break;

			case(DialogueStage::STAGE6):
			{
				name.setString("You");
				line.setString("No. I'm not doing that again. Go home.");

			};	break;

			case(DialogueStage::STAGE7):
			{
				name.setString("Drunkard");
				line.setString("Awww.... Pshhh... Whatever man...");

			};	break;

			case(DialogueStage::STAGE8):
			{
				name.setString("");
				line.setString("");

				setAlive(false);
				stage = DialogueStage::NONE;
				currChar->reset(player);

			};	break;

			}


		};	break;

		case(5):
		{
			switch (stage)
			{
			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(3);

				name.setString("You");
				line.setString("(Surely it doesn't belong to this guy \nright...?)");

			};	break;

			case(DialogueStage::STAGE2):
			{

				currChar->setAnimation(2);

				name.setString("Drunkard");
				line.setString("Huh? It's you! Awwww, I'm... uh... Am I \nhappy to see you, mate!");

			};	break;

			case(DialogueStage::STAGE3):
			{

				name.setString("You");
				line.setString("You're not getting a drink off me again.");

			};	break;

			case(DialogueStage::STAGE4):
			{
				currChar->setAnimation(1);

				name.setString("Drunkard");
				line.setString("...");

			};	break;

			case(DialogueStage::STAGE5):
			{

				name.setString("Drunkard");
				line.setString("Evil being.... Foul... Sinister entity... \nRepent...");

			};	break;

			case(DialogueStage::STAGE6):
			{

				name.setString("You");
				line.setString("Look man, I found this newspaper in the \npub, and I was just checking to see if \nit belonged to you.");

			};	break;

			case(DialogueStage::STAGE7):
			{

				name.setString("You");
				line.setString("Does it?");

			};	break;

			case(DialogueStage::STAGE8):
			{
				currChar->setAnimation(4);

				name.setString("Drunkard");
				line.setString("Uhhh...");

			};	break;

			case(DialogueStage::STAGE9):
			{

				name.setString("Drunkard");
				line.setString("You know... I think it does! You're a \nreal... lifesaver... I gotta... return all \nthese favours one day...");

			};	break;

			case(DialogueStage::STAGE10):
			{
				currChar->setAnimation(2);
				name.setString("You");
				line.setString("Nope. no you don't. Don't worry about it. \nEnjoy your evening.");

			};	break;

			case(DialogueStage::STAGE11):
			{
				name.setString("");
				line.setString("");

				setAlive(false);
				stage = DialogueStage::NONE;
				player->setTasks(6);

				currChar->reset(player);

			};	break;

			}

		};	break;

		case(6):
		{

			switch (stage)
			{

			case(DialogueStage::STAGE1):
			{

				currChar->setAnimation(3);

				name.setString("Drunkard");
				line.setString("Ourghhh...");

			};	break;

			case(DialogueStage::STAGE2):
			{

				name.setString("");
				line.setString("");

				setAlive(false);
				stage = DialogueStage::NONE;

				currChar->reset(player);

			};	break;

			}

		};	break;

		}

	};	break;

	}

}

//Setter for dialogue stage
void Dialogue::setCurrentStage(DialogueStage newStage)
{
	stage = newStage;
}

void Dialogue::day1(Scene currScene, Character* currChar)
{
	//Checks for dialogue stage
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(2);
			name.setString("DAN");
			line.setString("I'm glad you could make it!");

		};	break;
		case(DialogueStage::STAGE2):
		{
			name.setString("DAN");
			line.setString("Let's go fishing!");

		};	break;
		//Dialogue reset
		case(DialogueStage::STAGE3):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);

		};	break;
		}

}

void Dialogue::day2(Scene currScene, Character* currChar)
{
	//Checks for dialogue stage
	switch (stage)
	{
	case(DialogueStage::STAGE1):
	{
		currChar->setAnimation(2);
		name.setString("DAN");
		line.setString("Good to see you again!");

	};	break;
	case(DialogueStage::STAGE2):
	{
		name.setString("DAN");
		line.setString("Let's go fishing!");

	};	break;
	//Dialogue reset
	case(DialogueStage::STAGE3):
	{
		name.setString("");
		line.setString("");

		stage = DialogueStage::NONE;
		setAlive(false);

	};	break;
	}
}

void Dialogue::day3(Scene currScene, Character* currChar)
{
	

	switch (currScene)
	{
		//Bridge speech
	case(Scene::BRIDGE):
	{
		//Checks for dialogue stage
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString("YOU");
			line.setString("...?");

		};	break;
		case(DialogueStage::STAGE2):
		{
			name.setString("YOU");
			line.setString("Someone seems to have lost their shoe \ndown there...");

		};	break;
		case(DialogueStage::STAGE3):
		{
			name.setString("YOU");
			line.setString("I hope they're ok...");

		};	break;
		//Dialogue reset
		case(DialogueStage::STAGE4):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
		};	break;
		}
	};	break;

	//Dam speech
	case(Scene::DAM):
	{

		//Checks for dialogue stage
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString("DAN");
			line.setString("Ah, there you are!");
			currChar->setAnimation(1);

		};	break;
		case(DialogueStage::STAGE2):
		{
			name.setString("DAN");
			line.setString("I was beginning to worry you might \nhave been scared off by some old \nrumours!");
			currChar->setAnimation(4);

		};	break;
		case(DialogueStage::STAGE3):
		{
			name.setString("DAN");
			line.setString("Let's go fishing!");
			currChar->setAnimation(2);

		};	break;
		//Dialogue reset
		case(DialogueStage::STAGE4):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
		};	break;
		}
	}
	}
}

void Dialogue::day4(Scene currScene, Character* currChar)
{
	//Checks for dialogue stage
	switch (stage)
	{
	case(DialogueStage::STAGE1):
	{
		currChar->setAnimation(1);
		name.setString("DAN");
		line.setString("...");

	};	break;
	case(DialogueStage::STAGE2):
	{
		currChar->setAnimation(2);
		name.setString("DAN");
		line.setString("Let's go fishing!");

	};	break;
	//Dialogue reset
	case(DialogueStage::STAGE3):
	{
		name.setString("");
		line.setString("");

		stage = DialogueStage::NONE;
		setAlive(false);

	};	break;
	}
}

void Dialogue::day5(Scene currScene, Character* currChar)
{

	switch (currScene)
	{
	case(Scene::BRIDGE):
	{
		//Checks for dialogue stage
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString("YOU");
			line.setString("What is that? It looks like... some sort \nof huge fish trying to come down\n from the dam...");

		};	break;
		case(DialogueStage::STAGE2):
		{
			name.setString("YOU");
			line.setString("Or... Maybe... \nPart of an even bigger fish...?");

		};	break;
		//Dialogue reset
		case(DialogueStage::STAGE3):
		{
			name.setString("YOU");
			line.setString("I should head on over and see if \neverything is ok.");

		};	break;

		case(DialogueStage::STAGE4):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
		};	break;
		}
	};	break;


	case(Scene::DAM):
	{
		//Checks for dialogue stage
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(1);
			name.setString("DAN");
			line.setString("Something has awoken here.");

		};	break;
		case(DialogueStage::STAGE2):
		{
			currChar->setAnimation(2);
			name.setString("DAN");
			line.setString("Let's go fishing!");

		};	break;
		//Dialogue reset
		case(DialogueStage::STAGE3):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);

		};	break;
		}
		}
	}
}

void Dialogue::day6(Scene currScene, Character* currChar)
{
	//Checks for dialogue stage
	switch (stage)
	{
	case(DialogueStage::STAGE1):
	{
		name.setString("");
		line.setString("go fishing.");
	};	break;

	case(DialogueStage::STAGE2):
	{
		name.setString("");
		line.setString("");

		stage = DialogueStage::NONE;
		setAlive(false);

	};	break;
	}

}

void Dialogue::day7(Scene currScene, Character* currChar)
{
	switch (currScene)
	{
	case(Scene::DAM):
	{
		//Checks for dialogue stage
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			currChar->setAnimation(2);
			name.setString("DAN");
			line.setString("I'm glad you could make it!");

		};	break;
		case(DialogueStage::STAGE2):
		{
			name.setString("DAN");
			line.setString("Let's go fishing!");

		};	break;
		//Dialogue reset
		case(DialogueStage::STAGE3):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
		};	break;
		}
	};	break;


	case(Scene::BRIDGE):
	{
		//Checks for dialogue stage
		switch (stage)
		{
		case(DialogueStage::STAGE1):
		{
			name.setString("YOU");
			line.setString("...!");

		};	break;
		case(DialogueStage::STAGE2):
		{
			name.setString("YOU");
			line.setString("What the fuck?!");

		};	break;
		//Dialogue reset
		case(DialogueStage::STAGE3):
		{
			name.setString("");
			line.setString("");

			stage = DialogueStage::NONE;
			setAlive(false);
		};	break;
		}
	};	break;

	}
}