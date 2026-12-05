#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420a060.h"
#include "unsorted/140487340.h"
#include "unsorted/143221e10.h"

int32_t class_1465bbe10::vf7()
{
    uint64_t v1;

    v1 = sub_143221e10(((struct class_1465bbed0 *)(((char *)((void *)this)) + 24)));
    if ((uint8_t)v1 == 0) {
        v1 = sub_143221e10(((struct class_1465bbed0 *)(((char *)((void *)this)) + 160)));
        if ((uint8_t)v1 == 0) {
            return sub_143221e10(((struct class_1465bbed0 *)(((char *)((void *)this)) + 288)));
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
