#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454a1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140260530.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"

void sub_14454a1b0(struct s_14454a1b0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_14454a1b0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1452cdc90_0 *v14;
    struct s_14454a1b0_33 *v15;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_1452cdc90_0 *)sub_144dd9c70(v13, 0x2d898a9);
    } else {
        v14 = (struct s_1452cdc90_0 *)sub_1452cd000(v13, 0x2d898a9);
    }
    if (v14 != NULL) {
        v15 = (struct s_14454a1b0_33 *)sub_1452cdc90(v14, a1->f0x0_32);
        if (v15 != NULL && a1->f0x4_32 == (uint32_t)(int16_t)v15->f0x34c_16) {
            sub_1452cdbc0(v15, 0, 0xffffffff, -1.0f); return;
        }
    }
    return;
}
