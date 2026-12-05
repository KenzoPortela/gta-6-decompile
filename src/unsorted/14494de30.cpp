#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494de30.h"
#include "unsorted/140014c60.h"
#include "unsorted/140067900.h"
#include "unsorted/14016cf40.h"
#include "unsorted/141011a90.h"
#include "unsorted/1411b26d0.h"
#include "unsorted/141346f70.h"
#include "unsorted/14494da70.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ea49f0.h"
#include "unsorted/144f63820.h"

void class_1466a1c20::vf4(struct s_14494de30_1 *a2)
{
    struct s_14494de30_32 *v1;
    struct s_14494de30_33 *v2;
    uint32_t v3, v4;
    uint16_t v5, v8;
    void *v6, *v9;
    uint64_t v7, v10;
    uint8_t v11, v12;
    struct s_14494de30_34 *v13;
    struct s_14494de30_35 *v14;

    v1 = (struct s_14494de30_32 *)this->f0x8_64;
    v2 = (struct s_14494de30_33 *)a2->f0x0_64;
    v3 = a2->f0x20_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        this->f0x28_8 = 0;
        v5 = v1->f0x20_16;
        if (v5 == 0) {
            v4 = 0;
            goto L_b9;
        }
        v6 = (void *)v1->f0x18_64;
        v7 = 0;
        do {
            sub_141346f70(((struct s_14010ab40_32 *)(v2->f0x28_64)), *(uint32_u *)(((char *)(v6)) + v7), 7);
            v7 = v7 + 4;
        } while ((uint32_t)v5 << 2 != v7);
        v4 = a2->f0x20_32;
    }
    if (v4 != 3 && v4 != 0) {
        return;
    }
L_b9:
    if (this->f0x28_8 != 0) {
        return;
    }
    v8 = v1->f0x20_16;
    if (v8 != 0) {
        v9 = (void *)v1->f0x18_64;
        v10 = 0;
        v11 = 1;
        do {
            v12 = v11 & (uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(v2->f0x28_64)), *(uint32_u *)(((char *)(v9)) + v10));
            v10 = v10 + 4;
            v11 = v12;
        } while ((uint32_t)v8 << 2 != v10);
        if (v12 == 0) {
            return;
        }
        v4 = a2->f0x20_32;
    }
    v13 = (struct s_14494de30_34 *)v2->f0x28_64;
    if (v4 == 0) {
        sub_144e4e190(((struct s_14003bdc0_0 *)(sub_1411b28d0(((struct s_140473000_2 *)(v13->f0x48_64))))), 0x8875e556, 1);
    } else {
        v14 = (struct s_14494de30_35 *)v13->f0x28_64;
        sub_144f63820(v14);
        sub_144ea49f0(((struct s_140034d40_0 *)(v14->f0x10_64)), 0x8875e556, 1);
    }
    this->f0x28_8 = 1;
    return;
}
