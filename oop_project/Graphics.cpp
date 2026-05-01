#include <SFML/Graphics.hpp>
#include <iostream>
//#include "classes.h"
using namespace std;
using namespace sf;
enum GameState { HOME, GAME };
int main()
{
    GameState currentState = HOME; 
   

    FloatRect playButton({ 800.f, 200.f }, { 300.f, 150.f });
   
    RenderWindow window(VideoMode({ 1900, 950 }), "Pan Panic!");

   //Game g;
   //Clock clock;
  
    

    // TEXTURES 
    Texture stationTexture, lawnTexture;
    Texture panTexture;
    Texture fryerTexture;
    Texture homeTexture;
    Texture fryerwithfriesTexture;
    //Food Texture
    Texture cheeseTexture;
    Texture lettuceTexture;
    Texture tomatoTexture;
    Texture bun1Texture;
    Texture bunPattyTexture;
    Texture cookedPattyTexture;
    Texture bunPattyCheeseTexture;
    Texture bunPattyLattuceTexture;
    Texture bunPattyTomatoesTexture;
    Texture bunPattyCheeseTomatoesTexture;
    Texture bunPattyCheeseLattuceTexture;
    Texture bunPattyTomatoesLattuceTexture;
    Texture fullBurgerTexture;
    Texture uncookedpattyTexture;
   
    //fries
    Texture friesTexture;
    Texture saltedFriesTexture;
    Texture friesBoxTexture;
    Texture saltSprinklerTexture;
	//sauces
    Texture ketchupTexture;
    Texture mustardTexture;
   

    //Utensils Texture
	Texture emptydrinkTexture;
	Texture fulldrinkTexture;
	Texture iceddrinkTexture;
    Texture iceTexture;

	//plate textures
    Texture platestackTexture;
    Texture plateTexture;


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
      //cus1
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
    //cus2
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
    //cus3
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
	//bun ingredients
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
    if (!bunPattyTexture.loadFromFile("assets/uncooked_patty.png")) {
        cout << "Error loading uncooked_patty.png" << endl;
        return -1;
   }
    if (!cookedPattyTexture.loadFromFile("assets/cooked_patty.png")) {
        cout << "Error loading cooked_patty.png" << endl;
        return -1;
   }
    if (!bunPattyCheeseTexture.loadFromFile("assets/bun with patty + cheese.png")) {
        cout << "Error loading bun with patty + cheese.png" << endl;
        return -1;
    }
    if (!bunPattyTomatoesTexture.loadFromFile("assets/bun_tomatoes.png")) {
        cout << "Error loading bun_tomatoes.png" << endl;
        return -1;
    }
    if (!bunPattyLattuceTexture.loadFromFile("assets/bun with patty + lattuce.png")) {
        cout << "Error loading bun with patty + lattuce.png" << endl;
        return -1;
    }
    if (!bunPattyCheeseTomatoesTexture.loadFromFile("assets/bun_with_cheese+tomatoes.png")) {
        cout << "Error loading bun_with_cheese+tomatoes.png" << endl;
        return -1;
    }
    if (!bunPattyCheeseLattuceTexture.loadFromFile("assets/bun with cheese+lattuce.png")) {
        cout << "Error loading bun with cheese+lattuce.png" << endl;
        return -1;
    }
    if (!bunPattyTomatoesLattuceTexture.loadFromFile("assets/bun_with_tomatoes_+_lattuce.png")) {
        cout << "Error loading bun_with_tomatoes_+_lattuce.png" << endl;
        return -1;
    }
    if (!fullBurgerTexture.loadFromFile("assets/full_burger.png")) {
        cout << "Error loading full_burger.png" << endl;
        return -1;
    }
    //fries
    if (!friesTexture.loadFromFile("assets/fries.png")) {
        cout << "Error loading fries.png" << endl;
        return -1;
    }
    if (!saltedFriesTexture.loadFromFile("assets/salted_fries.png")) {
        cout << "Error loading salted_fries.png" << endl;
        return -1;
    }
    if (!friesBoxTexture.loadFromFile("assets/fries box.png")) {
        cout << "Error loading fries_box.png" << endl;
        return -1;
    }
    if (!saltSprinklerTexture.loadFromFile("assets/salt_sprinkler.png")) {
        cout << "Error loading salt_sprinkler.png" << endl;
        return -1;
    }
    //patty
    if (!uncookedpattyTexture.loadFromFile("assets/uncooked_patty.png")) {
        cout << "Error loading empty bun.png" << endl;
        return -1;
    }
    if (!cookedPattyTexture.loadFromFile("assets/cooked_patty.png")) {
        cout << "Error loading empty bun.png" << endl;
        return -1;
    }
    //plates
    if (!platestackTexture.loadFromFile("assets/plate_stack.png")) {
        cout << "Error loading plate stack.png" << endl;
        return -1;
    }
    if (!plateTexture.loadFromFile("assets/plate.png")) {
        cout << "Error loading plate.png" << endl;
        return -1;
    }
    if (!tomatoTexture.loadFromFile("assets/tomatoes.png")) {
        cout << "Error loading tomatoes.png" << endl;
        return -1;
    }
    if (!ketchupTexture.loadFromFile("assets/ketchup.png")) {
        cout << "Error loading ketchup.png" << endl;
        return -1;
    }
    if (!mustardTexture.loadFromFile("assets/musturd sauce.png")) {
        cout << "Error loading mustard.png" << endl;
        return -1;
    }
    //drinks
    if (!iceTexture.loadFromFile("assets/ice.png")) {
        cout << "Error loading ice.png" << endl;
        return -1;
    }
    if (!emptydrinkTexture.loadFromFile("assets/empty drink.png")) {
        cout << "Error loading empty drink.png" << endl;
        return -1;
    }
    if (!fulldrinkTexture.loadFromFile("assets/full drink.png")) {
        cout << "Error loading full drink.png" << endl;
        return -1;
    }
    if (!iceddrinkTexture.loadFromFile("assets/iced drink.png")) {
        cout << "Error loading iced drink.png" << endl;
        return -1;
    }




    // SPRITES 
    Sprite stationSprite(stationTexture);
    Sprite lawnSprite(lawnTexture);

    Sprite pan1(panTexture), pan2(panTexture), pan3(panTexture);
    Sprite fryerSprite(fryerTexture);
    Sprite fryerwithfriesSprite(fryerwithfriesTexture);

    Sprite homeSprite(homeTexture);
    Sprite saltSprite(saltSprinklerTexture);
    Sprite ketchupSprite(ketchupTexture);
    Sprite mustardSprite(mustardTexture);

    //food
    Sprite cheese1Sprite(cheeseTexture);
    Sprite cheese2Sprite(cheeseTexture);
    Sprite lettuceSprite(lettuceTexture);
    Sprite tomatoSprite(tomatoTexture);
    Sprite bun1Sprite(bun1Texture);
    Sprite bun2Sprite(bun1Texture);

    Sprite bunPattySprite(bunPattyTexture);
   
    Sprite bunPattyCheeseSprite(bunPattyCheeseTexture);
    Sprite bunPattyLattuceSprite(bunPattyLattuceTexture);
    Sprite bunPattyTomatoesSprite(bunPattyTomatoesTexture);
    Sprite bunPattyCheeseTomatoesSprite(bunPattyCheeseTomatoesTexture);
    Sprite bunPattyCheeseLattuceSprite(bunPattyCheeseLattuceTexture);
    Sprite bunPattyTomatoesLattuceSprite(bunPattyTomatoesLattuceTexture);
    Sprite fullBurgerSprite(fullBurgerTexture);

    Sprite cookedPattySprite(cookedPattyTexture);
    Sprite uncookedPatty1Sprite(uncookedpattyTexture);
    Sprite uncookedPatty2Sprite(uncookedpattyTexture);
    Sprite platestackSprite(platestackTexture);
    Sprite plateSprite(plateTexture);
    Sprite plate1Sprite(plateTexture);
    Sprite plate2Sprite(plateTexture);
    Sprite plate3Sprite(plateTexture);
    Sprite iceSprite(iceTexture);

    //fries box
    Sprite friesboxSprite(friesBoxTexture);
    Sprite friesbox1Sprite(friesBoxTexture);
    Sprite friesbox2Sprite(friesBoxTexture);
    //fries box
    Sprite friesSprite(friesTexture);
    Sprite fries1Sprite(friesTexture);
    Sprite fries2Sprite(friesTexture);
    //salted fries 
    Sprite saltedFriesSprite(saltedFriesTexture);
    Sprite saltedFries1Sprite(saltedFriesTexture);
    Sprite saltedFries2Sprite(saltedFriesTexture);
	//empty drink
	Sprite emptyDrink1Sprite(emptydrinkTexture);
	Sprite emptyDrink2Sprite(emptydrinkTexture);
	Sprite emptyDrink3Sprite(emptydrinkTexture);
    //full drink
	Sprite fullDrink1Sprite(fulldrinkTexture);
	Sprite fullDrink2Sprite(fulldrinkTexture);
	Sprite fullDrink3Sprite(fulldrinkTexture);
	//iced drink
	Sprite icedDrink1Sprite(iceddrinkTexture);
	Sprite icedDrink2Sprite(iceddrinkTexture);
	Sprite icedDrink3Sprite(iceddrinkTexture);
    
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

    // Customers 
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

    cus1NeutralSprite.setPosition({ 0.f, posY1 });
    cus2NeutralSprite.setPosition({ 0.f, posY2 });
    cus3NeutralSprite.setPosition({ 0.f, posY3 });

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

    float tomatoScale = 120.f / tomatoTexture.getSize().x;
    tomatoSprite.setScale({ tomatoScale ,tomatoScale });
    tomatoSprite.setPosition({ 785.f,845.f });

    float bunScale = 120.f / bun1Texture.getSize().x;
    bun1Sprite.setScale({ bunScale,bunScale });
    bun1Sprite.setPosition({ 460.f,845.f });
    bun2Sprite.setScale({ bunScale,bunScale });
    bun2Sprite.setPosition({ 395.f,840.f });

	float pattyScale = 120.f / uncookedpattyTexture.getSize().x;
	uncookedPatty1Sprite.setScale({ pattyScale, pattyScale });
	uncookedPatty1Sprite.setPosition({ 580.f, 855.f });
	uncookedPatty2Sprite.setScale({ pattyScale, pattyScale });
	uncookedPatty2Sprite.setPosition({ 630.f, 855.f });


    //ice
    float iceScale = 150.f / iceTexture.getSize().x;
    iceSprite.setScale({ iceScale,iceScale });
    iceSprite.setPosition({ 1730.f, 700.f });
    iceSprite.setRotation(degrees(3.f));

    float burgerScale = 150.f / fullBurgerTexture.getSize().x;
    fullBurgerSprite.setScale({ burgerScale ,burgerScale });
    fullBurgerSprite.setPosition({ 790.f,650.f });

    //empty drink
	float emptyDrinkScale = 200.f / emptydrinkTexture.getSize().x;
	emptyDrink1Sprite.setScale({ emptyDrinkScale, emptyDrinkScale });
	emptyDrink1Sprite.setPosition({ 1490.f, 657.f });
	emptyDrink2Sprite.setScale({ emptyDrinkScale, emptyDrinkScale });
    emptyDrink2Sprite.setPosition({ 1550.f, 657.f });
	emptyDrink3Sprite.setScale({ emptyDrinkScale, emptyDrinkScale });
    emptyDrink3Sprite.setPosition({ 1610.f, 657.f });
    //full drink
	float fullDrinkScale = 200.f / fulldrinkTexture.getSize().x;
	fullDrink1Sprite.setScale({ fullDrinkScale, fullDrinkScale });
	fullDrink1Sprite.setPosition({ 1490.f, 657.f });
	fullDrink2Sprite.setScale({ fullDrinkScale, fullDrinkScale });
    fullDrink2Sprite.setPosition({ 1550.f, 657.f });
	fullDrink3Sprite.setScale({ fullDrinkScale, fullDrinkScale });
    fullDrink3Sprite.setPosition({ 1610.f, 657.f });
    //iced drink
	float icedDrinkScale = 200.f / iceddrinkTexture.getSize().x;
	icedDrink1Sprite.setScale({ icedDrinkScale, icedDrinkScale });
	icedDrink1Sprite.setPosition({ 1490.f, 657.f });
	icedDrink2Sprite.setScale({ icedDrinkScale, icedDrinkScale });
    icedDrink2Sprite.setPosition({ 1550.f, 657.f });
	icedDrink3Sprite.setScale({ icedDrinkScale, icedDrinkScale });
    icedDrink3Sprite.setPosition({ 1610.f, 657.f });


    //plate stack
    float platestackScale = 150.f / platestackTexture.getSize().x;
    platestackSprite.setScale({ platestackScale,platestackScale });
    platestackSprite.setPosition({ 790.f,590.f });

    float plateScale = 150.f / plateTexture.getSize().x;
    plateSprite.setScale({ plateScale,plateScale });
    plateSprite.setPosition({ 790.f,650.f });
    plate1Sprite.setScale({ plateScale,plateScale });
    plate1Sprite.setPosition({ 962.f,647.f });
    float plateScale1 = 165.f / plateTexture.getSize().x;
    plate2Sprite.setScale({ plateScale1,plateScale1 });
    plate2Sprite.setPosition({ 972.f,715.f });
    plate3Sprite.setScale({ plateScale1,plateScale1 });
    plate3Sprite.setPosition({ 790.f,715.f });
   //fries box scaling
    float friesBoxScale = 120.f / friesBoxTexture.getSize().x;
    friesboxSprite.setScale({ friesBoxScale,friesBoxScale });
    friesboxSprite.setPosition({ 1280.f,560.f });
    friesbox1Sprite.setScale({ friesBoxScale,friesBoxScale });
    friesbox1Sprite.setPosition({ 1300.f,610.f });
    friesbox2Sprite.setScale({ friesBoxScale,friesBoxScale });
    friesbox2Sprite.setPosition({ 1330.f,650.f });
  
   //fries scaling
    float friesSpriteScale = 120.f / friesTexture.getSize().x;
    friesSprite.setScale({ friesSpriteScale,friesSpriteScale });
    friesSprite.setPosition({ 1280.f,560.f });
    fries1Sprite.setScale({ friesSpriteScale,friesSpriteScale });
    fries1Sprite.setPosition({ 1300.f,610.f });
    fries2Sprite.setScale({ friesSpriteScale,friesSpriteScale });
    fries2Sprite.setPosition({ 1330.f,650.f });
   //salted fries scaling
    float saltedFriesScale = 120.f / friesBoxTexture.getSize().x;
    saltedFriesSprite.setScale({ saltedFriesScale,saltedFriesScale });
    saltedFriesSprite.setPosition({ 1280.f,560.f });
    saltedFries1Sprite.setScale({ saltedFriesScale,saltedFriesScale });
    saltedFries1Sprite.setPosition({ 1300.f,610.f });
    saltedFries2Sprite.setScale({ saltedFriesScale,saltedFriesScale });
    saltedFries2Sprite.setPosition({ 1330.f,650.f });



    float SaltScale = 120.f / saltSprinklerTexture.getSize().x;
    saltSprite.setScale({ SaltScale,SaltScale });
    saltSprite.setPosition({ 1000.f,545.f });

    float ketchupScale = 200.f/ketchupTexture.getSize().x;
    ketchupSprite.setScale({ ketchupScale ,ketchupScale });
    ketchupSprite.setPosition({ 920.f,550.f });
    mustardSprite.setScale({ ketchupScale ,ketchupScale });
    mustardSprite.setPosition({ 880.f,550.f });


    while (window.isOpen())
    {
        while (const optional event = window.pollEvent())
        {
           // float timecount = clock.restart().asSeconds();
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
            window.draw(tomatoSprite);
            window.draw(bun1Sprite);
            window.draw(bun2Sprite);
			window.draw(uncookedPatty1Sprite);
			window.draw(uncookedPatty2Sprite);
            //empty drink
			window.draw(emptyDrink1Sprite);
			window.draw(emptyDrink2Sprite);
			window.draw(emptyDrink3Sprite);
			//full drink
			window.draw(fullDrink1Sprite);
			window.draw(fullDrink2Sprite);
			window.draw(fullDrink3Sprite);
			//iced drink
			window.draw(icedDrink1Sprite);
			window.draw(icedDrink2Sprite);
			window.draw(icedDrink3Sprite);
            window.draw(iceSprite);
            //plate stack
            window.draw(platestackSprite);
            window.draw(plateSprite);
            window.draw(plate1Sprite);
            window.draw(plate2Sprite);
            window.draw(plate3Sprite);
            //fries box
            window.draw(friesboxSprite);
            window.draw(friesbox1Sprite);
            window.draw(friesbox2Sprite);
            //fries box
            window.draw(friesSprite);
            window.draw(fries1Sprite);
            window.draw(fries2Sprite);
            //salted fries
            window.draw(saltedFriesSprite);
            window.draw(saltedFries1Sprite);
            window.draw(saltedFries2Sprite);
            window.draw(saltSprite);

            window.draw(ketchupSprite);
            window.draw(mustardSprite);
            window.draw(fullBurgerSprite);
        }

        window.display();
    }
}