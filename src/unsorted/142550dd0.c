#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142550dd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/14101b460.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9a260.h"

uint128_t sub_142550dd0(struct s_142550dd0_0 *a1, uint32_t a2)
{
    struct s_142550dd0_32 *v1, *v5;
    uint32_t v2, v3, v6, v7;
    uint128_t v4;
    uint32_t local_2c;
    uint128_t local_28;

    local_2c = a2;
    if (a2 == 0) {
        v1 = (struct s_142550dd0_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            v1->f0x8_32 = v2 - 1;
            if (v2 == 1) {
                VCALL(v1, 1)(v1);
                v3 = v1->f0xc_32;
                v1->f0xc_32 = v3 - 1;
                if (v3 == 1) {
                    VCALL(v1, 2)(v1);
                }
            }
        }
        *(uint128_u *)((void *)a1 + 32) = 0;
        v4 = 0;
    } else {
        sub_142550e60(&local_28, &local_2c);
        v5 = (struct s_142550dd0_32 *)a1->f0x28_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_32;
            v5->f0x8_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = v5->f0xc_32;
                v5->f0xc_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        v4 = local_28;
        *(uint128_u *)((void *)a1 + 32) = v4;
    }
    return v4;
}

uint64_t sub_142550e60(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_1461fc830 *v1;
    void *v2;

    v1 = (struct class_1461fc830 *)sub_144d9c140(8, 488);
    v2 = (void *)v1 + 16;
    sub_1435b7e60(v2, *(uint32_u *)a2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = (void *)&g_1461fc830;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1);
}
