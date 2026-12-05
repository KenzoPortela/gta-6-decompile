#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db2ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140073030.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/141502e00.h"
#include "unsorted/141a978c0.h"
#include "unsorted/141a97ff0.h"
#include "unsorted/141a98260.h"
#include "unsorted/141b77260.h"
#include "unsorted/142d3b160.h"
#include "unsorted/143c97440.h"
#include "unsorted/144fd51c0.h"

void sub_141db2ae0(struct s_141db2ae0_0 *a1, uint32_t a2, struct s_141a98260_1 *a3, int32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v13, v20;
    uint32_t v2, v3, v14, v16, v17, v18, v26, v28, v29, v30, v32;
    void *v4, *v6, *v8, *v19, *v31;
    uint64_t v5, v7, v10, v12, v23;
    struct s_141db2ae0_32 *v9;
    struct s_141db2ae0_33 *v11;
    struct s_141db2ae0_36 *v15;
    struct s_143c98e90_0 *v21;
    uint16_t v22, v24;
    struct s_141db2ae0_34 *v25;
    struct s_141db2ae0_35 *v27;
    struct s_143c98e90_0 *v33;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (v3 > 3) {
        sub_141b77260(a3); return;
    }
    v4 = (void *)a1->f0x1e0_64;
    v5 = (uint32_t)a4;
    local_44 = v2;
    local_50 = (uint64_t)a3;
    v6 = v4 + (uint64_t)v3 * 656;
    v7 = sub_144fd53c0();
    v8 = v6 + 640;
    *(uint32_u *)v8 = (*(uint32_u *)v8 == (uint32_t)v7) + (uint32_t)v7;
    *(uint16_u *)(v6 + 636) = 0;
    *(uint32_u *)v6 = a2;
    sub_141a98260(v6 + 16, a3);
    sub_141a97ff0(v6 + 288, (void *)a3 + 272);
    if (v1 != 0) {
        *(uint32_u *)(v6 + 632) = 0;
    }
    *(uint32_u *)(v6 + 624) = a4;
    *(uint32_u *)(v6 + 628) = v2;
    v9 = (struct s_141db2ae0_32 *)sub_141a97a70(a2);
    if (v9 == NULL) {
        v10 = __clobbered_r9;
    } else {
        if ((uint32_t)sub_1410c9040(a1->f0x20_64, a1->f0x28_16) == 0) {
            sub_141b77260(a3); return;
        }
        *(uint32_u *)(v6 + 644) = v9->f0x20_32;
        v11 = (struct s_141db2ae0_33 *)sub_142d3b160(v9->f0xc_32);
        if (v11 == NULL) {
            local_58 = (uint64_t)v6;
            v12 = 0;
            v13 = 0;
            v10 = __clobbered_r9;
            do {
                v14 = *(uint32_u *)(a1->f0x20_64 + v12 + 16);
                if (v14 == 0x1ffff) goto continue_b23;
                v15 = *(ptr_u *)&g_14abb6918;
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                v18 = ~v17 & v15->f0x30_32;
                if (v18 != 0) {
                    v10 = v18;
                    goto continue_b23;
                }
                if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v10 = v18;
                    goto continue_b23;
                }
                v19 = (void *)v15->f0x0_64;
                v20 = ((v5 << 3) + (v5 << 4) != v12) & (a4 > -1);
                v10 = ((uint64_t)v18 & 0xffffffffffffff00) | v20;
                if (((v19 == NULL) | v20) != 0) goto continue_b23;
                v21 = (struct s_143c98e90_0 *)sub_140de5ee0(*(uint32_u *)(v19 + v16 * v15->f0x8_32 + 156));
                if (v21 != NULL) {
                    sub_143c98e90(v21, *(uint32_u *)v6, v3, v2);
                    v13 = 1;
                    v10 = __clobbered_r9;
                }
            continue_b23:
                v12 = v12 + 24;
            } while (v12 != 192);
        } else {
            v22 = v11->f0x18_16;
            if (v22 == 0) {
                v10 = __clobbered_r9;
                goto L_b26;
            }
            local_58 = (uint64_t)v6;
            v23 = 0;
            v13 = 0;
            v24 = v22;
            v10 = __clobbered_r9;
            do {
                v25 = *(ptr_u *)(v11->f0x10_64 + (v23 << 3));
                v26 = *(uint32_u *)(a1->f0x20_64 + (uint64_t)v25->f0x0_32 * 24 + 16);
                if (v26 == 0x1ffff) goto continue_b14;
                v27 = *(ptr_u *)&g_14abb6918;
                v28 = v26 & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                if ((~v29 & v27->f0x30_32) != 0) {
                    v10 = v29;
                    goto continue_b14;
                }
                v30 = v29 & 0x7fe0000;
                if (v30 != (v26 & 0xfffe0000)) {
                    v10 = v30;
                    goto continue_b14;
                }
                v31 = (void *)v27->f0x0_64;
                if (v31 == NULL) {
                    v10 = v30;
                    goto continue_b14;
                }
                v32 = v25->f0x4_32;
                v33 = (struct s_143c98e90_0 *)sub_140de5ee0(*(uint32_u *)(v31 + v28 * v27->f0x8_32 + 156));
                if (v33 == NULL) {
                    v10 = v30;
                } else {
                    sub_143c98e90(v33, v32, v3, v2);
                    v24 = v11->f0x18_16;
                    v13 = 1;
                    v10 = __clobbered_r9;
                }
            continue_b14:
                v23 = v23 + 1;
            } while (v23 < v24);
        }
        if ((v13 & 1) != 0) {
            *(uint8_t *)(v6 + 638) = 1;
            sub_141b77260(a3); return;
        }
    }
L_b26:
    sub_141a978c0(a1, 1, v3, (v10 & 0xffffffffffffff00) | 1, 0);
    sub_141b77260(a3); return;
}
