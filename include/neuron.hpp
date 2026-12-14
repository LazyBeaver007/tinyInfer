#pragma once

#include <vector>

namespace tinyinfer 
{

    class Neuron 
    {
        private:
            std::vector<float> weights_;
            float bias_;

        public:
            Neuron(const std::vector<float>& weights, float bias);

            float forward(const std::vector<float>& inputs) const;

    };

}
