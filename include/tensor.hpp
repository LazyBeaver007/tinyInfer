#pragma once

#include <vector>
#include <cstddef>

namespace tinyinfer 
{
    class Tensor 
    {
        private:
            std::vector<float> data_;
            std::vector<std::size_t> shape_;
            std::vector<std::size_t> strides_;

            void computeStrides();

            std::size_t computeOffset (const std::vector<std::size_t>& indices) const;

        public:
            explicit Tensor(const std::vector<std::size_t>& shape);

            std::size_t rank() const;
            std::size_t size() const;
            const std::vector<std::size_t>& shape() const;
            const std::vector<std::size_t>& strides() const;


            const float& at(const std::vector<std::size_t>& indices) const;
            float& at(const std::vector<std::size_t>& indices);

            float* data();

            const float* data() const;



    };
}
