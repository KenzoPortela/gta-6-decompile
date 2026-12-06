#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14403a080.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144039d80.h"
#include "unsorted/1453896f0.h"

uint64_t class_146568d70::vf2(struct s_14004d0b0_0 *a2, struct s_1406fedf0_0 *a3, struct s_1406ff280_3 *a4)
{
    void *v1;

    v1 = (void *)a4->f0x8_64;
    if (*(uint32_u *)v1 + 0xffc00000 <= 0x620c) {
        sub_1406fedf0(a3, 32, this->f0x8_64, a2->f0x18_16, 0);
        v1 = (void *)sub_145392750(a3, a4, 10, (void *)this + 16, 4, 0, 0);
    }
    return (uint64_t)v1;
}
