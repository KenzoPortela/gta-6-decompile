#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14312cde0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140ddecd0.h"
#include "unsorted/14312cb10.h"

void *class_1463ce590::vf17(void *a2)
{
    struct s_14312cde0_32 *v1;

    v1 = (struct s_14312cde0_32 *)this->f0x8_64;
    if (v1->f0x30_8 != 1) {
        ((struct class_1463cdf90 *)((struct class_1463cdf90 *)this))->vf17(a2);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    }
    return a2;
}
