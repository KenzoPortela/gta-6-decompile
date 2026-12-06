#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b61180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140215840.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a42a50.h"
#include "unsorted/141636520.h"
#include "unsorted/1418532d0.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a54720.h"

struct class_14653ad30 *class_14653ad30::ctor_2(struct s_1400016d0_33 *a2)
{
    void *v1, *v2;
    struct s_145b61180_33 *v3;
    uint64_t v4, v5, v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = (void *)this + 304;
    this->vt = (void *)&g_14653ad30;
    *(uint128_t *)((void *)this + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)((void *)this + 288) = 0;
    sub_145071840(v1);
    sub_145224ba0(v1, a2, 0);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    this->f0x170_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v3->f0x1448_64;
    if (v4 == 0) {
        this->f0x178_32 = 0;
    }
    this->f0x17c_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = v3->f0x1448_64;
    }
    if (v4 == 0) {
        this->f0x184_32 = 0;
    }
    this->f0x188_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = v3->f0x1448_64;
    }
    if (v4 == 0) {
        this->f0x190_32 = 0;
    }
    this->f0x1b8_32 = 0;
    this->f0x1bc_64 = *(uint64_u *)&g_1492dc65c;
    this->f0x1d4_32 = 0;
    *(uint128_u *)((void *)this + 452) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19e;
    if ((*(uint8_t *)&g_14a955043 & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955040, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 0x40) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550c0, 0x40000000);
    }
    sub_141854670(this);
    return this;
}
