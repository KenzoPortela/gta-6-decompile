#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05990.h"
#include "unsorted/1404a8b90.h"
#include "unsorted/1404a8d90.h"

float class_1465bbdd0::vf3()
{
    uint128_t v1, v2, v3, v4;

    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)this)) + 24,   &v1);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)this)) + 280,   &v2);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)this)) + 152,   &v3);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)this)) + 416,   &v4);
    return (as_f32((uint32_t)v2) + as_f32((uint32_t)v1)) * (as_f32((uint32_t)v3) * as_f32((uint32_t)v4));
}
