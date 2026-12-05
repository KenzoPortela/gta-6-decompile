#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141904380.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140194750.h"
#include "unsorted/1404caea0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1461de3e0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141904380_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149d27528)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14759a450));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1461d7240 *)((struct class_1461d7240 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27528)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27528)));
    return (uint64_t)v8;
}

struct class_1461d7240 *class_1461d7240::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d7240_vtbl *)((void *)&g_1461d7240));
    this->f0x68_64 = 0;
    this->f0x70_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    this->f0x94_64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(rsqrtps(0), 0)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x9c_32 = 0;
    }
    return this;
}
