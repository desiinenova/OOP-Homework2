#pragma once 
#include <istream>
#include "figure_factory.h"
#include "string_to_figure.h"

class stream_figure_factory : public figure_factory {

private:
    std::istream& in;
    string_to_figure parser;

public:
    stream_figure_factory(std::istream& input);
    ~stream_figure_factory() override = default;

    figure* create() override;
};