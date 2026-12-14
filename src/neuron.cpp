#include "../include/neuron.hpp"
#include <stdexcept>

namespace tinyinfer 
{
    Neuron::Neuron 
    (
        const std::vector<float>& weights,float bias
    )
    : weights_(weights), bias_(bias) {}

    float Neuron::forward
        (const std::vector<float>& inputs) const 
        {
            if (inputs.size() != weights_.size())
            {
                throw std::invalid_argument("Input and weight dimension mismatch");
            }

            float sum = 0.0f;

            for(std::size_t i =0; i < inputs.size();++i)
            {
                sum +=inputs[i]*weights_[i];
            }

            sum +=bias_;

            return sum>0.0f ? sum:0.0f;
        }


}
