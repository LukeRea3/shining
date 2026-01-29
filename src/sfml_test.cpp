#include <iostream>
#include <SFML/Graphics.hpp>
#include <random>
#include <cstdlib>
#include <chrono>
#include "test.h"

int main(){
    std::cout << "Hello from WSL!" << std::endl;
    sf::RenderWindow window(sf::VideoMode(800,600), "SFML Test");

    while(window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)){
            if(event.type == sf::Event::Closed)
                window.close();
        }
        window.clear(sf::Color::Blue);
        window.display();
    }
    

    std::cout << "hello world can you hear me\n";
    
    const auto start{std::chrono::steady_clock::now()};



    const auto end{std::chrono::steady_clock::now()};
    
    const std::chrono::duration<double> elapsed_seconds{end-start};

    return 0;
}
