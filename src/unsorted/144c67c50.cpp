#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c67c50.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140a9ff50.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/143981e50.h"
#include "unsorted/144c67b30.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1455db8cc.h"

void class_1467056a0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c67d20_1 *v1;

    if (a3 == 3) {
        v1 = (struct s_144c67d20_1 *)&g_14ab73188;
    } else {
        if (a3 != 7) {
            return;
        }
        this->sub_144c67d20(((struct s_14001b020_1 *)(&g_14ab73198)));
        v1 = (struct s_144c67d20_1 *)&g_14ab731a8;
    }
    this->sub_144c67d20(v1); return;
}

void class_1467056a0::vf44()
{
    struct s_144c67ca0_32 *v1;
    uint16_t v2;
    void *v3, *v4, *v8;
    uint64_t v5, v7, v10;
    uint32_t v6, v9;

    this->f0x80_8 = this->f0x80_8 | 0x10;
    sub_140c92be0(((struct class_146707380 *)(this)), 0);
    v1 = (struct s_144c67ca0_32 *)this->f0x8_64;
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = *(ptr_u *)&g_146dd5bf0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + (v5 << 2));
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (*(uint32_u *)v8 == v6) {
                v9 = *(uint64_u *)(((char *)(v8)) + 4);
                v10 = (uint64_t)this + ((uint64_t)(v9 >> 5) << 2) + 152;
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                break;
            }
            v7 = v7 + 12;
        } while (v7 != 804);
        v5 = v5 + 1;
    } while (v5 != v2);
    return;
}

void class_1467056a0::sub_144c67d20(struct s_14001b020_1 *a2)
{
    struct s_144c67d20_33 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_48[44];

    v1 = (struct s_144c67d20_33 *)sub_140bbcd70(this);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144f12500(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_48[32] = ~(uint128_t)a2->f0x0_64 & (uint128_t)this->f0x98_64;
    *(uint32_u *)&local_48[40] = ~a2->f0x8_32 & this->f0xa0_32;
    v3 = 0;
    do {
        v4 = (uint64_t)(v3 >> 5) << 2;
        if ((*(uint32_u *)(local_48 + v4 + 32) >> (v3 & 0x1f)) & 1) {
            v5 = v2 + v4 + 532;
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        }
        v3 = v3 + 1;
    } while (v3 != 67);
    return;
}
