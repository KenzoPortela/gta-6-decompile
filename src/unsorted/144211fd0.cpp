#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144211fd0.h"
#include "unsorted/140652e10.h"
#include "unsorted/143220350.h"

int32_t class_1465bc330::vf7()
{
    uint64_t v1;

    v1 = sub_143220860(((struct class_1465bbed0 *)(((char *)((void *)this)) + 64)));
    if ((uint8_t)v1 == 0) {
        v1 = sub_143220860(((struct class_1465bbed0 *)(((char *)((void *)this)) + 224)));
        if ((uint8_t)v1 == 0) {
            return sub_143220860(((struct class_1465bbed0 *)(((char *)((void *)this)) + 384)));
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
