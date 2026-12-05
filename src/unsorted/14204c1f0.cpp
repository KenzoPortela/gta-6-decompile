#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204c1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/141031da0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1463fdf50::vf4(struct s_14204c1f0_1 *a2)
{
    struct s_14204c1f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    struct s_14204c1f0_33 *v4;
    struct s_14204c1f0_34 *v5;
    int32_t v6;
    uint8_t v9;

    v1 = (struct s_14204c1f0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 != 10) {
        if (v2 != 345) {
            return 0;
        }
        v3 = 188;
    } else {
        v3 = 452;
    }
    if (*(uint32_u *)(((char *)((void *)v1)) + v3) != this->f0x10_32) {
        return 0;
    }
    v4 = (struct s_14204c1f0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14204c1f0_34 *)sub_144da10f0(v4->f0x9c_32);
    if ((v5->f0x3c6_8 & 4) == 0) {
        return 0;
    }
    v6 = v5->f0x3b8_32;
    if (v6 >= 1) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = (uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x720000;
            v8 = (v8 & 0xffffffffffffff00) | v9;
            if ((((uint64_t)((int64_t)v6 - 1) == v7) | v9) != 1) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
        return v8;
    }
    return 0;
}
