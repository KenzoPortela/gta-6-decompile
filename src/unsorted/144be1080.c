#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be1080.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140d35050.h"
#include "unsorted/141235fd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14518c6d0.h"

uint64_t sub_144be1080(struct s_144be1080_0 *a1, struct s_144be1080_1 *a2)
{
    uint64_t v1, v2, v6;
    struct s_144be1080_32 *v3;
    uint8_t v4, v7;
    struct s_144be1080_33 *v5;
    uint8_t local_70[16];
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[12];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = v2;
    if (v1 == 0) {
        return v1;
    }
    v3 = (struct s_144be1080_32 *)sub_140d35050(local_70);
    v4 = v3 == NULL;
    if (((a1 == NULL) | v4) != 0) {
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, local_38);
        v5 = (struct s_144be1080_33 *)sub_144e63d10(a1->f0x9c_32);
        *(float_u *)&local_38[8] = *(float_u *)&local_38[8] - *(float_u *)(v5->f0x928_64 + 40);
        sub_1400e2180(*(uint64_u *)(sub_1450bb780(v3->f0x9c_32) + 8), local_48, local_38);
        sub_1401e3b80(v5, local_48);
        sub_1451986d0(v3->f0x38_64, &local_60);
        ((void (*)(FD_ANYARGS))sub_1412364d0)(v5, local_60, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1,   &v6);
        v7 = v3->f0xfa_8 - 12;
        if (v7 < 3) {
            v1 = (v6 & 0xffffffffffffff00) | v7;
        } else {
            v1 = sub_144fc6490(*(uint32_u *)(v3->f0x20_64 + 92));
            if ((uint8_t)v1 == 0) {
                return v1;
            }
        }
        v5->f0x226_8 = v5->f0x226_8 & 0xfb;
        v5->f0x234_8 = v5->f0x234_8 | 0x20;
    }
    return v1;
}
