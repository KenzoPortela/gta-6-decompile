#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145351650.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/1455db8cc.h"

struct s_145351650_0 *sub_145351650(struct s_145351650_0 *a1, struct s_145351650_1 *a2)
{
    struct s_145351650_33 *v1;
    uint32_t v2, v18, v19, v22, v25, v26;
    void *v3, *v16;
    uint64_t v4, v9, v11, v13, v15, v17, v21;
    int16_t v5;
    uint8_t v6, v8;
    struct s_145351650_39 *v7;
    struct s_145351650_40 *v10;
    uint16_t v12;
    struct s_145351650_35 *v14;
    bool v20, v23, v28, v32;
    int64_t v24, v27, v29, v30, v31;
    uint64_t local_38;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = 0;
    v1 = (struct s_145351650_33 *)a2->f0x170_64;
    if (v1 == NULL) {
        a1->f0xa_16 = *(uint16_u *)(a2->f0x1a8_64 + 52);
    } else {
        v2 = v1->f0x154_32;
        a1->f0xa_16 = v2;
        if ((int16_t)v2 >= 1) {
            v3 = (void *)(v1->f0x158_64 + 8);
            v4 = 0;
            for (;;) {
                v5 = *(uint16_u *)v3;
                if (v5 != -1) {
                    if (*(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v5 << 1)) != 0xffff) break;
                }
                v4 = v4 + 1;
                a1->f0x8_16 = v4;
                if ((v2 & 0x7fff) == v4) break;
                v3 = v3 + 24;
            }
        }
    }
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_8 = 1;
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v6 == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v9 == 0) {
        if (v8 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v10->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b14;
    }
    if (v8 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v9 != 0) {
        return a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
        return a1;
    }
    v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
L_b14:
    if (v8 == 0) {
        sub_1455db994();
    }
    a1->f0x10_64 = (uint64_t)&g_14aad4568;
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    a1->f0x18_64 = v11;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = v12 + 1;
    if (v12 != 0) {
        return a1;
    }
    v13 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v14->f0x1440_8 = 1;
        v15 = sub_1400063f0();
        v14->f0x1438_64 = v15;
        v16 = (void *)v14 + 5176;
    } else {
        v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v15 = *(uint64_u *)v16;
    }
    if (v15 == v13) {
        return a1;
    }
    v17 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v15 = sub_1400063f0();
        *(uint64_u *)v16 = v15;
    }
    if (v15 == v17) {
        return a1;
    }
    v18 = *(uint32_u *)&g_14aad4568;
    for (;;) {
    continue_b33:
        if ((v18 & 0x1ff0000) == 0) {
            v19 = *(uint32_u *)&g_14aad4568;
            v20 = v18 == v19;
            *(uint32_u *)&g_14aad4568 = v20 ? v18 + 1 : v19;
            if (v20) {
                return a1;
            }
            v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
        } else {
            v21 = v18;
            v22 = *(uint32_u *)&g_14aad4568;
            v23 = v18 == v22;
            *(uint32_u *)&g_14aad4568 = v23 ? v18 + 256 : v22;
            if (v18 != v22) {
                v18 = v23 ? v21 : (uint64_t)v22;
                continue;
            }
            v24 = *(uint64_u *)&g_14aad4570;
            v25 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
            v26 = v25;
            while (v26 != 0) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_14aad4570;
                } else {
                    v27 = *(uint64_u *)&g_14aad4570;
                    v28 = v24 == v27;
                    *(uint64_u *)&g_14aad4570 = v28 ? v24 + -4294967296 : v27;
                    v29 = v28 ? v24 : v27;
                    if (v24 == v29) {
                        v18 = v21;
                        goto continue_b33;
                    }
                    v24 = v29;
                }
                v26 = v26 - 1;
            }
            v30 = *(uint64_u *)&g_14aad4570;
            do {
                local_38 = v30;
                for (; v30 <= 4294967295; v30 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, &local_38) != 0) {
                        v18 = v21;
                        goto continue_b33;
                    }
                }
                v31 = *(uint64_u *)&g_14aad4570;
                v32 = v30 == v31;
                *(uint64_u *)&g_14aad4570 = v32 ? v30 + -4294967296 : v31;
                v30 = v32 ? v30 : v31;
            } while (local_38 != (uint64_t)v30);
            v18 = v21;
        }
    }
}
