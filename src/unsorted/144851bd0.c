#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144851bd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1401989b0.h"
#include "unsorted/1401989f0.h"
#include "unsorted/140253860.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/14114d220.h"
#include "unsorted/141df5350.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/145335670.h"

void sub_144851bd0(uint32_t a1, uint32_t a2)
{
    struct s_140f96120_0 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v31;
    void *v4, *v12, *v22, *v23, *v24, *v35;
    uint128_t v9, v13, v30;
    uint64_t v21, v25, v29, v33, v34, v36;
    struct s_144dd3550_0 *v26;
    struct s_144851bd0_32 *v27;
    int8_t v28;
    struct s_144851bd0_34 *v32;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_140f96120_0 *)sub_144e7e0f0(sub_144ddb100(0), a2, 150);
    if (v1 == NULL) {
        return;
    }
    local_d4 = a2;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    sub_140f96120(v1, local_78);
    v2 = *(uint32_u *)&local_78[8];
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_149e57650;
    v4 = *(ptr_u *)&g_149e57658;
    if (v3 == 0) {
        v5 = v3 << 4;
    } else {
        v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = v4 + (uint64_t)v11 * 8464;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 528) == a1) {
                        v17 = v16 | (v11 << 4);
                        if (v17 == -1) {
                            v5 = v3 << 4;
                            goto L_b19;
                        }
                        v18 = v3 << 4;
                        if (v17 == v18) {
                            v5 = v17;
                            goto L_b19;
                        }
                        v5 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 8464 + (v5 & 0xf)))) goto L_b19;
                            v19 = v5 + 1;
                            if (v18 == v19) {
                                v5 = v18;
                                goto L_b19;
                            }
                            v5 = v19;
                        }
                    }
                    v20 = (v15 - 1) & v15;
                    if (v20 == 0) break;
                    v15 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v5 = v3 << 4;
    }
L_b19:
    v21 = (uint64_t)(v5 >> 4) * 8464 + (v5 & 0xf) * 528;
    if (v21 == (uint64_t)(v3 & 0xfffffff) * 8464) {
        return;
    }
    v22 = *(ptr_u *)local_78;
    v23 = v4 + (v21 + 16);
    local_c8 = (uint64_t)v23;
    local_d0 = (uint64_t)v23 + 16;
    v24 = v22 + ((uint64_t)v2 << 3);
    local_c0 = (uint64_t)v24;
    do {
        v25 = *(uint64_u *)v22;
        v26 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_145213fe0((uint8_t)v25, (uint32_t)(v25 >> 32), local_b0);
        v27 = (struct s_144851bd0_32 *)sub_144dd3550(v26, *(uint32_u *)local_b0, 322);
        if (v27 == NULL) goto continue_b33;
        sub_140198bb0(local_b0, (void *)v27 + 5, v27->f0x4_8);
        v28 = *(uint8_t *)&local_b0[23];
        v29 = *(uint64_u *)local_b0;
        if (((v29 == 0) | (v28 == -128)) == 0) {
            sub_14114d220(&local_88, v28 < 0 ? (uint64_t)local_b0 : v29);
            v30 = local_88;
            if (v30 == 0) {
                v24 = (void *)local_c0;
            } else {
                v31 = *(uint32_u *)(local_c8 + 12);
                if (v31 == 0) {
                    v24 = (void *)local_c0;
                } else {
                    v32 = (struct s_144851bd0_34 *)local_d0;
                    v33 = v31;
                    do {
                        v34 = v32->f0x0_64;
                        local_98 = v30;
                        sub_145335670(&local_98, &local_b8);
                        if (v34 != local_b8 || v32->f0x8_32 != local_d4) goto continue_144851e7a;
                        v35 = (void *)v32 + 16;
                        memmove(v32, v35, ((uint64_t)v31 << 4) + local_d0 - (uint64_t)v35);
                        v36 = local_c8 + 12;
                        *(uint32_u *)v36 = *(uint32_u *)v36 - 1;
                        v24 = (void *)local_c0;
                        goto L_b32;
                    continue_144851e7a:
                        v32 = (void *)v32 + 16;
                        v33 = v33 - 1;
                    } while (v33 != 0);
                    v24 = (void *)local_c0;
                }
            }
        }
    L_b32:
        sub_1401989b0(local_b0);
    continue_b33:
        v22 = v22 + 8;
    } while (v22 != v24);
    return;
}
