#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb7570.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/14001c590.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140052c00.h"
#include "unsorted/144dab470.h"
#include "unsorted/1455db8cc.h"

void sub_144bb7570(uint32_t a1, int32_t a2, struct s_14001c590_0 *a3, struct s_144bb7570_3 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v17, v19, v21, v23, v26, v33;
    uint32_t v5, v9, v10, v13, v14, v15, v16, v18, v22, v25, v27, v29, v32;
    void *v7, *v11;
    uint128_t v8, v12, v20, v24, v28, v31;
    struct s_144bb7570_36 *v30;
    uint8_t local_88[63];

    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint64_u *)&local_88[48] = 0;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[56] = 0xffffffff;
    *(uint8_t *)&local_88[60] = 10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint8_t *)&local_88[61] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint8_t *)&local_88[62] = 0;
    }
    if (a4 == NULL) {
        v3 = sub_14001c590(a3, a1);
        v4 = v3 != 0 ? v3 : (uint64_t)local_88;
    } else {
        v5 = a4->f0x0_32;
        if (v5 == 0) {
            v6 = sub_14001c590(a3, a1);
            v4 = v6 != 0 ? v6 : (uint64_t)local_88;
        } else {
            v7 = (void *)a4->f0x8_64;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & (v5 - 1);
                v11 = v7 + (uint64_t)v10 * 1296;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + v15 * 80) != a1) goto continue_144bb7690;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) {
                            v17 = sub_14001c590(a3, a1);
                            v4 = v17 != 0 ? v17 : (uint64_t)local_88;
                            goto L_b18;
                        }
                        v4 = (v16 != -1 ? (v15 & 0xf) * 80 + ((uint64_t)v7 + (uint64_t)(v16 >> 4) * 1296) + 16 : 0) + 16;
                        goto L_b18;
                    continue_144bb7690:
                        v18 = (v14 - 1) & v14;
                        v14 = v18;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v19 = sub_14001c590(a3, a1);
            v4 = v19 != 0 ? v19 : (uint64_t)local_88;
        }
    }
L_b18:
    v20 = *(uint128_t *)(v4 + 16);
    v21 = (uint64_t)a3 + (int64_t)a2 * 24 + 32;
    for (;;) {
        v22 = *(uint32_u *)v21;
        *(uint32_u *)v21 = v22 == 0 ? 0xffffffff : v22;
        if (-v22 == 0) break;
        pause();
    }
    v23 = sub_144dab470(a3, a1, (uint32_t)a2);
    if (v23 != 0) {
        *(uint128_t *)(v23 + 16) = v20;
    }
    *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
    v24 = *(uint128_t *)v4;
    for (;;) {
        v25 = *(uint32_u *)v21;
        *(uint32_u *)v21 = v25 == 0 ? 0xffffffff : v25;
        if (-v25 == 0) break;
        pause();
    }
    v26 = sub_144dab470(a3, a1, (uint32_t)a2);
    if (v26 != 0) {
        *(uint128_t *)v26 = v24;
    }
    *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
    if ((uint32_t)*(uint8_t *)(v4 + 60) - 10 > 0xfffffffd) {
        v27 = *(uint32_u *)(v4 + 48);
        v28 = *(uint128_t *)(v4 + 32);
        for (;;) {
            v29 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v29 == 0 ? 0xffffffff : v29;
            if (-v29 == 0) break;
            pause();
        }
        v30 = (struct s_144bb7570_36 *)sub_144dab470(a3, a1, (uint32_t)a2);
        if (v30 != NULL) {
            *(uint128_t *)((void *)v30 + 32) = v28;
            v30->f0x30_32 = v27;
        }
    } else {
        v31 = *(uint128_t *)(v4 + 32);
        for (;;) {
            v32 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v32 == 0 ? 0xffffffff : v32;
            if (-v32 == 0) break;
            pause();
        }
        v33 = sub_144dab470(a3, a1, (uint32_t)a2);
        if (v33 != 0) {
            *(uint128_t *)(v33 + 32) = v31;
        }
    }
    *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
    return;
}

int32_t sub_144bb7840(struct s_144bb7840_0 *a1, uint32_t a2)
{
    sub_144bb7570(a2, 0, a1->f0x0_64, a1->f0x8_64);
    return 0;
}
