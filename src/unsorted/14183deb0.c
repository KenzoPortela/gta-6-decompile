#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183deb0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140465670.h"
#include "unsorted/141231740.h"
#include "unsorted/143102ac0.h"
#include "unsorted/145024890.h"
#include "unsorted/145d2d7a0.h"

void sub_14183deb0(uint32_t a1, uint32_t a2)
{
    sub_14183dec0(a1, a2); return;
}

void sub_14183dec0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v12, v13, v14, v15, v17, v18, v19, v22, v23, v25, v28, v30, v32;
    void *v2, *v9, *v21, *v24;
    bool v4, v20, v29, v34, v38;
    uint128_t v6, v10;
    uint64_t v16, v26, v27;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_50;
    uint32_t local_44;

    local_44 = a1;
    sub_14310d6b0(&local_44);
    v1 = *(uint32_u *)&g_14a210bc8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a210bd0;
        v3 = a1 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v4 ? v3 : 0xffffffff;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    v14 = *(uint32_u *)(v9 + 16 + (v13 << 4)) & 0x3fffff;
                    if ((uint8_t)(v14 != 0x3fffff ? (uint32_t)((v3 == v14) & v4) : (uint32_t)(v3 == 0x3fffff)) == 0) goto continue_14183df8a;
                    v15 = (v8 << 4) | v13;
                    if (v15 == -1) goto break_b10;
                    v16 = ((v13 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v15 >> 4) * 272) + 28;
                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                    goto break_b10;
                continue_14183df8a:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1e9dac, *(uint64_u *)&g_14a1e9db0, a1) != -1) {
        return;
    }
    v18 = *(uint32_u *)&g_14a210be8;
    for (;;) {
        if ((v18 & 0x10000ff) == 0) {
            v19 = *(uint32_u *)&g_14a210be8;
            v20 = v18 == v19;
            *(uint32_u *)&g_14a210be8 = v20 ? v18 | 0x1000000 : v19;
            if (v18 != v19) {
                v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                continue;
            }
            v21 = *(ptr_u *)&g_14a210be0;
            v22 = *(uint32_u *)&g_14a210bdc;
            if (v22 != 0) {
                v23 = a1 & 0x3fffff;
                v24 = v21;
                do {
                    v25 = *(uint32_u *)v24 & 0x3fffff;
                    if ((uint8_t)(v25 == 0x3fffff ? (uint32_t)(v23 == 0x3fffff) : (uint32_t)((v23 == v25) & (v23 != 0x3fffff))) == 1 && *(uint32_u *)(v24 + 4) == a2) {
                        sub_140465670(&g_14a210be8); return;
                    }
                    v24 = v24 + 8;
                } while ((uint64_t)v24 != (uint64_t)v21 + ((uint64_t)v22 << 3));
            }
            if (v22 == *(uint32_u *)&g_14a210bd8) {
                sub_145d2d7a0((v22 > 1 ? v22 >> 1 : 1) + v22);
                v26 = *(uint32_u *)&g_14a210bdc;
                v21 = *(ptr_u *)&g_14a210be0;
            } else {
                v26 = v22;
            }
            *(uint32_u *)&g_14a210bdc = (uint32_t)v26 + 1;
            *(uint32_u *)(v21 + (v26 << 3)) = a1;
            *(uint32_u *)(v21 + (v26 << 3) + 4) = a2;
            sub_140465670(&g_14a210be8); return;
        }
        v27 = v18;
        v28 = *(uint32_u *)&g_14a210be8;
        v29 = v18 == v28;
        *(uint32_u *)&g_14a210be8 = v29 ? v18 + 0x10000 : v28;
        if (v18 != v28) {
            v18 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14a210bf8;
        v32 = v30;
        while (v32 != 0) {
            if (v31 < 4294967296) {
                pause();
                v31 = *(uint64_u *)&g_14a210bf8;
            } else {
                v33 = *(uint64_u *)&g_14a210bf8;
                v34 = v31 == v33;
                *(uint64_u *)&g_14a210bf8 = v34 ? v31 + -4294967296 : v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b28;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14a210bf8;
        do {
            local_50 = v36;
            for (; v36 <= 4294967295; v36 = local_50) {
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_50) != 0) goto L_b28;
            }
            v37 = *(uint64_u *)&g_14a210bf8;
            v38 = v36 == v37;
            *(uint64_u *)&g_14a210bf8 = v38 ? v36 + -4294967296 : v37;
            v36 = v38 ? v36 : v37;
        } while (local_50 != (uint64_t)v36);
    L_b28:
        v18 = v27;
    }
}
