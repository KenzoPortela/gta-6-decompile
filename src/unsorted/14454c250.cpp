#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454c250.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140890e50.h"
#include "unsorted/14197fff0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450864d0.h"
#include "unsorted/14513cab0.h"

uint64_t class_14662fc40__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14454c250_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2de08)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2de00));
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
                ((struct class_14662af30 *)((struct class_14662af30 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2de08)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2de08)));
    return (uint64_t)v8;
}

void sub_14454c310(void)
{
    return;
}

void *class_14662fc40__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2de30)), a2);
    return a2;
}

void class_14662fc40__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2de08))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2de08))); return;
}

struct class_14662af30 *class_14662af30::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662af30_vtbl *)((void *)&g_14662af30));
    this->f0x6e_8 = this->f0x6e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    this->f0x92_8 = this->f0x92_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 140)), 0);
    this->f0xb6_8 = this->f0xb6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 176)), 0);
    this->f0xda_8 = this->f0xda_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 212)), 0);
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 248)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 268)));
    this->f0x120_32 = 0;
    return this;
}
