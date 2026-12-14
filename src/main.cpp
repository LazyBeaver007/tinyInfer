#include <iostream>
#include <vector>
#include "../include/neuron.hpp"

int main()
{
    std::vector<float> inputs = {2.0f,3.0f,1.0f};

    std::vector<float> weights = {0.5f, -0.2f,0.8f};

    float bias = 0.1f;


    std::cout<<"size of float: "<<sizeof(float)<<'\n';

    for(std::size_t i = 0; i < inputs.size(); ++i)
    {
        std::cout << "value: "<<inputs[i]
            <<" | Addr: "<<&inputs[i]
            <<'\n';
    }

    tinyinfer::Neuron neuron(weights, bias);
    float output =neuron.forward(inputs);

    std::cout<<"neuron output: "<<output<<'\n';

    return 0;
}
