#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dccbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140080b90.h"
#include "unsorted/1400f1800.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/14154dce0.h"
#include "unsorted/14167eb70.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/1424cec10.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6380.h"

void sub_142dccbf0(struct s_142dccbf0_0 *a1)
{
    struct s_142dccbf0_33 *v1;
    struct s_142dccbf0_34 *v2;
    struct s_142dccbf0_35 *v3;
    struct s_142dccbf0_37 *v4;
    struct s_1424d1a60_0 *v5;
    uint32_t v6, v8, v9, v10, v12, v16, v17, v20;
    struct s_142dccbf0_38 *v7;
    uint64_t v11, v13, v18, v21, v23;
    struct s_1424d1a60_2 *v14, *v19, *v22, *v24;
    struct s_142dccbf0_39 *v15;
    struct s_142dccbf0_40 *v25;
    uint32_t local_24;

    v1 = (struct s_142dccbf0_33 *)sub_144ef6380(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142dccbf0_34 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142dccbf0_35 *)sub_1418b15e0(v2->f0x7d0_32, v2->f0x7d8_64, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142dccbf0_37 *)sub_144ef6110(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1424d1a60_0 *)sub_14154dce0(v4->f0x128_32);
    if (v5 != NULL) {
        v6 = v3->f0x100_32;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            v9 = ~v8 & v7->f0x30_32;
            if (v9 == 0) {
                v10 = v8 & 0x7fe0000;
                if (v10 == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
                    v11 = VCALL(v3, 3)(v3, v7, v10, v9);
                    v12 = v3->f0x100_32;
                    if (v12 == 0x1ffff) {
                        v13 = __clobbered_r9;
                        v14 = NULL;
                        sub_1424d1a60(v5, a1->f0x8_64, v14, (v13 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < 1));
                    } else {
                        v15 = *(ptr_u *)&g_14abb6918;
                        v16 = v12 & 0x1ffff;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((~v17 & v15->f0x30_32) != 0) {
                            v18 = v17;
                            v19 = NULL;
                            sub_1424d1a60(v5, a1->f0x8_64, v19, (v18 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < 1));
                        } else {
                            v20 = v17 & 0x7fe0000;
                            if (v20 != (v12 & 0xfffe0000)) {
                                v21 = v20;
                                v22 = NULL;
                                sub_1424d1a60(v5, a1->f0x8_64, v22, (v21 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < 1));
                            } else {
                                v23 = v20;
                                v24 = (struct s_1424d1a60_2 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                                sub_1424d1a60(v5, a1->f0x8_64, v24, (v23 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < 1));
                            }
                        }
                    }
                }
            }
        }
    }
    v25 = (struct s_142dccbf0_40 *)sub_141169b70(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v25 != NULL) {
        sub_1400f1800(v4->f0x128_32, &local_24);
        v25->f0x118_32 = local_24;
    }
    return;
}
