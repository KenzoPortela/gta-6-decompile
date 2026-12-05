#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14355a1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406ee1d0.h"
#include "unsorted/14355a1a0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1455db8cc.h"

void class_146471370::vf1(uint64_t a2)
{
    uint128_t v1;
    struct s_14355a1d0_35 *v2;
    void *v3;

    sub_145003f30(((struct s_140031a00_35 *)(((char *)((void *)this)) + 16)), (a2 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint128_t *)(((char *)((void *)this)) + 3696);
    v2 = ((struct s_1406ee900_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = ((char *)((void *)v2)) + 0x12350;
    if (v1 != *(uint128_u *)v3) {
        *(uint128_t *)v3 = v1;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)(((char *)((void *)v2)) + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    return;
}
