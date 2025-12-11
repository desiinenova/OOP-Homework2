#include <iostream>
#include <sstream>
#include <string>
#include <stdexcept>

#include "stream_figure_factory.h"


stream_figure_factory::stream_figure_factory(std::istream& input) 
: in(input) {

}

figure* stream_figure_factory::create() {

    std::string input;

    if(!(std::getline(in, input))) {
        throw std::runtime_error("No more input!");
    }
    return parser.create_from(input);
}