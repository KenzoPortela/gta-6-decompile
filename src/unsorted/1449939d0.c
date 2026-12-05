#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449939d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b1780.h"
#include "unsorted/140216ca0.h"
#include "unsorted/1417862a0.h"
#include "unsorted/1437e84d0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/1455db8cc.h"

void sub_1449939d0(struct s_1449939d0_0 *a1)
{
    struct s_1449939d0_33 *v1;
    uint32_t v2, v4, v11, v13, v14, v15, v19, v21, v22, v23;
    struct s_1452fbe00_1 *v3;
    uint64_t v5, v6, v7, v10, v16, v18;
    struct s_1449939d0_36 *v8;
    struct s_1449939d0_37 *v9;
    struct s_1449939d0_38 *v12;
    struct s_1449939d0_39 *v17;
    struct s_1449939d0_40 *v20;
    uint32_t local_24;

    v1 = (struct s_1449939d0_33 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1452fbe00_1 *)sub_144f3f020(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        local_24 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_24 = 0;
        }
        if ((uint8_t)sub_1437e8a30(v3, 0x6378d9b9, &local_24) == 0) {
            return;
        }
        v4 = v1->f0x9c_32;
    }
    v5 = sub_1450e1520(v4);
    v6 = sub_144eda820(v4);
    v7 = sub_141786370(v1);
    if (v5 == 0 || v6 == 0 || (uint8_t)v7 == 0) {
        return;
    }
    v8 = (struct s_1449939d0_36 *)sub_1417863b0(v1, 1);
    v9 = (struct s_1449939d0_37 *)sub_140216ca0(v5 + 88, 0x6378d9b9, 1);
    if (v8 == NULL) {
        sub_1417862d0(v1, v8, 0); return;
    }
    v10 = sub_144eaa5a0(v8->f0x9c_32);
    v11 = a1->f0x1a8_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abbe940;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((v11 ^ v14) > 0x1ffff || (v15 = v12->f0x30_32, (v14 & v15) != v15)) {
            v16 = 0;
        } else {
            v16 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    } else {
        v16 = 0;
    }
    if (v10 != v16) {
        sub_1417862d0(v1, v8, 0); return;
    }
    v17 = (struct s_1449939d0_39 *)v9->f0x8_64;
    if (v17 == NULL) {
        v18 = 0;
        sub_1417862d0(v1, v8, (v16 & 0xffffffffffffff00) | (uint8_t)(v18 == (uint64_t)v8)); return;
    }
    v19 = v17->f0x18_32;
    if (v19 != 0x1ffff) {
        v20 = *(ptr_u *)&g_14abbe2e8;
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            v16 = v22;
        } else {
            v23 = v22 & 0x7fe0000;
            if (v23 == (v19 & 0xfffe0000)) {
                v18 = v21 * v20->f0x8_32 + v20->f0x0_64;
                v16 = v23;
                sub_1417862d0(v1, v8, (v16 & 0xffffffffffffff00) | (uint8_t)(v18 == (uint64_t)v8)); return;
            }
            v16 = v23;
        }
    }
    v18 = 0;
    sub_1417862d0(v1, v8, (v16 & 0xffffffffffffff00) | (uint8_t)(v18 == (uint64_t)v8)); return;
}
