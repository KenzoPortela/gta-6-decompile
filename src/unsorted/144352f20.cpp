#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144352f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1407f2800.h"
#include "unsorted/141a763a0.h"
#include "unsorted/141c480e0.h"
#include "unsorted/1455db8cc.h"

void class_14669d560::vf2()
{
    struct class_14669d560 *v1;
    struct s_144352f20_33 *v2;
    v256_t v3, v4, v5, v6, v7;

    v1 = (struct class_14669d560 *)sub_1407f2880(400);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669b8d0));
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = (struct s_144352f20_33 *)this->f0x20_64;
    v1->f0x20_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    }
    *(v256_u *)(((char *)((void *)v1)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
    v1->f0x48_64 = this->f0x48_64;
    v1->f0x50_64 = this->f0x50_64;
    v1->f0x58_64 = this->f0x58_64;
    v1->f0x60_64 = this->f0x60_64;
    v3 = *(v256_u *)(((char *)((void *)this)) + 104);
    v4 = *(v256_u *)(((char *)((void *)this)) + 136);
    v5 = *(v256_u *)(((char *)((void *)this)) + 168);
    *(v256_u *)(((char *)((void *)v1)) + 196) = *(v256_u *)(((char *)((void *)this)) + 196);
    *(v256_u *)(((char *)((void *)v1)) + 168) = v5;
    *(v256_u *)(((char *)((void *)v1)) + 136) = v4;
    *(v256_u *)(((char *)((void *)v1)) + 104) = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xe4_32 = 0;
    }
    v1->f0xe4_32 = this->f0xe4_32;
    *(uint128_t *)(((char *)((void *)v1)) + 240) = *(uint128_t *)(((char *)((void *)this)) + 240);
    v1->f0xfe_64 = this->f0xfe_64;
    v1->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669d580));
    v6 = *(v256_u *)(((char *)((void *)this)) + 288);
    *(v256_u *)(((char *)((void *)v1)) + 272) = *(v256_u *)(((char *)((void *)this)) + 272);
    *(v256_u *)(((char *)((void *)v1)) + 288) = v6;
    v1->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669d560));
    v7 = *(v256_u *)(((char *)((void *)this)) + 352);
    *(v256_u *)(((char *)((void *)v1)) + 320) = *(v256_u *)(((char *)((void *)this)) + 320);
    *(v256_u *)(((char *)((void *)v1)) + 352) = v7;
    v1->f0x180_8 = this->f0x180_8;
    return;
}
