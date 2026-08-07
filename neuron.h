//
// Created by yaroslav.m on 8/7/2026.
//

#ifndef NEURAL_NETWORK_NEURON_H
#define NEURAL_NETWORK_NEURON_H

#pragma once
#include <vector>


class Neuron {
public:
    explicit Neuron(int numInputs);
    double forward(const std::vector<double>& inputs);

private:
    std::vector<double> weights;
    std::vector<double> lastInputs;
    double bias;
    double output;
    double delta;
};


#endif //NEURAL_NETWORK_NEURON_H
