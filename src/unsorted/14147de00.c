#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14147de00.h"
#include "unsorted/140001000.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14147de00(uint32_t a1, struct s_14147de00_1 *a2, struct s_14147de00_2 *a3, struct s_140fae400_2 *a4)
{
    uint32_t v1, v5, v6, v7, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v24, v30, v31;
    struct s_14147de00_33 *v2;
    void *v3, *v8, *v12, *v16, *v23;
    uint64_t v4, v26, v27, v28, v29, v32;
    uint128_t v13, v17;
    struct s_14147de00_34 *v25;
    v256_t v33;
    uint8_t v34;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[56];
    uint8_t local_78[56];

    v1 = a3->f0xc_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (struct s_14147de00_33 *)a3->f0x10_64;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    local_d0 = (uint64_t)v2 + (uint64_t)v1 * 40;
    v4 = *(uint64_u *)v3;
    local_d8 = (uint64_t)a2;
    local_e0 = v4 + 5192;
    v5 = a1;
    do {
        v6 = v2->f0x0_32;
        v7 = a2->f0x20_32;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v9 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)a2->f0x28_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v7 - 1);
                v16 = v12 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v6) goto continue_14147ded5;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            v8 = NULL;
                            goto L_b12;
                        }
                        v8 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                        goto L_b12;
                    continue_14147ded5:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            v8 = NULL;
        }
    L_b12:
        v23 = (void *)sub_140fae400(v6, a2, a4);
        if (v23 == NULL) goto continue_b29;
        v24 = v2->f0x1c_32;
        if (v24 == 0) goto continue_b29;
        v25 = (struct s_14147de00_34 *)v2->f0x20_64;
        v26 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6);
        do {
            if (!((v5 >> (v25->f0x4_32 & 0x1f)) & 1)) goto continue_b28;
            *(uint64_u *)&local_b8[32] = 0;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint64_u *)local_e0;
            if (v27 == 0) {
                *(uint64_u *)&local_b8[40] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v27 = *(uint64_u *)local_e0;
            }
            if (v27 == 0) {
                *(uint64_u *)&local_b8[48] = 0;
            }
            if (v8 == NULL) {
                v28 = 0;
            } else {
                v28 = VCALL(v8, 1)(v8);
            }
            v29 = VCALL(v23, 1)(v23);
            v30 = v2->f0xc_32;
            v31 = v25->f0x0_32;
            *(uint64_u *)local_c8 = v2->f0x10_64;
            *(uint32_u *)&local_c8[8] = v30;
            v32 = sub_140faebe0(local_c8, v31, v8, v23, local_b8, v28, v29);
            v5 = v5;
            a2 = (struct s_14147de00_1 *)local_d8;
            if ((uint8_t)v32 == 0) goto continue_b28;
            v33 = *(v256_u *)local_b8;
            *(uint64_u *)&local_78[32] = *(uint64_u *)&local_b8[32];
            *(v256_u *)local_78 = v33;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_78[40] = *(uint64_u *)&local_b8[40];
                if (v34 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)&local_78[40] = *(uint64_u *)&local_b8[40];
            }
            *(uint64_u *)&local_78[48] = *(uint64_u *)&local_b8[48];
            sub_140fae0d0(local_78, v25, __noarg);
        continue_b28:
            v25 = (void *)v25 + 80;
            v26 = v26 - 80;
        } while (v26 != 0);
    continue_b29:
        v2 = (void *)v2 + 40;
    } while ((uint64_t)v2 != local_d0);
    return 1;
}
