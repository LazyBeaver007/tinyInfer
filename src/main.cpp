#include <iostream>
#include <vector>
#include "../include/neuron.hpp"
#include "../include/tensor.hpp"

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


    tinyinfer::Tensor tensor({2,3});

    tensor.at({0,0}) = 1.0f;
    tensor.at({0,1}) = 2.0f;
    tensor.at({0,2}) = 3.0f;
    tensor.at({1,0}) = 4.0f;
    tensor.at({1,1}) = 5.0f;
    tensor.at({1,2}) = 6.0f;

    std::cout<< "Rank: "<<tensor.rank()<<'\n';
    std::cout<< "Size: "<<tensor.size()<<'\n';

    std::cout <<"shape: ";
    for(auto dim: tensor.shape())
    {
        std::cout<<dim<<' ';
    }

    std::cout<<"\nStrides: ";
    for(auto stride: tensor.strides())
    {
        std::cout<<stride<<' ';
    }


    std::cout<<"\nTensor\n";

    for(std::size_t i = 0 ; i < 2; i++)
    {
        for(std::size_t j=0; j <3;j++)
        {
            std::cout<<tensor.at({i,j})<<' ';
        }
        std::cout<<'\n';
    }

    std::cout<<"STORAGE: ";

    for(std::size_t i=0; i<tensor.size(); ++i)
    {
        std::cout<<tensor.data()[i]<<' ';
    }

    std::cout<< '\n';
    return 0;
}
