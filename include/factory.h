#ifndef FACTORY_H
#define FACTORY_H

#define FACTORY(CLASS, ...)                                                                        \
    struct CLASS##Factory {                                                                        \
        static void* create(__VA_ARGS__);                                                          \
    };

#define FACTORY_INLINE(CLASS, PARAMS, ARGS)                                                        \
    struct CLASS##Factory {                                                                        \
        static void* create PARAMS { return new CLASS ARGS; }                                      \
    };
    
#endif  // FACTORY_H
