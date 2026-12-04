// Sophia Alexander
// CGT215
// Final Project - Centipede
// Last Check: Lines 1-19 work

#include <iostream>
#include <SFPhysics.h>
#include <SFML/Graphics.hpp>

using namespace std; //standard
using namespace sf; //sfml graphics
using namespace sfp; //sfphysics

//Universal Variables


//class Bullet()

int main()
{
    
    //Create the window the game will run in- dont worry about gravity you shouldn't need it
    RenderWindow window(VideoMode(1200, 1100), "Centipede");

    Texture bulletSprite;
    if (!bulletSprite.loadFromFile("bulletsprite"))
    {
        cout << "Error: Could not load texture." << endl;
        return -1;
    }

    //create your sprite and assign the texture to it
    Sprite bullet(bulletSprite);

    



}


