#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144541a40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1445419d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14513cab0.h"

uint64_t class_146630210__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144541a40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e497f8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ef00));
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
                ((struct class_14662d130 *)((struct class_14662d130 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e497f8)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e497f8)));
    return (uint64_t)v8;
}

void sub_144541b00(void)
{
    return;
}

uint64_t sub_144541b10(void)
{
    return 0x7db1cd0a;
}

void class_146630210__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e497f8))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e497f8))); return;
}

struct class_14662d130 *class_14662d130::ctor(uint64_t a2)
{
    void *v1, *v2, *v3, *v4;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662d130_vtbl *)((void *)&g_14662d130));
    this->f0x80_32 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    this->f0x86_8 = (this->f0x86_8 & 0xe0) | 0xf;
    v1 = ((char *)((void *)this)) + 104;
    *(uint128_u *)v1 = 0;
    this->f0x78_64 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    this->f0xa0_32 = 0;
    this->f0xa4_16 = this->f0xa4_16 | 0x7ff;
    this->f0xa6_8 = (this->f0xa6_8 & 0xe0) | 0xf;
    v2 = ((char *)((void *)this)) + 136;
    *(uint128_u *)v2 = 0;
    this->f0x98_64 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 160)), 0);
    this->f0xc0_32 = 0;
    this->f0xc4_16 = this->f0xc4_16 | 0x7ff;
    this->f0xc6_8 = (this->f0xc6_8 & 0xe0) | 0xf;
    v3 = ((char *)((void *)this)) + 168;
    *(uint128_u *)v3 = 0;
    this->f0xb8_64 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 192)), 0);
    this->f0xe0_32 = 0;
    this->f0xe4_16 = this->f0xe4_16 | 0x7ff;
    this->f0xe6_8 = (this->f0xe6_8 & 0xe0) | 0xf;
    v4 = ((char *)((void *)this)) + 200;
    *(uint128_u *)v4 = 0;
    this->f0xd8_64 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 224)), 0);
    this->f0xe8_32 = 0;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return this;
}
