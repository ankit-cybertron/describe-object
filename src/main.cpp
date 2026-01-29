#include "ShapeFactory.h"
#include "Shape.h"

#include <iostream>
#include <vector>
#include <string>


int main(int argc, char* argv[]) {
    try {
        // Check args
        if(argc < 2) {
            std::cerr << "Usage: describe_object <shape> [parameters...]\n";
            return 1;
        }

        std::string shapeName = argv[1];
        std::vector<double> params;

        // Parse parameters
        for(int i = 2; i < argc; ++i) {
             params.push_back(std::stod(argv[i]));
        }

        auto shape = ShapeFactory::create(shapeName, params);

        std::cout << shape->description() << "\n";

        for (const auto& prop : shape->properties()) 
        {
            std::cout << prop << ": " << shape->compute(prop) << "\n";
        }
    } 
    catch(const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
        return 1;
    }

    return 0;
}