#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144556840.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140057970.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140253860.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1406c8b20.h"
#include "unsorted/140c3d290.h"
#include "unsorted/1416569e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145171e80.h"
#include "unsorted/1452cbb00.h"

void sub_144556840(struct s_144556840_0 *a1, uint32_t a2, uint64_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = a3;
    return;
}

void sub_144556850(struct s_144556850_0 *a1)
{
    struct s_144556850_33 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct s_144556850_33 *)sub_144ec34b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1404cba40(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        if (sub_144dd9c90(VCALL(v2, 44)(v2), 0xf77d2a3e) == 0) {
            local_28 = 0;
            if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0x44dc3b10, &local_28) != 0) {
                sub_1406c8b20(VCALL(v2, 45)(v2), &local_28, 0, 0xf77d2a3e, 0);
            }
        }
    }
    return;
}

void sub_144556910(struct s_144556910_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v16, v17, v23;
    uint64_t v2, v12, v18, v20, v22;
    struct s_144556910_32 *v3;
    void *v8, *v9, *v10, *v25;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144556910_33 *v14;
    struct s_144556910_34 *v15, *v19, *v24;
    struct s_144e7e0f0_0 *v21;
    struct s_1452cda60_0 *v26;
    struct s_1452cda60_1 *v27;
    uint128_t local_38;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x24_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    } else {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_144556910_33 *)sub_1452cd000(v13, 0xf77d2a3e);
    } else {
        v14 = (struct s_144556910_33 *)sub_144dd9c70(v13, 0xf77d2a3e);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_144556910_34 *)v14->f0x80_64;
    v16 = v14->f0x74_32;
    if (v16 != 0) {
        v17 = a1->f0x0_32;
        v18 = (uint64_t)v16 << 6;
        v19 = v15;
        v20 = v18;
        for (;;) {
            if (v19->f0x0_32 == v17) goto L_b22;
            if (v20 == 64) {
                v15 = (void *)v15 + v18;
                break;
            }
            v19 = (void *)v19 + 64;
            v20 = v20 - 64;
        }
    }
    v21 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
    v22 = sub_144e7e0f0(v21, a1->f0x4_32, 24);
    if (v22 != 0) {
        v23 = v14->f0x74_32;
        v24 = (struct s_144556910_34 *)v14->f0x80_64;
        v25 = (void *)v24 + ((uint64_t)v23 << 6);
        v14->f0x74_32 = v23 + 1;
        if (v24 != NULL) {
            sub_1416569e0(v25);
        }
        sub_144556840(v25, a1->f0x0_32, v22);
        v19 = v15;
    L_b22:
        local_38 = *(uint128_t *)((void *)a1 + 16);
        sub_140c3d290(v19, &local_38);
    }
    v26 = (struct s_1452cda60_0 *)v14->f0x48_64;
    v27 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
    sub_1452cda60(v26, v27, 1, 1);
    return;
}
