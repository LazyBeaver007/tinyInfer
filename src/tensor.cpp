#include "../include/tensor.hpp"
#include <stdexcept>
#include <limits>

namespace tinyinfer 
{
    Tensor::Tensor(const std::vector<std::size_t>& shape )
        :shape_(shape)
    {
        std::size_t totalSize = 1;

        for(std::size_t dim : shape_)
        {
            if(dim == 0)
            {
               throw  std::invalid_argument("0 dimensioned vector?");
            }


            if(totalSize > std::numeric_limits<std::size_t>::max()/dim) //overflow check, ttoalsize*dim > max?
                                                                        
            {
                throw std::overflow_error("Tensor overflow");
            }

            totalSize *= dim;

        }
        
        data_.resize(totalSize, 0.0f);
        computeStrides();
    }



    void Tensor::computeStrides()
    {
        strides_.resize(shape_.size());
        std::size_t stride = 1;

        for(std::size_t i  = shape_.size(); i>0; i--)
        {
            strides_[i-1]=stride;
            stride *= shape_[i-1];
        }
    }

//TODO
    std::size_t Tensor::computeOffset(const std::vector<std::size_t>& indices) const
    {
        if(indices[i] >= shape_[i])
        {
            throw std::out_of_range("Tensor indoex out f bound");
        }

        offset +=

    }


}


