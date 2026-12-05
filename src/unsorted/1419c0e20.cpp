#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419c0e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1403e3370.h"
#include "unsorted/141667c00.h"
#include "unsorted/1430a9dd0.h"

void class_1463cb678::vf1()
{
    sub_1419c0e30(((struct s_141667fe0_0 *)(this->f0x20_64))); return;
}

void sub_1419c0e30(struct s_1419c0e30_0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v9;
    float v4;
    uint64_t v6;
    struct s_1419c0e30_32 *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x3bc_32;
    if ((uint8_t)sub_1403e33e0(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x3a8_32;
    if (v2 <= v3) {
        return;
    }
    v4 = (float)(int64_t)(uint64_t)v2 / ((float)(int64_t)(uint64_t)v3 + 250.0f);
    if (!(v4 >= 0.0f)) {
        return;
    }
    local_38 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    v5 = a1->f0x378_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    sub_1430aed40(v6, v1, &local_48, &local_38);
    if (v4 >= 1.0f) {
        sub_1430aeda0(a1); return;
    }
    return;
}
