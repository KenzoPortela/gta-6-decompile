#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cff4e0.h"
#include "unsorted/14041de20.h"
#include "unsorted/141326ec0.h"
#include "unsorted/1417a1e10.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145086440.h"
#include "unsorted/14525ef80.h"
#include "unsorted/145791040.h"
#include "unsorted/145a6d140.h"

uint64_t sub_141cff4e0(struct s_141cff4e0_0 *a1)
{
    void *v1, *v3, *v10, *v13;
    uint64_t v2, v6, v7, v8, v12, v18;
    uint32_t v4, v5, v11;
    struct s_141cff4e0_32 *v9;
    uint128_t v14, v15, v16, v17;
    uint8_t local_88[40];
    uint128_t local_58;

    local_58 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(local_88, &local_58, 8);
    v1 = (void *)a1 + 80;
    *(v256_u *)v1 = *(v256_u *)local_88;
    a1->f0x70_64 = *(uint64_u *)&local_88[32];
    sub_145a6d140(local_88);
    v2 = sub_144e7e0f0(sub_144ddb100(0), 0x86c1735f, 174);
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)(v2 + 4);
    v4 = *(uint32_u *)v3;
    if (a1->f0x40_32 >= v4) {
        v5 = v4;
        v6 = v2;
    } else {
        v6 = sub_145791040((void *)a1 + 64, v4);
        v5 = *(uint32_u *)v3;
    }
    if (v5 == 0) {
        return v6;
    }
    v7 = 0;
    do {
        v8 = v2 + (v7 << 2) + 8;
        v9 = (struct s_141cff4e0_32 *)sub_145086440(*(uint32_u *)v8, local_88, 323);
        if (v9 == NULL) goto continue_b10;
        v10 = (void *)sub_144f97130(4);
        if (v10 != NULL) {
            *(uint32_u *)v10 = *(uint32_u *)v8;
        }
        v11 = a1->f0x44_32;
        if (v11 == a1->f0x40_32) {
            sub_145791040((void *)a1 + 64, (v11 > 1 ? v11 >> 1 : 1) + v11);
            v12 = a1->f0x44_32;
        } else {
            v12 = v11;
        }
        v13 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v12 + 1;
        *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v10;
        v14 = v9->f0x18_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v9->f0x1c_64;
        v17 = v_shuffle64x2(v16, v16, 0, 0);
        *(uint128_t *)local_88 = v_shuffle32x4(v_fsub32x4(v17, v15), v_fadd32x4(v17, v15), 0, 5, 6, 3);
        sub_14525ef80(v1, v10, local_88);
    continue_b10:
        v18 = *(uint32_u *)v3;
        v7 = v7 + 1;
    } while (v7 < v18);
    return v18;
}
