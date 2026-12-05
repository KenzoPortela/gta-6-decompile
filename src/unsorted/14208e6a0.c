#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14208e6a0.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14019a000.h"
#include "unsorted/14155a5c0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1451e6d40.h"

void sub_14208e6a0(uint64_t a1, struct s_14208e6a0_1 *a2, int32_t a3, struct s_14208e6a0_3 *a4)
{
    struct s_14208e6a0_32 *v1;
    struct s_14208e6a0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v21, v24, v25, v28, v29, v30, v31,
        v33, v40, v44, v45;
    void *v8, *v12, *v22, *v26, *v34;
    uint128_t v9, v13, v23, v27;
    struct s_14208e6a0_35 *v18;
    struct s_14208e6a0_36 *v19;
    uint64_t v32, v35, v36, v38, v42;
    struct s_14006e9f0_0 *v37;
    struct s_14006e9f0_0 *v39;
    struct s_144e25940_0 *v41;
    struct s_14006e9f0_0 *v43;
    uint8_t local_4c[8];
    uint8_t local_44[4];

    v1 = (struct s_14208e6a0_32 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
    if (a3 == -1 || (int32_t)v1->f0x1d4_32 <= a3) {
        return;
    }
    v2 = (struct s_14208e6a0_33 *)sub_144fe37f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c400c0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14208e780;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return;
                }
                v19 = (struct s_14208e6a0_36 *)sub_144da1090(v1, (uint32_t)a3, local_44);
                v20 = v18->f0x58_32;
                if (v20 == 0) {
                    return;
                }
                v21 = v19->f0x1c_32;
                v22 = (void *)v18->f0x60_64;
                v23 = (uint8_t)v21 & 0x7f;
                v24 = v21 >> 7;
                for (;;) {
                    v25 = v24 & (v20 - 1);
                    v26 = v22 + (uint64_t)v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + 16 + (uint64_t)v30 * 24) != v21) goto continue_14208e842;
                            v31 = (v25 << 4) | v30;
                            if (v31 == -1) {
                                return;
                            }
                            v32 = (uint64_t)v22 + (uint64_t)(v31 >> 4) * 400 + (uint64_t)(v30 & 0xf) * 24;
                            v33 = *(uint32_u *)(v32 + 28);
                            if (v33 == 0) {
                                return;
                            }
                            v34 = *(ptr_u *)(v32 + 32);
                            v35 = (uint64_t)v33 << 2;
                            if (a4 == NULL) {
                                v36 = 0;
                                do {
                                    if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(v34 + v36), local_4c) != 0) {
                                        v37 = (struct s_14006e9f0_0 *)sub_1451e6d40(a2->f0x170_64, a2->f0x1a0_64);
                                        sub_14006e9f0(v37, *(uint32_u *)local_4c);
                                    }
                                    v36 = v36 + 4;
                                } while (v35 != v36);
                                return;
                            }
                            v38 = 0;
                            do {
                                if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(v34 + v38), local_4c) == 0) goto continue_b25;
                                v39 = (struct s_14006e9f0_0 *)sub_1451e6d40(a2->f0x170_64, a2->f0x1a0_64);
                                v40 = *(uint32_u *)local_4c;
                                *(uint32_u *)&local_4c[4] = v40;
                                sub_14006e9f0(v39, v40);
                                v41 = (struct s_144e25940_0 *)a4->f0x170_64;
                                v42 = a4->f0x1a0_64;
                                if (sub_144e25940(v41, v42) != 0) {
                                    v43 = (struct s_14006e9f0_0 *)sub_1451e6d40(v41, v42);
                                    sub_14006e9f0(v43, *(uint32_u *)&local_4c[4]);
                                }
                            continue_b25:
                                v38 = v38 + 4;
                            } while (v35 != v38);
                            return;
                        continue_14208e842:
                            v44 = (v29 - 1) & v29;
                            v29 = v44;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return;
                    }
                    v24 = v25 + 1;
                }
            continue_14208e780:
                v45 = (v15 - 1) & v15;
                v15 = v45;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
