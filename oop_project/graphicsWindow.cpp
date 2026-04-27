//#include <SFML/Graphics.hpp>
//#include <iostream>
//
//using namespace std;
//using namespace sf;
//
//
//int main(){
//
//
//    RenderWindow window(VideoMode({ 1900, 950 }), "SFML 3 Game");
//    //lalalalala ayesha is a fool
//    Texture stationTexture;
//    Texture backTexture;
//    Texture panTexture;
//    Texture frierTexture;
//   
//    if (!stationTexture.loadFromFile("assets/cook.png"))
//    {
//        cout << "Error loading cook texture\n";
//    }
//    if (!backTexture.loadFromFile("assets/back.png"))
//    {
//        cout << "Error loading back texture\n";
//    }
//    if (!panTexture.loadFromFile("assets/pan_clear.png"))
//    {
//        cout << "Error loading pan texture\n";
//    }
//    if (!frierTexture.loadFromFile("assets/fryer.png"))
//    {
//        cout << "Error loading frier texture\n";
//    }
// 
//    Sprite stationSprite(stationTexture);
//    Sprite backSprite(backTexture);
//    Sprite pan1(panTexture);
//    Sprite pan2(panTexture);
//    Sprite pan3(panTexture);
//    Sprite frierSprite(frierTexture);
//
//
//    float scaleX_station = 1900.f / stationTexture.getSize().x;
//    float scaleY_station = 400.f / stationTexture.getSize().y;
//    stationSprite.setScale({ scaleX_station, scaleY_station });
//    stationSprite.setPosition({ 0.f, 950.f - stationSprite.getGlobalBounds().size.y });
//
//    float scaleX_lawn = 1900.f / backTexture.getSize().x;
//    float scaleY_lawn = 550.f / backTexture.getSize().y;
//    backSprite.setScale({ scaleX_lawn,scaleY_lawn });
//    float lawnHeight = 950.f - stationSprite.getGlobalBounds().size.y;
//    backSprite.setPosition({ 0.f,0.f });
//
//    float panScale = 150.f / panTexture.getSize().x;
//    pan1.setScale({ panScale, panScale });
//    pan2.setScale({ panScale, panScale });
//    pan3.setScale({ panScale, panScale });
//    float panY = 705.f;
//    float panZ = 635.f;
//    pan1.setPosition({ 305.f, 695.f });
//    pan2.setPosition({ 475.f, panZ });
//    pan3.setPosition({ 585.f, panY });
//
//    float frierScale = 420.f / frierTexture.getSize().x;   // smaller size
//    frierSprite.setScale({ frierScale, frierScale });
//
//    // Position fryer left of stove/pans
//    frierSprite.setPosition({ 0.f, 590.f });
//   
//   
//    while (window.isOpen())
//    {
//        while (const optional event = window.pollEvent())
//        {
//            if (event->is<Event::Closed>())
//                window.close();
//        }
//
//        window.clear(Color::White);
//        window.draw(backSprite);
//        window.draw(stationSprite);
//        window.draw(pan1);
//        window.draw(pan2);
//        window.draw(pan3);
//        window.draw(frierSprite);
//      
//        window.display();
//    }
//}