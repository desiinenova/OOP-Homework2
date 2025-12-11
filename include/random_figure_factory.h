#pragma once
#include <random>
#include "figure_factory.h"


class random_figure_factory : public figure_factory {

public:
    random_figure_factory();
    ~random_figure_factory() override = default;

    figure* create() override;
};