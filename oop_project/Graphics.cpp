#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <iostream>
#include <string>
#include "classes.h"

#include <ctime>

using namespace std;
using namespace sf;
enum GameState { HOME, GAME };
bool fryerisFull = false;
int friesbox1state = 0;
int friesbox2state = 0;
int friesbox3state = 0;

enum BurgerState { Empty, hasBun, hasPatty, hasCheese, hasLettuce, hasTomato, hasCheese_Tomato, hasCheese_Lettuce, hasTomato_lettuce, full };

BurgerState plates[4] = { Empty, Empty, Empty, Empty };
int drink1state = 0;
int drink2state = 0;
int drink3state = 0;

int main()
{
srand(time(0));
    GameState currentState = HOME; 
   
   

    FloatRect playButton({ 800.f, 200.f }, { 300.f, 150.f });
    RectangleShape topBar({ 1900.f, 80.f }); 
    topBar.setFillColor(Color(50, 50, 50));        
    topBar.setPosition({ 0.f, 0.f });   
             
	/*RectangleShape D1({ 60.f, 150.f });
	D1.setFillColor(Color(200, 200, 0));
	D1.setPosition({ 1550.f, 620.f });

	RectangleShape D2({ 60.f, 150.f });
	D2.setFillColor(Color(200, 0, 200));
	D2.setPosition({ 1615.f, 620.f });

	RectangleShape D3({ 60.f, 150.f });
	D3.setFillColor(Color(200, 0, 0));
	D3.setPosition({ 1675.f, 620.f });*/

  
    FloatRect drink1({ 1550.f, 620.f }, { 60.f, 150.f });
    FloatRect drink2({ 1615.f, 620.f }, { 60.f, 150.f });
    FloatRect drink3({ 1675.f, 620.f }, { 60.f, 150.f });

    RenderWindow window(VideoMode({ 1900, 950 }), "Pan Panic!");
  
    //Patty Frying sound
    SoundBuffer sizzleBuffer;
    sizzleBuffer.loadFromFile("assets/sizzle.mp3");
    Sound sizzleSound(sizzleBuffer);
    //Cash sound for correct order
    SoundBuffer cashBuffer;
    cashBuffer.loadFromFile("assets/cashR.mp3");
    Sound cashSound(cashBuffer);
    //when wrong order is delivered
    SoundBuffer wrongBuffer;
    wrongBuffer.loadFromFile("assets/wrong.mp3");
    Sound wrongSound(wrongBuffer);
    //food done sound
    SoundBuffer bellBuffer;
    bellBuffer.loadFromFile("assets/bell2.mp3");
    Sound bellSound(bellBuffer);
    //salt shaker sound
    SoundBuffer saltBuffer;
    saltBuffer.loadFromFile("assets/salt2.mp3");
    Sound saltSound(saltBuffer);
    //ice sound
    SoundBuffer iceBuffer;
    iceBuffer.loadFromFile("assets/ice.mp3");
    Sound iceSound(iceBuffer);
    //levell up sound
    SoundBuffer levelUpBuffer;
    levelUpBuffer.loadFromFile("assets/levelup.mp3");
    Sound levelUpSound(levelUpBuffer);
    //clicking sound
    SoundBuffer clickBuffer;
    clickBuffer.loadFromFile("assets/click.mp3");
    Sound clickSound(clickBuffer);
    //bg music
    sf::Music bgMusic;
    bgMusic.openFromFile("assets/music.mp3");
    bgMusic.setLooping(true);   
    bgMusic.setVolume(50.f);   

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
    //order items
    Texture orderPopUpTexture;
    Texture satisfiedPopUpTexture;
    Texture angryPopUpTexture;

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
    Texture cus4NeutralTexture, cus4HappyTexture, cus4SatisfiedTexture, cus4AngryTexture, cus4DecideTexture;
    Texture cus5NeutralTexture, cus5HappyTexture, cus5SatisfiedTexture, cus5AngryTexture, cus5DecideTexture;


    Texture* neutralTex[5] = {
    &cus1NeutralTexture, &cus2NeutralTexture,
    &cus3NeutralTexture, &cus4NeutralTexture,
    &cus5NeutralTexture
    };

    Texture* decideTex[5] = {
        &cus1DecideTexture, &cus2DecideTexture,
        &cus3DecideTexture, &cus4DecideTexture,
        &cus5DecideTexture
    };

    Texture* happyTex[5] = {
        &cus1HappyTexture, &cus2HappyTexture,
        &cus3HappyTexture, &cus4HappyTexture,
        &cus5HappyTexture
    };

    Texture* angryTex[5] = {
        &cus1AngryTexture, &cus2AngryTexture,
        &cus3AngryTexture, &cus4AngryTexture,
        &cus5AngryTexture
    };

  
    // Load textures
    if (!stationTexture.loadFromFile("assets/cooking_stationL.png")) {
        cout << "Error loading cooking_stationL.png" << endl;
        return -1;
    }
    if (!lawnTexture.loadFromFile("assets/gemlawn2.png")) {
        cout << "Error loading gemlawn2.png" << endl;
        return -1;
    }
    if (!panTexture.loadFromFile("assets/pan_clear.png")) {
        cout << "Error loading pan_clear.png" << endl;
        return -1;
    }
    if (!fryerTexture.loadFromFile("assets/fryer without fries.png")) {
        cout << "Error loading fryer without fries.png" << endl;
        return -1;
    }
    if (!fryerwithfriesTexture.loadFromFile("assets/fryer with fries.png")) {
        cout << "Error loading fryer with fries.png" << endl;
        return -1;
    }
    if (!homeTexture.loadFromFile("assets/home.png")) {
        cout << "Error loading home.png" << endl;
        return -1;
    }
    //cus1
    if (!cus1NeutralTexture.loadFromFile("assets/cus1 neutral.png")) {
        cout << "Error loading cus1 neutral.png" << endl;
        return -1;
    }
    if (!cus1HappyTexture.loadFromFile("assets/cus1 happy.png")) {
        cout << "Error loading cus1 happy.png" << endl;
        return -1;
    }
    if (!cus1SatisfiedTexture.loadFromFile("assets/cus1 satisfied.png")) {
        cout << "Error loading cus1 satisfied.png" << endl;
        return -1;
    }
    if (!cus1AngryTexture.loadFromFile("assets/cus1 angry.png")) {
        cout << "Error loading cus1 angry.png" << endl;
        return -1;
    }
    if (!cus1DecideTexture.loadFromFile("assets/cus1 decide.png")) {
        cout << "Error loading cus1 decide.png" << endl;
        return -1;
    }
    //cus2
    if (!cus2NeutralTexture.loadFromFile("assets/cus2 neutral.png")) {
        cout << "Error loading cus2 neutral.png" << endl;
        return -1;
    }
    if (!cus2HappyTexture.loadFromFile("assets/cus2 happy.png")) {
        cout << "Error loading cus2 happy.png" << endl;
        return -1;
    }
    if (!cus2SatisfiedTexture.loadFromFile("assets/cus2 satisfied.png")) {
        cout << "Error loading cus2 satisfied.png" << endl;
        return -1;
    }
    if (!cus2AngryTexture.loadFromFile("assets/cus2 angry.png")) {
        cout << "Error loading cus2 angry.png" << endl;
        return -1;
    }
    if (!cus2DecideTexture.loadFromFile("assets/cus2 decide.png")) {
        cout << "Error loading cus2 decide.png" << endl;
        return -1;
    }
    //cus3
    if (!cus3NeutralTexture.loadFromFile("assets/cus3 neutral.png")) {
        cout << "Error loading cus3 neutral.png" << endl;
        return -1;
    }
    if (!cus3HappyTexture.loadFromFile("assets/cus3 happy.png")) {
        cout << "Error loading cus3 happy.png" << endl;
        return -1;
    }
    if (!cus3SatisfiedTexture.loadFromFile("assets/cus3 satisfied.png")) {
        cout << "Error loading cus3 satisfied.png" << endl;
        return -1;
    }
    if (!cus3AngryTexture.loadFromFile("assets/cus3 angry.png")) {
        cout << "Error loading cus3 angry.png" << endl;
        return -1;
    }
    if (!cus3DecideTexture.loadFromFile("assets/cus3 decide.png")) {
        cout << "Error loading cus3 decide.png" << endl;
        return -1;
    }
    //cus4
    if (!cus4NeutralTexture.loadFromFile("assets/cus4 neutral.png")) {
        cout << "Error loading cus4 neutral.png" << endl;
        return -1;
    }
    if (!cus4HappyTexture.loadFromFile("assets/cus4 happy.png")) {
        cout << "Error loading cus4 happy.png" << endl;
        return -1;
    }
    if (!cus4SatisfiedTexture.loadFromFile("assets/cus4 satisfied.png")) {
        cout << "Error loading cus4 satisfied.png" << endl;
        return -1;
    }
    if (!cus4AngryTexture.loadFromFile("assets/cus4 angry.png")) {
        cout << "Error loading cus4 angry.png" << endl;
        return -1;
    }
    if (!cus4DecideTexture.loadFromFile("assets/cus4 decide.png")) {
        cout << "Error loading cus4 decide.png" << endl;
        return -1;
    }
    //cus5
    if (!cus5NeutralTexture.loadFromFile("assets/cus5 neutral.png")) {
        cout << "Error loading cus5 neutral.png" << endl;
        return -1;
    }
    if (!cus5HappyTexture.loadFromFile("assets/cus5 happy.png")) {
        cout << "Error loading cus5 happy.png" << endl;
        return -1;
    }
    if (!cus5SatisfiedTexture.loadFromFile("assets/cus5 satisfied.png")) {
        cout << "Error loading cus5 satisfied.png" << endl;
        return -1;
    }
    if (!cus5AngryTexture.loadFromFile("assets/cus5 angry.png")) {
        cout << "Error loading cus5 angry.png" << endl;
        return -1;
    }
    if (!cus5DecideTexture.loadFromFile("assets/cus5 decide.png")) {
        cout << "Error loading cus5 decide.png" << endl;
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
    if (!bunPattyTexture.loadFromFile("assets/bun with patty.png")) {
        cout << "Error loading bun with patty.png" << endl;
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
    //popUp
    if (!orderPopUpTexture.loadFromFile("assets/order.png")) {
        cout << "Error loading order.png" << endl;
        return -1;
    }
    
    //Text

    Font font;
    if (!font.openFromFile("assets/font.ttf"))
    {
        cout << "Error loading font\n";
    }
   
    Text levelText(font, "Level: 1", 30);
    levelText.setFillColor(Color::White);
    levelText.setPosition({ 20.f, 20.f });

    Text scoreText(font, "Score: 0", 30);
    scoreText.setFillColor(Color::White);
    scoreText.setPosition({ 1600.f, 20.f });

	Text customersServedText(font, "Customers Served: 0", 30);
	customersServedText.setFillColor(Color::White);
	customersServedText.setPosition({ 800.f, 20.f });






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


    //burger4
    Sprite Bun4Sprite(bun1Texture);
    Sprite bunPatty4Sprite(bunPattyTexture);
    Sprite bunPattyCheese4Sprite(bunPattyCheeseTexture);
    Sprite bunPattyLattuce4Sprite(bunPattyLattuceTexture);
    Sprite bunPattyTomatoes4Sprite(bunPattyTomatoesTexture);
    Sprite bunPattyCheeseTomatoes4Sprite(bunPattyCheeseTomatoesTexture);
    Sprite bunPattyCheeseLattuce4Sprite(bunPattyCheeseLattuceTexture);
    Sprite bunPattyTomatoesLattuce4Sprite(bunPattyTomatoesLattuceTexture);
    Sprite fullBurger4Sprite(fullBurgerTexture);
    //burger3
    Sprite Bun3Sprite(bun1Texture);
    Sprite bunPatty3Sprite(bunPattyTexture);
    Sprite bunPattyCheese3Sprite(bunPattyCheeseTexture);
    Sprite bunPattyLattuce3Sprite(bunPattyLattuceTexture);
    Sprite bunPattyTomatoes3Sprite(bunPattyTomatoesTexture);
    Sprite bunPattyCheeseTomatoes3Sprite(bunPattyCheeseTomatoesTexture);
    Sprite bunPattyCheeseLattuce3Sprite(bunPattyCheeseLattuceTexture);
    Sprite bunPattyTomatoesLattuce3Sprite(bunPattyTomatoesLattuceTexture);
    Sprite fullBurger3Sprite(fullBurgerTexture);
    //burger2
    Sprite Bun2Sprite(bun1Texture);
    Sprite bunPatty2Sprite(bunPattyTexture);
    Sprite bunPattyCheese2Sprite(bunPattyCheeseTexture);
    Sprite bunPattyLattuce2Sprite(bunPattyLattuceTexture);
    Sprite bunPattyTomatoes2Sprite(bunPattyTomatoesTexture);
    Sprite bunPattyCheeseTomatoes2Sprite(bunPattyCheeseTomatoesTexture);
    Sprite bunPattyCheeseLattuce2Sprite(bunPattyCheeseLattuceTexture);
    Sprite bunPattyTomatoesLattuce2Sprite(bunPattyTomatoesLattuceTexture);
    Sprite fullBurger2Sprite(fullBurgerTexture);
    //burger1
    Sprite Bun1Sprite(bun1Texture);
    Sprite bunPatty1Sprite(bunPattyTexture);
    Sprite bunPattyCheese1Sprite(bunPattyCheeseTexture);
    Sprite bunPattyLattuce1Sprite(bunPattyLattuceTexture);
    Sprite bunPattyTomatoes1Sprite(bunPattyTomatoesTexture);
    Sprite bunPattyCheeseTomatoes1Sprite(bunPattyCheeseTomatoesTexture);
    Sprite bunPattyCheeseLattuce1Sprite(bunPattyCheeseLattuceTexture);
    Sprite bunPattyTomatoesLattuce1Sprite(bunPattyTomatoesLattuceTexture);
    Sprite fullBurger1Sprite(fullBurgerTexture);

    Sprite cookedPattySprite(cookedPattyTexture);
    Sprite uncookedPatty1Sprite(uncookedpattyTexture);
    Sprite uncookedPatty2Sprite(uncookedpattyTexture);
    Sprite platestackSprite(platestackTexture);
    //plates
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
    
    //cus2
    Sprite cus2NeutralSprite(cus2NeutralTexture);
    
    //cus3
    Sprite cus3NeutralSprite(cus3NeutralTexture);
    
    //cus4
    Sprite cus4NeutralSprite(cus4NeutralTexture);
    
    //cus5
    Sprite cus5NeutralSprite(cus5NeutralTexture);
   

    Sprite* cusSprites[5] = {
        &cus1NeutralSprite,
        &cus2NeutralSprite,
        &cus3NeutralSprite,
        &cus4NeutralSprite,
        &cus5NeutralSprite
    };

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
    float counterTopY = stationSprite.getGlobalBounds().position.y;
    //cus1
    float scaleFactor1 = targetHeight / cus1NeutralTexture.getSize().y;
    cus1NeutralSprite.setScale({ scaleFactor1, scaleFactor1 });
    float posY1 = counterTopY - (cus1NeutralSprite.getGlobalBounds().size.y * 1.05f);
    cus1NeutralSprite.setPosition({ 0.f, posY1 });

    float scaleFactor2 = targetHeight / cus2NeutralTexture.getSize().y;
    cus2NeutralSprite.setScale({ scaleFactor2, scaleFactor2 });
    float posY2 = counterTopY - (cus2NeutralSprite.getGlobalBounds().size.y * 1.05f);

    float scaleFactor3 = targetHeight / cus3NeutralTexture.getSize().y;
    cus3NeutralSprite.setScale({ scaleFactor3, scaleFactor3 });
    float posY3 = counterTopY - (cus3NeutralSprite.getGlobalBounds().size.y * 1.05f);

    float scaleFactor4 = targetHeight / cus4NeutralTexture.getSize().y;
    cus4NeutralSprite.setScale({ scaleFactor4, scaleFactor4 });
    float posY4 = counterTopY - (cus4NeutralSprite.getGlobalBounds().size.y * 1.05f);

    float scaleFactor5 = targetHeight / cus5NeutralTexture.getSize().y;
    cus5NeutralSprite.setScale({ scaleFactor5, scaleFactor5 });
    float posY5 = counterTopY - (cus5NeutralSprite.getGlobalBounds().size.y * 1.05f);

    Sprite panPattySprites[3] = {
        Sprite(uncookedpattyTexture),
        Sprite(uncookedpattyTexture),
        Sprite(uncookedpattyTexture)
    };
    bool hasPanPatty[3] = { false, false, false };


    cus1NeutralSprite.setPosition({ -200.f, posY1 });
    cus2NeutralSprite.setPosition({ -200.f, posY2 });
    cus3NeutralSprite.setPosition({ -200.f, posY3 });
    cus4NeutralSprite.setPosition({ -200.f, posY4 });
    cus5NeutralSprite.setPosition({ -200.f, posY5 });


    sf::Vector2f queueSpots[4] = {  //arary of positions in the queue
         sf::Vector2f(660.f, posY2),
         sf::Vector2f(1040.f, posY3),
         sf::Vector2f(280.f, posY1),
         sf::Vector2f(1420.f, posY4)
    };

    // Pans
    float panScale = 150.f / panTexture.getSize().x;
    pan1.setScale({ panScale, panScale });
    pan2.setScale({ panScale, panScale });
    pan3.setScale({ panScale, panScale });

    pan1.setPosition({ 305.f, 695.f });
    pan2.setPosition({ 475.f, 635.f });
    pan3.setPosition({ 585.f, 705.f });


    float panPattyScale = 120.f / uncookedpattyTexture.getSize().x;
    panPattySprites[0].setScale({ panPattyScale, panPattyScale });
    panPattySprites[0].setPosition(pan1.getPosition());
    panPattySprites[1].setScale({ panPattyScale, panPattyScale });
    panPattySprites[1].setPosition(pan2.getPosition());
    panPattySprites[2].setScale({ panPattyScale, panPattyScale });
    panPattySprites[2].setPosition(pan3.getPosition());

    // Fryer
    float frierScale = 200.f / fryerTexture.getSize().x;
    fryerSprite.setScale({ frierScale, frierScale });
    fryerSprite.setPosition({ 90.f, 590.f });


    fryerwithfriesSprite.setScale({ frierScale, frierScale });
    fryerwithfriesSprite.setPosition({ 90.f, 590.f });

    Sprite orderPopUpSprite(orderPopUpTexture);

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

    //burger4
    float Bun4Scale = 150.f / bun1Texture.getSize().x;
    Bun4Sprite.setScale({ Bun4Scale ,Bun4Scale });
    Bun4Sprite.setPosition({ 790.f,635.f });

    float bunPatty4Scale = 150.f / bunPattyTexture.getSize().x;
    bunPatty4Sprite.setScale({ bunPatty4Scale ,bunPatty4Scale });
    bunPatty4Sprite.setPosition({ 790.f,635.f });

    float PattyCheese4Scale = 150.f / bunPattyCheeseTexture.getSize().x;
    bunPattyCheese4Sprite.setScale({ PattyCheese4Scale ,PattyCheese4Scale });
    bunPattyCheese4Sprite.setPosition({ 790.f,635.f });

    float PattyLattuce4Scale = 150.f / bunPattyLattuceTexture.getSize().x;
    bunPattyLattuce4Sprite.setScale({ PattyLattuce4Scale ,PattyLattuce4Scale });
    bunPattyLattuce4Sprite.setPosition({ 790.f,635.f });

    float PattyTomatoes4Scale = 150.f / bunPattyTomatoesTexture.getSize().x;
    bunPattyTomatoes4Sprite.setScale({ PattyTomatoes4Scale ,PattyTomatoes4Scale });
    bunPattyTomatoes4Sprite.setPosition({ 790.f,635.f });

    float PattyCheeseTomatoes4Scale = 150.f / bunPattyCheeseTomatoesTexture.getSize().x;
    bunPattyCheeseTomatoes4Sprite.setScale({ PattyCheeseTomatoes4Scale ,PattyCheeseTomatoes4Scale });
    bunPattyCheeseTomatoes4Sprite.setPosition({ 790.f,635.f });

    float PattyCheeseLattuce4Scale = 150.f / bunPattyCheeseLattuceTexture.getSize().x;
    bunPattyCheeseLattuce4Sprite.setScale({ PattyCheeseLattuce4Scale ,PattyCheeseLattuce4Scale });
    bunPattyCheeseLattuce4Sprite.setPosition({ 790.f,635.f });

    float PattyTomatoesLattuce4Scale = 150.f / bunPattyTomatoesLattuceTexture.getSize().x;
    bunPattyTomatoesLattuce4Sprite.setScale({ PattyTomatoesLattuce4Scale ,PattyTomatoesLattuce4Scale });
    bunPattyTomatoesLattuce4Sprite.setPosition({ 790.f,635.f });

    float burgerScale4 = 150.f / fullBurgerTexture.getSize().x;
    fullBurger4Sprite.setScale({ burgerScale4 ,burgerScale4 });
    fullBurger4Sprite.setPosition({ 790.f,635.f });
    //burger3
    float Bun3Scale = 150.f / bun1Texture.getSize().x;
    Bun3Sprite.setScale({ Bun3Scale ,Bun3Scale });
    Bun3Sprite.setPosition({ 958.f,633.f });

    float bunPatty3Scale = 150.f / bunPattyTexture.getSize().x;
    bunPatty3Sprite.setScale({ bunPatty3Scale ,bunPatty3Scale });
    bunPatty3Sprite.setPosition({ 958.f,633.f });

    float PattyCheese3Scale = 150.f / bunPattyCheeseTexture.getSize().x;
    bunPattyCheese3Sprite.setScale({ PattyCheese3Scale ,PattyCheese3Scale });
    bunPattyCheese3Sprite.setPosition({ 958.f,633.f });

    float PattyLattuce3Scale = 150.f / bunPattyLattuceTexture.getSize().x;
    bunPattyLattuce3Sprite.setScale({ PattyLattuce3Scale ,PattyLattuce3Scale });
    bunPattyLattuce3Sprite.setPosition({ 958.f,633.f });

    float PattyTomatoes3Scale = 150.f / bunPattyTomatoesTexture.getSize().x;
    bunPattyTomatoes3Sprite.setScale({ PattyTomatoes3Scale ,PattyTomatoes3Scale });
    bunPattyTomatoes3Sprite.setPosition({ 958.f,633.f });

    float PattyCheeseTomatoes3Scale = 150.f / bunPattyCheeseTomatoesTexture.getSize().x;
    bunPattyCheeseTomatoes3Sprite.setScale({ PattyCheeseTomatoes3Scale ,PattyCheeseTomatoes3Scale });
    bunPattyCheeseTomatoes3Sprite.setPosition({ 958.f,633.f });

    float PattyCheeseLattuce3Scale = 150.f / bunPattyCheeseLattuceTexture.getSize().x;
    bunPattyCheeseLattuce3Sprite.setScale({ PattyCheeseLattuce3Scale ,PattyCheeseLattuce3Scale });
    bunPattyCheeseLattuce3Sprite.setPosition({ 958.f,633.f });

    float PattyTomatoesLattuce3Scale = 150.f / bunPattyTomatoesLattuceTexture.getSize().x;
    bunPattyTomatoesLattuce3Sprite.setScale({ PattyTomatoesLattuce3Scale ,PattyTomatoesLattuce3Scale });
    bunPattyTomatoesLattuce3Sprite.setPosition({ 958.f,633.f });

    float burgerScale3 = 150.f / fullBurgerTexture.getSize().x;
    fullBurger3Sprite.setScale({ burgerScale3 ,burgerScale3 });
    fullBurger3Sprite.setPosition({ 958.f,633.f });
    //burger2
    float Bun2Scale = 150.f / bun1Texture.getSize().x;
    Bun2Sprite.setScale({ Bun2Scale ,Bun2Scale });
    Bun2Sprite.setPosition({ 792.f,703.f });

    float bunPatty2Scale = 150.f / bunPattyTexture.getSize().x;
    bunPatty2Sprite.setScale({ bunPatty2Scale ,bunPatty2Scale });
    bunPatty2Sprite.setPosition({ 792.f,703.f });

    float PattyCheese2Scale = 150.f / bunPattyCheeseTexture.getSize().x;
    bunPattyCheese2Sprite.setScale({ PattyCheese2Scale ,PattyCheese2Scale });
    bunPattyCheese2Sprite.setPosition({ 792.f,703.f });

    float PattyLattuce2Scale = 150.f / bunPattyLattuceTexture.getSize().x;
    bunPattyLattuce2Sprite.setScale({ PattyLattuce2Scale ,PattyLattuce2Scale });
    bunPattyLattuce2Sprite.setPosition({ 792.f,703.f });

    float PattyTomatoes2Scale = 150.f / bunPattyTomatoesTexture.getSize().x;
    bunPattyTomatoes2Sprite.setScale({ PattyTomatoes2Scale ,PattyTomatoes2Scale });
    bunPattyTomatoes2Sprite.setPosition({ 792.f,703.f });

    float PattyCheeseTomatoes2Scale = 150.f / bunPattyCheeseTomatoesTexture.getSize().x;
    bunPattyCheeseTomatoes2Sprite.setScale({ PattyCheeseTomatoes2Scale ,PattyCheeseTomatoes2Scale });
    bunPattyCheeseTomatoes2Sprite.setPosition({ 792.f,703.f });

    float PattyCheeseLattuce2Scale = 150.f / bunPattyCheeseLattuceTexture.getSize().x;
    bunPattyCheeseLattuce2Sprite.setScale({ PattyCheeseLattuce2Scale ,PattyCheeseLattuce2Scale });
    bunPattyCheeseLattuce2Sprite.setPosition({ 792.f,703.f });

    float PattyTomatoesLattuce2Scale = 150.f / bunPattyTomatoesLattuceTexture.getSize().x;
    bunPattyTomatoesLattuce2Sprite.setScale({ PattyTomatoesLattuce2Scale ,PattyTomatoesLattuce2Scale });
    bunPattyTomatoesLattuce2Sprite.setPosition({ 792.f,703.f });

    float burgerScale2 = 150.f / fullBurgerTexture.getSize().x;
    fullBurger2Sprite.setScale({ burgerScale2 ,burgerScale2 });
    fullBurger2Sprite.setPosition({ 792.f,703.f });
    //burger1
    float Bun1Scale = 150.f / bun1Texture.getSize().x;
    Bun1Sprite.setScale({ Bun1Scale ,Bun1Scale });
    Bun1Sprite.setPosition({ 975.f,705.f });

    float bunPatty1Scale = 150.f / bunPattyTexture.getSize().x;
    bunPatty1Sprite.setScale({ bunPatty1Scale ,bunPatty1Scale });
    bunPatty1Sprite.setPosition({ 975.f,705.f });

    float PattyCheese1Scale = 150.f / bunPattyCheeseTexture.getSize().x;
    bunPattyCheese1Sprite.setScale({ PattyCheese1Scale ,PattyCheese1Scale });
    bunPattyCheese1Sprite.setPosition({ 975.f,705.f });

    float PattyLattuce1Scale = 150.f / bunPattyLattuceTexture.getSize().x;
    bunPattyLattuce1Sprite.setScale({ PattyLattuce1Scale ,PattyLattuce1Scale });
    bunPattyLattuce1Sprite.setPosition({ 975.f,705.f });

    float PattyTomatoes1Scale = 150.f / bunPattyTomatoesTexture.getSize().x;
    bunPattyTomatoes1Sprite.setScale({ PattyTomatoes1Scale ,PattyTomatoes1Scale });
    bunPattyTomatoes1Sprite.setPosition({ 975.f,705.f });

    float PattyCheeseTomatoes1Scale = 150.f / bunPattyCheeseTomatoesTexture.getSize().x;
    bunPattyCheeseTomatoes1Sprite.setScale({ PattyCheeseTomatoes1Scale ,PattyCheeseTomatoes1Scale });
    bunPattyCheeseTomatoes1Sprite.setPosition({ 975.f,705.f });

    float PattyCheeseLattuce1Scale = 150.f / bunPattyCheeseLattuceTexture.getSize().x;
    bunPattyCheeseLattuce1Sprite.setScale({ PattyCheeseLattuce1Scale ,PattyCheeseLattuce1Scale });
    bunPattyCheeseLattuce1Sprite.setPosition({ 975.f,705.f });

    float PattyTomatoesLattuce1Scale = 150.f / bunPattyTomatoesLattuceTexture.getSize().x;
    bunPattyTomatoesLattuce1Sprite.setScale({ PattyTomatoesLattuce1Scale ,PattyTomatoesLattuce1Scale });
    bunPattyTomatoesLattuce1Sprite.setPosition({ 975.f,705.f });

    float burgerScale1 = 150.f / fullBurgerTexture.getSize().x;
    fullBurger1Sprite.setScale({ burgerScale1 ,burgerScale1 });
    fullBurger1Sprite.setPosition({ 975.f,705.f });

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

    float ketchupScale = 200.f / ketchupTexture.getSize().x;
    ketchupSprite.setScale({ ketchupScale ,ketchupScale });
    ketchupSprite.setPosition({ 920.f,550.f });
    mustardSprite.setScale({ ketchupScale ,ketchupScale });
    mustardSprite.setPosition({ 880.f,550.f });
    cout << "starting\n";
    Game* g = nullptr;
    try {
        g = new Game();
    }
    catch(gameException& e){
        cout << "Failed to initialize game: " << e.display() << " (in " << e.findwhere() << ")" << endl;
        return -1;  // exit safely
    }
    cout << "game created\n";
    Restaurant* res = g->getRestaurant();
    cout << "restaurant created\n";
    Clock clock;
    Vector2f spawnPoint(-100.f, posY1);
    MenuBook* m = &g->getMenuList();
    
    cout << "menubook created\n";
    Customer* c = g->getRestaurant()->getCustomers();
    cout << "customer created\n";
    bool queue[4] = { false, false, false, false };
    int cCount = 0, maxC = 4;//g.getRestaurant()->getMaxC();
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
    //bool quit = false;
    Station* stove = res->getStations(0);
    bool panPattyDone[3] = { false, false, false };

    //Menu book
    RectangleShape rect;
    rect.setSize({ 300.f, 460.f });
    rect.setPosition({ 1700.f, 80.f });
    rect.setFillColor(sf::Color(255, 255, 240));
    Text menuText(font, "Menu", 40);
    menuText.setFillColor(Color::Black);
    menuText.setPosition({ 1740.f, 100.f });



   

    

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
                    clickSound.play();
                    if (event->getIf<Event::MouseButtonPressed>()->button == Mouse::Button::Left)
                    {
                        Vector2f mousePos = window.mapPixelToCoords(
                            event->getIf<Event::MouseButtonPressed>()->position
                        );

                        if (playButton.contains(mousePos))
                        {
                            currentState = GAME;
                            bgMusic.play();

                        }
                    }
                }
            }
            else if (currentState == GAME) {
                if (event->is<Event::MouseButtonPressed>()) {
                    clickSound.play();
                    auto* mouseEvent = event->getIf<Event::MouseButtonPressed>();
                    if (mouseEvent->button == Mouse::Button::Left) {
                        Vector2f mousePos = window.mapPixelToCoords(mouseEvent->position);

                        if (fryerSprite.getGlobalBounds().contains(mousePos)) {
                            if (fryerisFull && friesbox1state != 0 && friesbox2state != 0 && friesbox3state != 0) {
                                fryerisFull = fryerisFull;
                            }
                            else {
                                fryerisFull = !fryerisFull;

                            }

                            if (!fryerisFull) {
                                if (friesbox1state == 2 || friesbox1state == 1) {
                                    if (friesbox2state == 2 || friesbox2state == 1) {
                                        if (friesbox3state == 2 || friesbox3state == 1) {

                                        }
                                        else {
                                            friesbox3state = 1;
                                            bellSound.play();
                                        }

                                    }
                                    else {
                                        friesbox2state = 1;
                                        bellSound.play();
                                    }
                                }
                                else {
                                    friesbox1state = 1;
                                    bellSound.play();
                                }
                            }


                        }
                        // need bun first then patty then toppings

                        // bun
                        if (bun1Sprite.getGlobalBounds().contains(mousePos) ||
                            bun2Sprite.getGlobalBounds().contains(mousePos))
                        {
                            /*for (int i = 0; i < 4; i++)
                            {
                                if (plates[i] == Empty)
                                {
                                    plates[i] = hasBun;
                                    break;
                                }
                            }*/
                            int idx = findFirst(plates, 4, Empty); //using template
                            if (idx != -1)
                                plates[idx] = hasBun;
                        }

                        // patty topan
                        else if (uncookedPatty1Sprite.getGlobalBounds().contains(mousePos))
                        {
                            int slot = stove->freeSlot();
                            if (slot != -1)
                            {
                                try {
                                    stove->startCooking(&g->getBurger());
                                }
                                catch (gameException& e) {
                                    cout << "Cooking error: " << e.display() << endl;
                                }

                                hasPanPatty[slot] = true;
                                panPattySprites[slot].setColor(sf::Color::White); // reset color
                                sizzleSound.play();
                            }
                            else cout << "No free pan!" << endl;
                        }


                        // patty to plate
                        else if (hasPanPatty[0] && panPattySprites[0].getGlobalBounds().contains(mousePos))
                        {
                            if (*stove->getStates(0) == SlotStates::Done)
                            {
                                bool placed = false;
                                /*for (int i = 0; i < 4; i++)
                                {
                                    if (plates[i] == hasBun)
                                    {
                                        plates[i] = hasPatty;
                                        placed = true;
                                        hasPanPatty[0] = false;
                                        stove->resetSlot(0);
                                        break;\
                                    }
                                }*/
                                int idx = findFirst(plates, 4, hasBun);   //using template
                                if (idx != -1)
                                {
                                    plates[idx] = hasPatty;
                                    placed = true;
                                    hasPanPatty[0] = false;
                                    stove->resetSlot(0);
                                }
                                else
                                    cout << "Place bun first!" << endl;
                            }
                        }

                        else if (hasPanPatty[1] && panPattySprites[1].getGlobalBounds().contains(mousePos))
                        {
                            if (*stove->getStates(1) == SlotStates::Done)
                            {
                                bool placed = false;
                                /*for (int i = 0; i < 4; i++)
                                {
                                    if (plates[i] == hasBun)
                                    {
                                        plates[i] = hasPatty;
                                        placed = true;
                                        hasPanPatty[1] = false;
                                        stove->resetSlot(1);
                                        break;
                                    }
                                }*/
                                int idx = findFirst(plates, 4, hasBun);   //using template
                                if (idx != -1)
                                {
                                    plates[idx] = hasPatty;
                                    placed = true;
                                    hasPanPatty[1] = false;
                                    stove->resetSlot(1);
                                }
                                else
                                    cout << "Place bun first!" << endl;
                            }
                        }

                        else if (hasPanPatty[2] && panPattySprites[2].getGlobalBounds().contains(mousePos))
                        {
                            if (*stove->getStates(2) == SlotStates::Done)
                            {
                                bool placed = false;
                                /*for (int i = 0; i < 4; i++)
                                {
                                    if (plates[i] == hasBun)
                                    {
                                        plates[i] = hasPatty;
                                        placed = true;
                                        hasPanPatty[2] = false;
                                        stove->resetSlot(2);
                                        break;
                                    }
                                }*/
                                int idx = findFirst(plates, 4, hasBun);  //using template
                                if (idx != -1)
                                {
                                    plates[idx] = hasPatty;
                                    placed = true;
                                    hasPanPatty[2] = false;
                                    stove->resetSlot(2);
                                }
                                else
                                    cout << "Place bun first!" << endl;
                            }
                        }
                        // CHEESE
                        else if (cheese1Sprite.getGlobalBounds().contains(mousePos) || cheese2Sprite.getGlobalBounds().contains(mousePos))
                        {
                            /*for (int i = 0; i < 4; i++)
                            {
                                if (plates[i] == hasPatty)
                                {
                                    plates[i] = hasCheese;
                                    break;
                                }
                                else if (plates[i] == hasLettuce)
                                {
                                    plates[i] = hasCheese_Lettuce;
                                    break;
                                }
                                else if (plates[i] == hasTomato)
                                {
                                    plates[i] = hasCheese_Tomato;
                                    break;
                                }
                                else if (plates[i] == hasTomato_lettuce)
                                {
                                    plates[i] = full;
                                    break;
                                }
                            }*/
                            int idx = findFirst(plates, 4, hasPatty);  //using template
                            if (idx != -1)
                                plates[idx] = hasCheese;
                            else
                            {
                                int idx = findFirst(plates, 4, hasLettuce);
                                if (idx != -1)
                                    plates[idx] = hasCheese;
                                else
                                {
                                    int idx = findFirst(plates, 4, hasTomato);
                                    if (idx != -1)
                                        plates[idx] = hasCheese;
                                    else
                                    {
                                        int idx = findFirst(plates, 4, hasTomato_lettuce);
                                        if (idx != -1)
                                            plates[idx] = hasCheese;
                                    }
                                }
                            }
                        }

                        // LETTUCE 
                        else if (lettuceSprite.getGlobalBounds().contains(mousePos))
                        {
                            /*for (int i = 0; i < 4; i++)
                            {
                                if (plates[i] == hasPatty)
                                {
                                    plates[i] = hasLettuce;
                                    break;
                                }
                                else if (plates[i] == hasCheese)
                                {
                                    plates[i] = hasCheese_Lettuce;
                                    break;
                                }
                                else if (plates[i] == hasTomato)
                                {
                                    plates[i] = hasTomato_lettuce;
                                    break;
                                }
                                else if (plates[i] == hasCheese_Tomato)
                                {
                                    plates[i] = full;
                                    break;
                                }

                            }*/
                            int idx = findFirst(plates, 4, hasPatty);   //using template
                            if (idx != -1)
                                plates[idx] = hasLettuce;
                            else
                            {
                                idx = findFirst(plates, 4, hasCheese);
                                if (idx != -1)
                                    plates[idx] = hasCheese_Lettuce;
                                else
                                {
                                    idx = findFirst(plates, 4, hasTomato);
                                    if (idx != -1)
                                        plates[idx] = hasTomato_lettuce;
                                    else
                                    {
                                        idx = findFirst(plates, 4, hasCheese_Tomato);
                                        if (idx != -1)
                                            plates[idx] = full;
                                    }
                                }
                            }
                        }

                        // TOMATO click
                        else if (tomatoSprite.getGlobalBounds().contains(mousePos))
                        {
                            /*for (int i = 0; i < 4; i++)
                            {
                                if (plates[i] == hasPatty)
                                {
                                    plates[i] = hasTomato;
                                    break;
                                }
                                else if (plates[i] == hasCheese)
                                {
                                    plates[i] = hasCheese_Tomato;
                                    break;
                                }
                                else if (plates[i] == hasLettuce)
                                {
                                    plates[i] = hasTomato_lettuce;
                                    break;
                                }
                                else if (plates[i] == hasCheese_Lettuce)
                                {
                                    plates[i] = full;
                                    break;
                                }*/
                            int idx = findFirst(plates, 4, hasPatty);   //using template
                            if (idx != -1)
                                plates[idx] = hasTomato;
                            else
                            {
                                idx = findFirst(plates, 4, hasCheese);
                                if (idx != -1)
                                    plates[idx] = hasCheese_Tomato;
                                else
                                {
                                    idx = findFirst(plates, 4, hasLettuce);
                                    if (idx != -1)
                                        plates[idx] = hasTomato_lettuce;
                                    else
                                    {
                                        idx = findFirst(plates, 4, hasCheese_Lettuce);
                                        if (idx != -1)
                                            plates[idx] = full;
                                    }
                                }
                            }

                        }

                        int targetCustomer = -1;


                        for (int i = 0; i < maxC; i++)
                        {
                            if (c[i].getState() == Waiting)
                            {
                                targetCustomer = i;
                                break;
                            }
                        }

                        if (drink1.contains(mousePos) && drink1state == 0)
                        {
                            drink1state = 1;
                            bellSound.play();
                        }
                        else if (drink2.contains(mousePos) && drink2state == 0) {
                            drink2state = 1;
                            bellSound.play();
                        }
                        else if (drink3.contains(mousePos) && drink3state == 0) {
                            drink3state = 1;
                            bellSound.play();
                        }

                        if (targetCustomer != -1)
                        {

                            if (friesboxSprite.getGlobalBounds().contains(mousePos) && friesbox1state > 0)
                            {
                                if (c[targetCustomer].Serve(0, 1, 0)) {
                                    friesbox1state = 0;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                }
                                else
                                    wrongSound.play();
                            }
                            else if (friesbox1Sprite.getGlobalBounds().contains(mousePos) && friesbox2state > 0)
                            {

                                if (c[targetCustomer].Serve(0, 1, 0))
                                {
                                    friesbox2state = 0;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                    
                                }
                                else
                                    wrongSound.play();
                            }
                            else if (friesbox2Sprite.getGlobalBounds().contains(mousePos) && friesbox3state > 0)
                            {

                                if (c[targetCustomer].Serve(0, 1, 0))
                                {
                                    friesbox3state = 0;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                    
                                }
                                else
                                    wrongSound.play();
                            }




                            else if (drink1.contains(mousePos) && drink1state > 0)
                            {

                                if (c[targetCustomer].Serve(0, 0, 1))
                                {
                                    drink1state = 0;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                   
                                }
                                else
                                    wrongSound.play();
                            }
                            else if (drink2.contains(mousePos) && drink2state > 0)
                            {

                                if (c[targetCustomer].Serve(0, 0, 1))
                                {
                                    drink2state = 0;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                    
                                }
                                else
                                    wrongSound.play();
                            }
                            else if (drink3.contains(mousePos) && drink3state > 0)
                            {

                                if (c[targetCustomer].Serve(0, 0, 1))
                                {
                                    drink3state = 0;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                   
                                }
                                else
                                    wrongSound.play();
                            }



                            else if (Bun4Sprite.getGlobalBounds().contains(mousePos) && plates[0] == full)
                            {

                                if (c[targetCustomer].Serve(1, 0, 0))
                                {
                                    plates[0] = Empty;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                   
                                }
                                else
                                    wrongSound.play();
                            }
                            else if (Bun3Sprite.getGlobalBounds().contains(mousePos) && plates[1] == full)
                            {

                                if (c[targetCustomer].Serve(1, 0, 0))
                                {
                                    plates[1] = Empty;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                   
                                }
                                else
                                    wrongSound.play();
                            }
                            else if (Bun2Sprite.getGlobalBounds().contains(mousePos) && plates[2] == full)
                            {
                                if (c[targetCustomer].Serve(1, 0, 0))
                                {
                                    plates[2] = Empty;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                    
                                }
                                else
                                    wrongSound.play();
                            }
                            else if (Bun1Sprite.getGlobalBounds().contains(mousePos) && plates[3] == full)
                            {
                                if (c[targetCustomer].Serve(1, 0, 0))
                                {
                                    plates[3] = Empty;
                                    if (c[targetCustomer].getState() == Served)
                                        cashSound.play();
                                   
                                }
                                else
                                    wrongSound.play();
                            }

                        }
                    }



                }

                if (event->is<Event::MouseButtonPressed>()) {
                    auto* mouseEvent = event->getIf<Event::MouseButtonPressed>();
                    if (mouseEvent->button == Mouse::Button::Left) {
                        Vector2f mousePos = window.mapPixelToCoords(mouseEvent->position);

                        if (saltSprite.getGlobalBounds().contains(mousePos)) {

                            if (friesbox1state == 1) {
                                friesbox1state = 2;
                                saltSound.play();
                            }
                            else if (friesbox2state == 1) {
                                friesbox2state = 2;
                                saltSound.play();
                            }
                            else if (friesbox3state == 1) {
                                friesbox3state = 2;
                                saltSound.play();
                            }
                        }
                    }
                }
                /*if (event->is<Event::MouseButtonPressed>())
                {
                    if (event->getIf<Event::MouseButtonPressed>()->button == Mouse::Button::Left)
                    {
                        Vector2f mousePos = window.mapPixelToCoords(event->getIf<Event::MouseButtonPressed>()->position);

                        if (drink1.contains(mousePos) && drink1state==0)
                        {
                            drink1state = 1;
                        }
                        else if (drink2.contains(mousePos) && drink2state==0) {
                            drink2state=1;
                        }
                        else if (drink3.contains(mousePos) && drink3state==0) {
                            drink3state=1;
                        }
                    }
                }*/


                if (event->is<Event::MouseButtonPressed>()) {
                    auto* mouseEvent = event->getIf<Event::MouseButtonPressed>();
                    if (mouseEvent->button == Mouse::Button::Left) {
                        Vector2f mousePos = window.mapPixelToCoords(mouseEvent->position);

                        if (iceSprite.getGlobalBounds().contains(mousePos)) {

                            if (drink1state == 1) {
                                drink1state = 2;
                                iceSound.play();
                            }
                            else if (drink2state == 1) {
                                drink2state = 2;
                                iceSound.play();
                            }
                            else if (drink3state == 1) {
                                drink3state = 2;
                                iceSound.play();
                            }


                        }
                    }


                }


            }

        }

        window.clear(Color::Black);

        if (currentState == HOME)
        {
            window.draw(homeSprite);
        }
        else if (currentState == GAME)
        {
            //Level Logic
            if (level == 1)
                levelText.setString("Level 1: Easy");
            else if (level == 2)
                levelText.setString("Level 2: Medium");
            else if (level == 3)
                levelText.setString("Level 3: Hard");

            //Customer logic



            cout << "In GAME state, spawnTimer = " << spawnTimer << " cCount = " << cCount << endl;
            window.draw(lawnSprite);
            window.draw(stationSprite);
            window.draw(topBar);
            window.draw(levelText);
            window.draw(scoreText);
            window.draw(customersServedText);

            window.draw(pan1);
            window.draw(pan2);
            window.draw(pan3);

            //menu book
            window.draw(rect);
            window.draw(menuText);
            MenuItem** items = m->getMenu();
            int count = m->getCount();
            items[0]->setPrice(10);
            items[1]->setPrice(5);
            items[2]->setPrice(3);





            for (int i = 0; i < count; i++)
            {
                MenuItem** items = m->getMenu();
                int count = m->getCount();

                float startX = 1720.f;
                float startY = 160.f;
                float spacing = 90.f;

                for (int i = 0; i < count; i++)
                {
                    MenuItem* item = items[i];

                    string ingText = "";
                    string* ing = item->getIngredients();
                    int ingCount = item->getIngCount();

                    for (int j = 0; j < ingCount; j++) {
                        ingText += ing[j];
                        if (j < ingCount - 1)
                            ingText += ", ";
                    }

                    string fullText =
                        item->getName() +
                        " - $" + to_string((int)item->getPrice()) + "\n" + ingText;

                    sf::Text text(font, "", 24);   // ensure font is valid
                    text.setFillColor(sf::Color::Black);
                    text.setString(fullText);

                    text.setPosition({ startX, startY + i * spacing });

                    window.draw(text);
                }
            }




            //fryer
            if (fryerisFull) {
                window.draw(fryerwithfriesSprite);
            }
            else {
                window.draw(fryerSprite);
            }
            //customer1
            for (int i = 0; i < maxC; i++)
            {
                if (c[i].getState() == Walking)
                    cusSprites[i]->setTexture(*neutralTex[i]);

                else if (c[i].getState() == Deciding)
                    cusSprites[i]->setTexture(*decideTex[i]);

                else if (c[i].getState() == Waiting)
                {
                    if (c[i].getPatienceLeft() < c[i].getPatience() * 0.4)
                        cusSprites[i]->setTexture(*angryTex[i]);
                    else
                        cusSprites[i]->setTexture(*neutralTex[i]);
                }

                else if (c[i].getState() == Angry)
                {
                    cusSprites[i]->setTexture(*angryTex[i]);
                }


                else if (c[i].getState() == Served)
                    cusSprites[i]->setTexture(*happyTex[i]);
            }
            for (int i = 0; i < maxC; i++)
            {
                if (c[i].getState() != Left)
                    window.draw(*cusSprites[i]);
            }
            for (int i = 0; i < maxC; i++)
            {
                if (c[i].getState() == Waiting)
                {
                    Vector2f pos = (*cusSprites[i]).getPosition();

                    float SCC = 125.f / orderPopUpTexture.getSize().x;
                    orderPopUpSprite.setScale({ SCC ,SCC });
                    orderPopUpSprite.setPosition({ pos.x + 140.f, pos.y - 90.f });
                    window.draw(orderPopUpSprite);

                    Order* o = c[i].getOrder();
                    MenuItem** items = o->getItems();



                    int n = o->getNumItems();
                    float spacing = 55.f;
                    float startY = pos.y - 80.f - ((n - 1) * spacing) / 2.f;

                    for (int j = 0; j < o->getNumItems(); j++)
                    {
                        Sprite item(fullBurgerTexture);

                        string name = items[j]->getName();

                        if (name == "Burger")
                            item.setTexture(fullBurgerTexture);
                        else if (name == "Fries")
                            item.setTexture(saltedFriesTexture);
                        else if (name == "Cola")
                            item.setTexture(iceddrinkTexture);

                        float ISC = 125.f / item.getGlobalBounds().size.x;
                        item.setScale({ ISC, ISC });
                        item.setPosition({ pos.x + 150.f,startY + j * spacing + 55.f });

                        window.draw(item);
                    }
                }
            }


            window.draw(cheese1Sprite);
            window.draw(cheese2Sprite);
            window.draw(lettuceSprite);
            window.draw(tomatoSprite);
            window.draw(bun1Sprite);
            window.draw(bun2Sprite);
            window.draw(uncookedPatty1Sprite);
            window.draw(uncookedPatty2Sprite);


            //empty drink
            if (drink1state == 0) {
                window.draw(emptyDrink1Sprite);
            }
            else if (drink1state == 1) {
                window.draw(fullDrink1Sprite);
            }
            else if (drink1state == 2) {
                window.draw(icedDrink1Sprite);
            }

            if (drink2state == 0) {
                window.draw(emptyDrink2Sprite);
            }
            else if (drink2state == 1) {
                window.draw(fullDrink2Sprite);
            }
            else if (drink2state == 2) {
                window.draw(icedDrink2Sprite);
            }

            if (drink3state == 0) {
                window.draw(emptyDrink3Sprite);
            }
            else if (drink3state == 1) {
                window.draw(fullDrink3Sprite);
            }
            else if (drink3state == 2) {
                window.draw(icedDrink3Sprite);
            }
            window.draw(iceSprite);
            //plate stack
            window.draw(platestackSprite);
            window.draw(plateSprite);
            window.draw(plate1Sprite);
            window.draw(plate2Sprite);
            window.draw(plate3Sprite);
            //fries box
            if (friesbox1state == 0) {
                window.draw(friesboxSprite);
            }
            else if (friesbox1state == 1) {
                window.draw(friesSprite);
            }
            else if (friesbox1state == 2)
            {
                window.draw(saltedFriesSprite);
            }
            if (friesbox2state == 0) {
                window.draw(friesbox1Sprite);
            }
            else if (friesbox2state == 1) {
                window.draw(fries1Sprite);
            }
            else if (friesbox2state == 2)
            {
                window.draw(saltedFries1Sprite);

            }
            if (friesbox3state == 1) {
                window.draw(fries2Sprite);
            }
            else if (friesbox3state == 0) {
                window.draw(friesbox2Sprite);
            }
            else if (friesbox3state == 2)
            {
                window.draw(saltedFries2Sprite);
            }
            window.draw(ketchupSprite);
            window.draw(saltSprite);
            window.draw(mustardSprite);

            // plate 0
            if (plates[0] == hasBun)
                window.draw(Bun4Sprite);
            else if (plates[0] == hasPatty)
                window.draw(bunPatty4Sprite);
            else if (plates[0] == hasCheese)
                window.draw(bunPattyCheese4Sprite);
            else if (plates[0] == hasLettuce)
                window.draw(bunPattyLattuce4Sprite);
            else if (plates[0] == hasTomato)
                window.draw(bunPattyTomatoes4Sprite);
            else if (plates[0] == hasCheese_Tomato)
                window.draw(bunPattyCheeseTomatoes4Sprite);
            else if (plates[0] == hasCheese_Lettuce)
                window.draw(bunPattyCheeseLattuce4Sprite);
            else if (plates[0] == hasTomato_lettuce)
                window.draw(bunPattyTomatoesLattuce4Sprite);
            else if (plates[0] == full)
                window.draw(fullBurger4Sprite);

            // plate 1 
            if (plates[1] == hasBun)
                window.draw(Bun3Sprite);
            else if (plates[1] == hasPatty)
                window.draw(bunPatty3Sprite);
            else if (plates[1] == hasCheese)
                window.draw(bunPattyCheese3Sprite);
            else if (plates[1] == hasLettuce)
                window.draw(bunPattyLattuce3Sprite);
            else if (plates[1] == hasTomato)
                window.draw(bunPattyTomatoes3Sprite);
            else if (plates[1] == hasCheese_Tomato)
                window.draw(bunPattyCheeseTomatoes3Sprite);
            else if (plates[1] == hasCheese_Lettuce)
                window.draw(bunPattyCheeseLattuce3Sprite);
            else if (plates[1] == hasTomato_lettuce)
                window.draw(bunPattyTomatoesLattuce3Sprite);
            else if (plates[1] == full)
                window.draw(fullBurger3Sprite);

            // plate 2
            if (plates[2] == hasBun)
                window.draw(Bun2Sprite);
            else if (plates[2] == hasPatty)
                window.draw(bunPatty2Sprite);
            else if (plates[2] == hasCheese)
                window.draw(bunPattyCheese2Sprite);
            else if (plates[2] == hasLettuce)
                window.draw(bunPattyLattuce2Sprite);
            else if (plates[2] == hasTomato)
                window.draw(bunPattyTomatoes2Sprite);
            else if (plates[2] == hasCheese_Tomato)
                window.draw(bunPattyCheeseTomatoes2Sprite);
            else if (plates[2] == hasCheese_Lettuce)
                window.draw(bunPattyCheeseLattuce2Sprite);
            else if (plates[2] == hasTomato_lettuce)
                window.draw(bunPattyTomatoesLattuce2Sprite);
            else if (plates[2] == full)
                window.draw(fullBurger2Sprite);

            // plate 3 
            if (plates[3] == hasBun)
                window.draw(Bun1Sprite);
            else if (plates[3] == hasPatty)
                window.draw(bunPatty1Sprite);
            else if (plates[3] == hasCheese)
                window.draw(bunPattyCheese1Sprite);
            else if (plates[3] == hasLettuce)
                window.draw(bunPattyLattuce1Sprite);
            else if (plates[3] == hasTomato)
                window.draw(bunPattyTomatoes1Sprite);
            else if (plates[3] == hasCheese_Tomato)
                window.draw(bunPattyCheeseTomatoes1Sprite);
            else if (plates[3] == hasCheese_Lettuce)
                window.draw(bunPattyCheeseLattuce1Sprite);
            else if (plates[3] == hasTomato_lettuce)
                window.draw(bunPattyTomatoesLattuce1Sprite);
            else if (plates[3] == full)
                window.draw(fullBurger1Sprite);

            spawnTimer -= deltaTime;
            if (spawnTimer <= 0 && cCount < maxC)
            {
                /*for (int i = 0; i < 4; i++)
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
                }*/
                int idx = findFirst(queue, 4, false);
                if (idx != -1)
                {
                    c[cCount].setQueuePos(idx);
                    try {
                        res->addCustomer(*m, queueSpots[idx], spawnPoint);
                    }
                    catch (gameException& e) {
                        cout << "Customer error: " << e.display() << endl;
                    }
                    queue[idx] = true;
                }
                cCount++;
                spawnTimer = spawnInterval;
            }


            for (int i = 0; i < maxC; i++)
            {

                if (c[i].getState() == Served)
                {
                    float posY[5] = { posY1, posY2, posY3, posY4, posY5 };

                    c[i].setTarget({ 2200.f, posY[i] });
                }


                if (c[i].getState() == Served)
                {
                    float posY[5] = { posY1, posY2, posY3, posY4, posY5 };

                    c[i].setTarget({ 2200.f, posY[i] });
   
                }
                if (c[i].getState() == Angry && c[i].getTarget().x != 2200.f)
                {
                    float posY[5] = { posY1, posY2, posY3, posY4, posY5 };
                    wrongSound.play();
                    c[i].setTarget({ 2200.f, posY[i] });
                }


                if (c[i].getState() == Walking || c[i].getState() == Served || c[i].getState() == Angry)
                {

                    float posY[5] = { posY1, posY2, posY3, posY4, posY5 };

                    c[i].updatePosition(deltaTime, *cusSprites[i], { -100.f, posY[i] });


                    if (c[i].getState() == Left)
                    {
                        queue[c[i].getQueuePos()] = false;
                    }
                }

                if (c[i].getState() == Deciding || c[i].getState() == Waiting)
                {
                    c[i].update(deltaTime);
                }
                bool levelDone = (cCount >= maxC);
                if (levelDone) {
                    for (int i = 0; i < maxC; i++) {
                        if (c[i].getState() != Left && c[i].getState() != Inactive) {
                            levelDone = false;
                            break;
                        }
                    }
                }
                if (levelDone && currentState == GAME) {
                    if (level < 3) {
                        g->nextLevel();
                        cCount = 0;
                        spawnTimer = 0;// spawnInterval;
                        for (int k = 0; k < 4; k++)
                            plates[k] = Empty;
                        friesbox1state = 0; friesbox2state = 0; friesbox3state = 0;
                        drink1state = 0; drink2state = 0; drink3state = 0;
                        res = g->getRestaurant();
                        m = &g->getMenuList();
                        c = res->getCustomers();
                        stove = res->getStations(0);
                        maxC = res->getMaxC();
                        levelUpSound.play();
                    }
                    else {
                        window.close(); // level 3 done, game ends
                    }
                }
            }
            /*window.draw(D1);
            window.draw(D2);
            window.draw(D3);*/
            stove->update(deltaTime);

            for (int slot = 0; slot < 3; slot++)
            {
                if (hasPanPatty[slot])
                {
                    if (*stove->getStates(slot) == SlotStates::Done && !panPattyDone[slot])
                    {
                        panPattySprites[slot].setColor(Color(180, 100, 50));
                        panPattyDone[slot] = true;
                        bellSound.play();
                    }
                    if (*stove->getStates(slot) == SlotStates::Burned)
                    {
                        hasPanPatty[slot] = false;
                        panPattySprites[slot].setColor(sf::Color::White);
                        stove->resetSlot(slot);
                        cout << "Slot " << slot << " burned! Try again." << endl;
                    }
                }
            }

            if (hasPanPatty[0]) window.draw(panPattySprites[0]);
            if (hasPanPatty[1]) window.draw(panPattySprites[1]);
            if (hasPanPatty[2]) window.draw(panPattySprites[2]);
        }
        window.display();

    }
    
}


//cout <<res.getcuscount() << endl;  for customer count testing   int getCustCount();
