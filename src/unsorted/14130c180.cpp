#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130c180.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/14034f950.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140dfc790.h"
#include "unsorted/14130c350.h"
#include "unsorted/14550d900.h"
#include "unsorted/1455db8cc.h"

struct class_146399910 *class_146399910::ctor(uint32_t a2, void *a3, struct class_146399310 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_28;

    v1 = a5;
    local_28 = *(uint128_t *)a6;
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor(a2, ((uint64_t)(a3)), ((struct class_146398d60 *)(a4)), ((uint64_t)(&local_28)));
    this->vt = ((struct class_146399910_vtbl *)((void *)&g_146399910));
    sub_140dfdc50(((struct s_140038110_0 *)(((char *)((void *)this)) + 176)));
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0xe0_32 = 0x1ffff;
    this->f0xe4_64 = 0;
    sub_140438820(((char *)((void *)this)) + 240);
    this->f0x100_32 = v1;
    this->f0x104_32 = 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 812) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x33c_32 = 0;
    }
    this->f0x340_16 = 0;
    this->f0x342_8 = 0;
    this->f0x343_32 = 0;
    sub_14130c320(this);
    return this;
}

void sub_14130c320(struct class_146399910 *a1)
{
    uint32_t v1;

    v1 = 0;
    do {
        sub_14550d900(a1, v1, 0);
        v1 = v1 + 1;
    } while (v1 != 126);
    return;
}
