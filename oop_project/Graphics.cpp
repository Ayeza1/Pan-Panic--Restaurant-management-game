#include <SFML/Graphics.hpp>
#include <iostream>
#include "classes.h"
using namespace std;
using namespace sf;
enum GameState { HOME, GAME };
int main()
{
    GameState currentState = HOME; 
   

    FloatRect playButton({ 800.f, 200.f }, { 300.f, 150.f });
   
    RenderWindow window(VideoMode({ 1900, 950 }), "Pan Panic!");
  
   // TEXTURES 
    Texture stationTexture, lawnTexture;
    Texture panTexture, fryerTexture;
    Texture homeTexture;
    Texture fryerwithfriesTexture;
    //Food Texture
    Texture cheeseTexture;
    Texture lettuceTexture;
    Texture bun1Texture;
 
    // Customer textures
    Texture cus1NeutralTexture, cus1HappyTexture, cus1SatisfiedTexture, cus1AngryTexture, cus1DecideTexture;
    Texture cus2NeutralTexture, cus2HappyTexture, cus2SatisfiedTexture, cus2AngryTexture, cus2DecideTexture;
    Texture cus3NeutralTexture, cus3HappyTexture, cus3SatisfiedTexture, cus3AngryTexture, cus3DecideTexture;
   
    // Load textures
    if(!stationTexture.loadFromFile("assets/cooking_stationL.png")) {
        cout << "Error loading cooking_stationL.png" << endl;
        return -1;
    }
    if(!lawnTexture.loadFromFile("assets/gemlawn2.png")) {
        cout << "Error loading gemlawn2.png" << endl;
        return -1;
    }
    if(!panTexture.loadFromFile("assets/pan_clear.png")) {
        cout << "Error loading pan_clear.png" << endl;
        return -1;
    }
    if(!fryerTexture.loadFromFile("assets/fryer without fries.png")) {
        cout << "Error loading fryer without fries.png" << endl;
        return -1;
    }
    if (!fryerwithfriesTexture.loadFromFile("assets/fryer with fries.png")) {
        cout << "Error loading fryer with fries.png" << endl;
        return -1;
    }
    if(!homeTexture.loadFromFile("assets/home.png")) {
        cout << "Error loading home.png" << endl;
        return -1;
    }
      
    if(!cus1NeutralTexture.loadFromFile("assets/cus1 neutral.png")) {
        cout << "Error loading cus1 neutral.png" << endl;
        return -1;
    }
    if(!cus1HappyTexture.loadFromFile("assets/cus1 happy.png")) {
        cout << "Error loading cus1 happy.png" << endl;
        return -1;
    }
    if(!cus1SatisfiedTexture.loadFromFile("assets/cus1 satisfied.png")) {
        cout << "Error loading cus1 satisfied.png" << endl;
        return -1;
    }
    if(!cus1AngryTexture.loadFromFile("assets/cus1 angry.png")) {
        cout << "Error loading cus1 angry.png" << endl;
        return -1;
    }
    if(!cus1DecideTexture.loadFromFile("assets/cus1 decide.png")) {
        cout << "Error loading cus1 decide.png" << endl;
        return -1;
    }

    if(!cus2NeutralTexture.loadFromFile("assets/cus2 neutral.png")) {
        cout << "Error loading cus2 neutral.png" << endl;
        return -1;
    }
    if(!cus2HappyTexture.loadFromFile("assets/cus2 happy.png")) {
        cout << "Error loading cus2 happy.png" << endl;
        return -1;
    }
    if(!cus2SatisfiedTexture.loadFromFile("assets/cus2 satisfied.png")) {
        cout << "Error loading cus2 satisfied.png" << endl;
        return -1;
    }
    if(!cus2AngryTexture.loadFromFile("assets/cus2 angry.png")) {
        cout << "Error loading cus2 angry.png" << endl;
        return -1;
    }
    if(!cus2DecideTexture.loadFromFile("assets/cus2 decide.png")) {
        cout << "Error loading cus2 decide.png" << endl;
        return -1;
    }

    if(!cus3NeutralTexture.loadFromFile("assets/cus3 neutral.png")) {
        cout << "Error loading cus3 neutral.png" << endl;
        return -1;
    }
    if(!cus3HappyTexture.loadFromFile("assets/cus3 happy.png")) {
        cout << "Error loading cus3 happy.png" << endl;
        return -1;
    }
    if(!cus3SatisfiedTexture.loadFromFile("assets/cus3 satisfied.png")) {
        cout << "Error loading cus3 satisfied.png" << endl;
        return -1;
    }
    if(!cus3AngryTexture.loadFromFile("assets/cus3 angry.png")) {
        cout << "Error loading cus3 angry.png" << endl;
        return -1;
    }
    if(!cus3DecideTexture.loadFromFile("assets/cus3 decide.png")) {
        cout << "Error loading cus3 decide.png" << endl;
        return -1;
    }
    if (!cheeseTexture.loadFromFile("assets/cheese.png")) {
        cout << "Error loading cheese.png" << endl;
        return -1;
    }
    if (!lettuceTexture.loadFromFile("assets/lattuce.png")) {
        cout << "Error loading lattuce.png" << endl;
        return -1;
    } 
    if (!bun1Texture.loadFromFile("assets/empty bun.png")) {
        cout << "Error loading empty bun.png" << endl;
        return -1;
    }
   

    // SPRITES 
    Sprite stationSprite(stationTexture);
    Sprite lawnSprite(lawnTexture);

    Sprite pan1(panTexture), pan2(panTexture), pan3(panTexture);
    Sprite fryerSprite(fryerTexture);
    Sprite fryerwithfriesSprite(fryerwithfriesTexture);

    Sprite homeSprite(homeTexture);

    //food
    Sprite cheese1Sprite(cheeseTexture);
    Sprite cheese2Sprite(cheeseTexture);
    Sprite lettuceSprite(lettuceTexture);
    Sprite bun1Sprite(bun1Texture);
    Sprite bun2Sprite(bun1Texture);

    // Customers
    Sprite cus1NeutralSprite(cus1NeutralTexture);
	Sprite cus1HappySprite(cus1HappyTexture);
	Sprite cus1SatisfiedSprite(cus1SatisfiedTexture);
	Sprite cus1AngrySprite(cus1AngryTexture);
	Sprite cus1DecideSprite(cus1DecideTexture);

    Sprite cus2NeutralSprite(cus2NeutralTexture);
	Sprite cus2HappySprite(cus2HappyTexture);
	Sprite cus2SatisfiedSprite(cus2SatisfiedTexture);
	Sprite cus2AngrySprite(cus2AngryTexture);
	Sprite cus2DecideSprite(cus2DecideTexture);

    Sprite cus3NeutralSprite(cus3NeutralTexture);
	Sprite cus3HappySprite(cus3HappyTexture);
	Sprite cus3SatisfiedSprite(cus3SatisfiedTexture);
	Sprite cus3AngrySprite(cus3AngryTexture);
	Sprite cus3DecideSprite(cus3DecideTexture);

    // SCALING & POSITION
	//Home Screen
    float scaleX_home = 1900.f / homeTexture.getSize().x; float scaleY_home = 950.f / homeTexture.getSize().y;
    homeSprite.setScale({ scaleX_home, scaleY_home });
    homeSprite.setPosition({ 0.f, 0.f });
    // Station
    float scaleX_station = 1900.f / stationTexture.getSize().x;
    float scaleY_station = 400.f / stationTexture.getSize().y;
    stationSprite.setScale({ scaleX_station, scaleY_station });
    stationSprite.setPosition({ 0.f, 950.f - stationSprite.getGlobalBounds().size.y });

    // Lawn
    float scaleX_lawn = 1900.f / lawnTexture.getSize().x;
    float scaleY_lawn = 550.f / lawnTexture.getSize().y;
    lawnSprite.setScale({ scaleX_lawn, scaleY_lawn });
    lawnSprite.setPosition({ 0.f, 0.f });

    // Customers (same logic preserved)
    float targetHeight = 250.f;

    float scaleFactor1 = targetHeight / cus1NeutralTexture.getSize().y;
    cus1NeutralSprite.setScale({ scaleFactor1, scaleFactor1 });

    float scaleFactor2 = targetHeight / cus2NeutralTexture.getSize().y;
    cus2NeutralSprite.setScale({ scaleFactor2, scaleFactor2 });

    float scaleFactor3 = targetHeight / cus3NeutralTexture.getSize().y;
    cus3NeutralSprite.setScale({ scaleFactor3, scaleFactor3 });

    float counterTopY = stationSprite.getGlobalBounds().position.y;

    float posY1 = counterTopY - (cus1NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posY2 = counterTopY - (cus2NeutralSprite.getGlobalBounds().size.y * 1.05f);
    float posY3 = counterTopY - (cus3NeutralSprite.getGlobalBounds().size.y * 1.05f);

    cus1NeutralSprite.setPosition({ -200.f, posY1 });
    cus2NeutralSprite.setPosition({ -200.f, posY2 });
    cus3NeutralSprite.setPosition({ -200.f, posY3 });

    sf::Vector2f queueSpots[4] = {  //arary of positions in the queue
         sf::Vector2f(210.f, posY1),
         sf::Vector2f(520.f, posY1),
         sf::Vector2f(850.f, posY1),
         sf::Vector2f(1160.f, posY1),
    };

    // Pans
    float panScale = 150.f / panTexture.getSize().x;
    pan1.setScale({ panScale, panScale });
    pan2.setScale({ panScale, panScale });
    pan3.setScale({ panScale, panScale });

    pan1.setPosition({ 305.f, 695.f });
    pan2.setPosition({ 475.f, 635.f });
    pan3.setPosition({ 585.f, 705.f });

    // Fryer
    float frierScale = 200.f / fryerTexture.getSize().x;
    fryerSprite.setScale({ frierScale, frierScale });
    fryerSprite.setPosition({ 90.f, 590.f });

   
    fryerwithfriesSprite.setScale({ frierScale, frierScale });
    fryerwithfriesSprite.setPosition({ 90.f, 590.f });



    //Food
    float cheeseScale = 100.f / cheeseTexture.getSize().x;
    cheese1Sprite.setScale({ cheeseScale,cheeseScale });
    cheese1Sprite.setPosition({ 300.f, 838.f });
    cheese1Sprite.setRotation(degrees(15.f));
    cheese2Sprite.setScale({ cheeseScale,cheeseScale });
    cheese2Sprite.setPosition({ 240.f, 838.f });
    cheese2Sprite.setRotation(degrees(15.f));


    float lettuceScale = 80.f / lettuceTexture.getSize().x;
    lettuceSprite.setScale({ lettuceScale,lettuceScale });
    lettuceSprite.setPosition({ 930.f,845.f });
    lettuceSprite.setRotation(degrees(-15.f));

    float bunScale = 120.f / bun1Texture.getSize().x;
    bun1Sprite.setScale({ bunScale,bunScale });
    bun1Sprite.setPosition({ 460.f,845.f });
    bun2Sprite.setScale({ bunScale,bunScale });
    bun2Sprite.setPosition({ 395.f,840.f });

    cout << "starting\n";
    Game g;
    cout << "game created\n";
    Restaurant* res = g.getRestaurant();
    cout << "restaurant created\n";
    Clock clock;
    Vector2f spawnPoint(-100.f, posY1);
    MenuBook* m = &g.getMenuList();
    cout << "menubook created\n";
    Customer* c = g.getRestaurant()->getCustomers();
    cout << "customer created\n";
    bool queue[4] = { false, false, false, false };
    int cCount = 0, maxC = 3;//g.getRestaurant()->getMaxC();
    float spawnTimer = 0, spawnInterval = 0;
    if (level == 1)
    {
        spawnInterval = 17;
    }
    else if (level == 2)
    {
        spawnInterval = 13;
    }
    else if (level == 3)
    {
        spawnInterval = 11;
    }
    //bool quit = false;
  
    
    while (window.isOpen())
    {
        float deltaTime = clock.restart().asSeconds();

        while (const optional event = window.pollEvent())
        {
            //float timecount = clock.restart().asSeconds();
            if (event->is<Event::Closed>())
                window.close();

            
            if (currentState == HOME)
            {
                // ENTER KEY
                if (event->is<Event::KeyPressed>())
                {
                    if (event->getIf<Event::KeyPressed>()->code == Keyboard::Key::Enter)
                    {
                        currentState = GAME;
                    }
                }

                // MOUSE CLICK
                if (event->is<Event::MouseButtonPressed>())
                {
                    if (event->getIf<Event::MouseButtonPressed>()->button == Mouse::Button::Left)
                    {
                        Vector2f mousePos = window.mapPixelToCoords(
                            event->getIf<Event::MouseButtonPressed>()->position
                        );

                        if (playButton.contains(mousePos))
                        {
                            currentState = GAME;
                        }
                    }
                }
            }
        }

        window.clear(Color::White);

        if (currentState == HOME)
        {
            window.draw(homeSprite);
        }
        else if (currentState == GAME)
        {
            cout << "In GAME state, spawnTimer = " << spawnTimer << " cCount = " << cCount << endl;
            window.draw(lawnSprite);
            window.draw(stationSprite);

            window.draw(pan1);
            window.draw(pan2);
            window.draw(pan3);
            window.draw(fryerSprite);
            window.draw(fryerwithfriesSprite);
            window.draw(cus1NeutralSprite);
            window.draw(cus2NeutralSprite);
            window.draw(cus3NeutralSprite);
            window.draw(cheese1Sprite);
            window.draw(cheese2Sprite);
            window.draw(lettuceSprite);
            window.draw(bun1Sprite);
            window.draw(bun2Sprite);

            spawnTimer -= deltaTime;
            if (spawnTimer <= 0 && cCount < maxC)
            {
                for (int i = 0; i < 4; i++)
                {
                    if (queue[i] == false)
                    {
                        c[cCount].setQueuePos(i);
                        cout << "adding cusotmer cust count=" << cCount << endl;
                        res->addCustomer(*m, queueSpots[i], spawnPoint);
                        cout << "customer added\n";
                        queue[i] = true;
                        break;
                    }
                }
                cCount++;
                spawnTimer = spawnInterval;
            }
            for (int i = 0; i < maxC; i++)
            {
                if (i == 0)
                {
                    if (c[i].getState() == Walking || c[i].getState() == Served)
                    {
                        c[i].updatePosition(deltaTime, cus1NeutralSprite, { -100.f, posY1 });
                        if (c[i].getState() == Left)
                        {
                            queue[c[i].getQueuePos()] = false;
                        }
                    }
                    //if (c[i].getState() == Waiting);
                        // c[i].updatePatience(deltaTime);
                }
                else if (i == 1)
                {
                    if (c[i].getState() == Walking || c[i].getState() == Served)
                    {
                        c[i].updatePosition(deltaTime, cus2NeutralSprite, { -100.f, posY1 });
                        if (c[i].getState() == Left)
                        {
                            queue[c[i].getQueuePos()] = false;
                        }
                    }
                    //if (c[i].getState() == Waiting);
                       // c[i].updatePatience(deltaTime);
                }
                else if (i == 2)
                {
                    if (c[i].getState() == Walking || c[i].getState() == Served)
                    {
                        c[i].updatePosition(deltaTime, cus3NeutralSprite, { -100.f, posY1 });
                        if (c[i].getState() == Left)
                        {
                            queue[c[i].getQueuePos()] = false;
                        }
                    }
                    //if (c[i].getState() == Waiting);
                        //c[i].updatePatience(deltaTime);
                }
            }
            
        }

        window.display();
    }
}