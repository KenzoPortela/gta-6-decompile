#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145122780.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/140669640.h"
#include "unsorted/140759930.h"
#include "unsorted/140a05900.h"
#include "unsorted/1413b36e0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/145171180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145122780(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v6, v7, v9, v11, v13, v20, v27, v28, v42;
    uint64_t v3, v4, v5, v10, v12, v15, v18, v22, v23, v30, v32, v34, v41, v44;
    float v8;
    struct s_145122780_38 *v14;
    void *v16, *v21, *v24, *v25, *v26, *v31, *v38, *v39;
    uint8_t v17, v19, v43;
    int16_t v29, v35;
    struct s_145122780_39 *v33, *v36;
    uint128_t v37;
    uint16_t v40;
    uint8_t local_68[4];
    uint8_t local_64[36];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((uint8_t)sub_140669740() != 0) {
        v1 = *(uint32_u *)(sub_145171180() + 88);
        v2 = *(uint32_u *)(sub_145171180() + 96);
        v3 = v2 * v1;
        __chkstk();
        v4 = (uint64_t)local_68 - ((v3 * 12 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_64[28] = v4;
        __chkstk();
        v5 = v4 - (v3 << 4);
        v6 = *(uint32_u *)&g_14ab56380;
        *(uint64_u *)&local_64[12] = v5;
        *(uint64_u *)&local_64[20] = 0;
        *(uint32_u *)local_64 = 0xffff7fff;
        *(uint8_t *)&local_64[4] = 0;
        v7 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        v8 = as_f32(0x3f800000 - (v6 << 23));
        v9 = 0;
        v10 = 0;
        do {
            v11 = 0;
            do {
                *(ptr_u *)(v5 - 16) = local_64;
                if ((uint8_t)sub_145122b00(v9, v11, (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)v1 * v8), (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)v2 * v8), __unset(stack_28)) == 0) goto continue_b10;
                v12 = *(uint64_u *)&local_64[20];
                if ((int16_t)v12 >= 1) {
                    v13 = *(uint32_u *)local_64;
                    v14 = *(ptr_u *)&local_64[12];
                    v15 = (uint16_t)v12;
                    do {
                        if (v14->f0x0_32 == v13) {
                            v16 = *(ptr_u *)&local_64[28];
                            v17 = *(uint8_t *)&local_64[4] & 1;
                            v14->f0x4_8 = v14->f0x4_8 | v17;
                            v18 = (int16_t)v14->f0xe_16;
                            v14->f0xe_16 = v10;
                            *(uint16_u *)(v16 + v18 * 12 + 4) = v10;
                            v19 = v17;
                            goto L_b17;
                        }
                        v14 = (void *)v14 + 16;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                }
                v20 = *(uint32_u *)&local_64[8];
                v21 = *(ptr_u *)&local_64[12];
                v22 = *(uint64_u *)local_64;
                *(uint64_u *)&local_64[20] = (uint32_t)(v12 + 1);
                v23 = (int64_t)(int16_t)v12 << 4;
                v24 = v21 + v23;
                *(uint64_u *)v24 = v22;
                *(uint32_u *)(v24 + 8) = v20;
                *(uint16_u *)(v24 + 12) = v10;
                *(uint16_u *)(v24 + 14) = v10;
                v16 = *(ptr_u *)&local_64[28];
                v19 = *(uint8_t *)&local_64[4] & 1;
            L_b17:
                v25 = v16 + (int64_t)(int16_t)v10 * 12;
                *(uint16_u *)v25 = v9;
                *(uint16_u *)(v25 + 2) = v11;
                v26 = v25 + 6;
                *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xfe) | v19;
                *(uint16_u *)(v25 + 4) = 0xffff;
                v10 = (uint32_t)(v10 + 1);
            continue_b10:
                v27 = v11 + 1;
                v11 = v27;
            } while (v11 != v7);
            v28 = v9 + 1;
            v9 = v28;
        } while (v9 != v7);
        v29 = *(uint64_u *)&local_64[20];
        if (v29 < 1) {
            v30 = 0;
        } else {
            v30 = sub_144e333d0((uint32_t)((uint32_t)((int32_t)(int16_t)v10 * 12) + (uint64_t)(uint16_t)v29 * 20 + 4), 0, 1, 0);
            v31 = *(ptr_u *)&local_64[28];
            *(uint32_u *)v30 = (uint16_t)v29;
            v32 = 0;
            v33 = (struct s_145122780_39 *)(v30 + 4);
            do {
                v34 = *(uint64_u *)&local_64[12] + (v32 << 4);
                v33->f0x8_32 = *(uint32_u *)(v34 + 8);
                v33->f0x0_64 = *(uint64_u *)v34;
                v35 = *(uint16_u *)(v34 + 12);
                v36 = (void *)v33 + 20;
                v37 = 0;
                for (;;) {
                    v38 = v31 + (int64_t)v35 * 12;
                    v36->f0x0_32 = *(uint32_u *)v38;
                    v39 = v38 + 6;
                    v36->f0x4_8 = (v36->f0x4_8 & 0xfe) | (*(uint8_t *)v39 & 1);
                    v40 = *(uint16_u *)(v38 + 4);
                    v37 = v_add32x4(v37, insert128(u128(0x100000001, 0x100000001), (uint32_t)*(uint8_t *)v39 & 1, 32, 32));
                    if (v40 != 0xffff) {
                        v35 = v40;
                        v36 = (void *)v36 + 12;
                    } else {
                        break;
                    }
                }
                v33->f0xc_64 = v37;
                v32 = v32 + 1;
                v33 = (void *)v36 + 12;
            } while (v32 != (uint16_t)v29);
        }
    } else {
        v30 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v42 = *(uint32_u *)v41;
    if (((uint8_t)v42 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = *(uint32_u *)v41;
        } else {
            v43 = v42;
        }
        if ((v43 & 0x20) == 0) {
            v44 = 88;
            *(uint64_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v44) << 3)) = v30;
            return;
        }
    }
    v44 = 92;
    *(uint64_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v44) << 3)) = v30;
    return;
}

int8_t sub_145122b00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_145122b00_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v16, v18;
    uint8_t v5, v11, v19;
    uint64_t v8, v12, v13, v14;
    int16_t v15, v17;

    v1 = (struct s_145122b00_32 *)a5;
    v2 = *(ptr_u *)&g_14ab56258;
    v3 = a1 * a3;
    v4 = a3 + v3;
    v1->f0x0_32 = 0xffff7fff;
    v5 = v1->f0x4_8 & 0xfe;
    v1->f0x4_8 = v5;
    if (v3 >= v4) {
        return 0;
    }
    v6 = a2 * a4;
    v7 = a4 + v6;
    if (v6 >= v7) {
        return 0;
    }
    v8 = v3;
    v9 = ((uint64_t)v7 & 0xffffffffffff0000) | 0x7fff;
    v10 = ((uint64_t)v6 & 0xffffffffffff0000) | 0xffff;
    v11 = v5;
    do {
        v12 = (uint64_t)v6 * 12 + 4;
        v13 = v7 - (uint64_t)v6;
        do {
            v14 = *(uint64_u *)(v2 + (v8 << 3)) + v12;
            v15 = *(uint16_u *)(v14 - 4);
            v16 = (int16_t)v9 >= v15 ? (uint32_t)(uint16_t)v15 : v9;
            v1->f0x0_16 = v16;
            v17 = *(uint16_u *)(v14 - 2);
            v18 = (int16_t)v10 <= v17 ? (uint32_t)(uint16_t)v17 : v10;
            v1->f0x2_16 = v18;
            v19 = v11 | (*(uint8_t *)v14 & 1);
            v11 = v19;
            v1->f0x4_8 = v19;
            v12 = v12 + 12;
            v9 = v16;
            v10 = v18;
            v13 = v13 - 1;
        } while (v13 != 0);
        v8 = v8 + 1;
        v9 = v16;
        v10 = v18;
    } while (v8 != v4);
    return (uint16_t)v16 != 0x7fff;
}
