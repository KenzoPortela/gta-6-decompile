#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b5830.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140890e50.h"
#include "unsorted/140abc120.h"
#include "unsorted/144d9dab0.h"

uint64_t class_14662fb50__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1416b5830_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e41d70)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d1d0));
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
                ((struct class_14662a820 *)((struct class_14662a820 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e41d70)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e41d70)));
    return (uint64_t)v8;
}

struct class_14662a820 *class_14662a820::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662a820_vtbl *)((void *)&g_14662a820));
    sub_1416b5940(((struct s_1416b5940_0 *)(((char *)((void *)this)) + 104)));
    sub_1416b5940(((struct s_1416b5940_0 *)(((char *)((void *)this)) + 640)));
    this->f0x498_64 = 0;
    this->f0x4a0_16 = 0;
    return this;
}

struct s_1416b5940_0 *sub_1416b5940(struct s_1416b5940_0 *a1)
{
    uint8_t v1;

    sub_140891d40(((struct s_140223560_0 *)(a1)));
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 4;
    a1->f0x88_64 = 0xffffffffffffffff;
    a1->f0x90_32 = 0;
    a1->f0x94_16 = a1->f0x94_16 | 0x7ff;
    v1 = (a1->f0x116_8 & 0xe0) | 0xf;
    a1->f0x96_8 = (a1->f0x96_8 & 0xe0) | 0xf;
    a1->f0xa0_64 = (uint64_t)a1 + 168;
    a1->f0x98_64 = 4;
    a1->f0x108_64 = 0xffffffffffffffff;
    a1->f0x110_32 = 0;
    a1->f0x114_16 = a1->f0x114_16 | 0x7ff;
    a1->f0x116_8 = v1;
    a1->f0x11c_32 = 0;
    a1->f0x120_64 = (uint64_t)a1 + 296;
    a1->f0x118_32 = 4;
    a1->f0x188_64 = 0xffffffffffffffff;
    a1->f0x190_32 = 0;
    a1->f0x194_16 = a1->f0x194_16 | 0x7ff;
    a1->f0x196_8 = (a1->f0x196_8 & 0xe0) | 0xf;
    a1->f0x19c_32 = 0;
    a1->f0x1a0_64 = (uint64_t)a1 + 424;
    a1->f0x198_32 = 4;
    a1->f0x208_64 = 0xffffffffffffffff;
    a1->f0x210_32 = 0;
    a1->f0x214_16 = a1->f0x214_16 | 0x7ff;
    a1->f0x216_8 = (a1->f0x216_8 & 0xe0) | 0xf;
    sub_140891d20(((struct s_140223560_0 *)(a1)), 0.010000001f, 0.010000001f, 1);
    return a1;
}
