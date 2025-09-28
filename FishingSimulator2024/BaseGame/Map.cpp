#include "Map.h"

Map::Map()
{
	mapTexture.loadFromFile("gfx/map.png");
	setTexture(&mapTexture);

	gate.addFrame(sf::IntRect(0, 0, 100, 100));
	hillPath.addFrame(sf::IntRect(100, 0, 100, 100));
	corner.addFrame(sf::IntRect(200, 0, 100, 100));
	crossroads.addFrame(sf::IntRect(300, 0, 100, 100));
	backroad.addFrame(sf::IntRect(0, 100, 100, 100));
	mainStreet.addFrame(sf::IntRect(100, 100, 100, 100));
	trainStation.addFrame(sf::IntRect(200, 100, 100, 100));
	supermarket.addFrame(sf::IntRect(300, 100, 100, 100));
	park.addFrame(sf::IntRect(0, 200, 100, 100));
	mainStreet2.addFrame(sf::IntRect(100, 200, 100, 100));
	bar.addFrame(sf::IntRect(200, 200, 100, 100));
	oceanView.addFrame(sf::IntRect(300, 200, 100, 100));
	forestPath.addFrame(sf::IntRect(0, 300, 100, 100));

	setSize(sf::Vector2f(250, 250));
	setPosition(sf::Vector2f(400, 0));

}

Map::~Map()
{

}

void Map::update(float dt, NightScene* currScene)
{

	//Map updated
	switch (*currScene)
	{
	case(NightScene::GATE):
	{
		gate.animate(0);
		setTextureRect(gate.getCurrentFrame());

	};	break;

	case(NightScene::PATH1):
	{

		hillPath.animate(0);
		setTextureRect(hillPath.getCurrentFrame());
	};	break;

	case(NightScene::CORNER):
	{

		corner.animate(0);
		setTextureRect(corner.getCurrentFrame());
	};	break;

	case(NightScene::CROSSROADS):
	{
		crossroads.animate(0);
		setTextureRect(crossroads.getCurrentFrame());
	};	break;

	case(NightScene::MAINSTREET):
	{
		mainStreet.animate(0);
		setTextureRect(mainStreet.getCurrentFrame());
	};	break;

	case(NightScene::SUPERMARKET):
	{

		supermarket.animate(0);
		setTextureRect(supermarket.getCurrentFrame());
	};	break;

	case(NightScene::TRAINSTATION):
	{

		trainStation.animate(0);
		setTextureRect(trainStation.getCurrentFrame());
	};	break;

	case(NightScene::PARK):
	{
		park.animate(0);
		setTextureRect(park.getCurrentFrame());
	};	break;

	case(NightScene::MAINSTREET2):
	{
		mainStreet2.animate(0);
		setTextureRect(mainStreet2.getCurrentFrame());
	};	break;

	case(NightScene::OCEAN):
	{
		oceanView.animate(0);
		setTextureRect(oceanView.getCurrentFrame());
	};	break;

	case(NightScene::BACKROAD):
	{
		backroad.animate(0);
		setTextureRect(backroad.getCurrentFrame());
	};	break;

	case(NightScene::PUB):
	{
		bar.animate(0);
		setTextureRect(bar.getCurrentFrame());
	};	break;

	}
}

void Map::handleInput(float dt)
{

}
