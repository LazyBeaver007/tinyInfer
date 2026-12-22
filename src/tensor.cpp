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


    std::size_t Tensor::computeOffset(const std::vector<std::size_t>& indices) const
    {
        if(indices.size() != shape_.size())
        {
            throw std::invalid_argument("Index rank does not match tensor rank");
        }

        std::size_t offset = 0;

        for(std::size_t i = 0; i < indices.size(); i++)
        {
            if(indices[i] >= shape_[i])
            {
                throw std::out_of_range("Tensor index out of bounds");
            }

            offset += indices[i]*strides_[i];
        }

        return offset;
    }


    float& Tensor::at(const std::vector<std::size_t>& indices)
    {
        return data_[computeOffset(indices)];
    }

    const float& Tensor::at(const std::vector<std::size_t>& indices) const 
    {
        return data_[computeOffset(indices)];
    }

    std::size_t Tensor::rank() const 
    {
    return shape_.size();
    }

    std::size_t Tensor::size() const    
    {
    return data_.size();
    }

    const std::vector<std::size_t>& Tensor::shape() const 
    {
    return shape_;
    }

    const std::vector<std::size_t>& Tensor::strides() const 
    {
    return strides_;
    }

    float* Tensor::data() 
    {
    return data_.data();
    }

    const float* Tensor::data() const 
    {
    return data_.data();
    }

     // namespace tinyinfer
}


