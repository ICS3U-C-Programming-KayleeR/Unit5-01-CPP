// Copyright (c) 2026 Kaylee R All rights reserved.
// .
// Created by: Kaylee R
// Date: 01,12,2026
// This program defines a function for
// calculating the temperature in degrees
// fahrenheit

#include<iostream>
#include<iomanip>
#include<string>

void calculateTemp() {
    // declare variables
    std::string userTemp;
    float tempCel, tempFah;
    // get user input of temperature as celsius
    std::cout <<"Enter the temperature in celsius: ";
    std::cin >> userTemp;

    // convert the data to an integer
    tempCel = std::stof(userTemp);

    // convert the celsius to fahrenheit
    tempFah = (1.8) * tempCel + 32;

    // display the temp in fahrenheit
    std::cout << tempCel <<" degrees celsius is ";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << tempFah <<" degrees fahrenheit\n";
}

int main() {
    calculateTemp();
}
