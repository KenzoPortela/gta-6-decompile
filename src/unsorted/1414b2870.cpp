#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b2870.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14084ab70.h"
#include "unsorted/140c39770.h"
#include "unsorted/14314db20.h"

void class_1466845e0::vf45()
{
    struct s_1414b2870_32 *v1;
    void *v2, *v6, *v8, *v10;
    uint32_t v3;
    uint64_t v4, v5, v7, v9;

    this->sub_1414b2920();
    v1 = (struct s_1414b2870_32 *)this->f0x48_64;
    v2 = (void *)v1->f0xb98_64;
    v3 = v1->f0xb94_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v2)) + v5;
            if (*(uint64_u *)v6 == (uint64_t)this) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
        if (v4 - 8 != v5) {
            v7 = v5 + 8;
            do {
                v8 = *(ptr_u *)(((char *)(v2)) + v7);
                if (v8 != this) {
                    *(ptr_u *)v6 = v8;
                    v6 = ((char *)(v6)) + 8;
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    } else {
        v6 = v2;
    }
    v9 = (uint64_t)v3 << 3;
    v10 = ((char *)(v2)) + v9;
    if (v6 != v10) {
        memmove(v6, v10, v9 + v1->f0xb98_64 - (uint64_t)v10);
        v1->f0xb94_32 = v1->f0xb94_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v6) >> 3);
    }
    return;
}

void class_1466845e0::sub_1414b2920()
{
    if (this->f0x112_8 == 1) {
        sub_1414b2950(this); return;
    }
    if (this->f0x113_8 == 1) {
        sub_140249300(((struct s_140049600_0 *)(this)), this->f0x114_32); return;
    }
    return;
}

void sub_1414b2950(struct class_1466845e0 *a1)
{
    struct s_1414b2950_33 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1);
        if (v2 == *(uint64_u *)&g_146dea750) {
            v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 8);
            if (v3 != 0) {
                sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v3); return;
            }
        }
    }
    return;
}
