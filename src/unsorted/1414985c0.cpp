#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414985c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401e6b00.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1410a5110.h"
#include "unsorted/141498700.h"

uint64_t class_146476180::vf1(struct s_1414985c0_1 *a2)
{
    struct s_1414985c0_32 *v1;
    struct s_1414985c0_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1414985c0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146476120 *)((struct class_146476120 *)v9))->ctor(a2, this);
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct class_146476120 *class_146476120::ctor(void *a2, struct class_146476180 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_146476120_vtbl *)((void *)&g_146476120));
    sub_141498700(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 24)));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 48)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 72)), 0.0f, 0.0f, 0.0f);
    this->f0x70_64 = 0xbf800000;
    this->f0x78_16 = 257;
    this->f0x18_64 = (uint64_t)a3 + 108;
    return this;
}
