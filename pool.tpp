#include "data_structures.hpp"

template<typename TType>
Pool<TType>::Pool() : poolSize(64), objects(nullptr)
{
    resize(poolSize);
}

template<typename TType>
Pool<TType>::Pool(const size_t& numberOfObjectStored) : poolSize(numberOfObjectStored), objects(nullptr)
{
    resize(numberOfObjectStored);
}

template<typename TType>
Pool<TType>::~Pool()
{
}

template<typename TType>
void Pool<TType>::resize(const size_t& numberOfObjectStored)
{
}