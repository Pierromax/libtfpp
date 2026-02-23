#include <cstddef>

template<typename TType>
class Object
{
    friend class Pool<TType>;
    private:
        TType* object;
        Object();
        ~Object();
    public:
        TType* operator -> ();
};

template<typename TType>
class Pool
{
    private :
        std::vector<TType*> poolSlots;
        size_t  poolSize;
    public:
        Pool();
        Pool(const size_t& numberOfObjectStored);
        ~Pool();
        void resize(const size_t& numberOfObjectStored);
        template<typename ... TArgs> Pool::Object<TType> acquire(TArgs&& p_args);
};

#include "Pool.tpp"