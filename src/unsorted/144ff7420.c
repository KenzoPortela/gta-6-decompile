#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ff7420.h"
#include "unsorted/140007980.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037af0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/140523030.h"
#include "unsorted/144dab690.h"
#include "unsorted/144dee900.h"
#include "unsorted/144e3eb00.h"

int32_t sub_144ff7420(struct s_144ff7420_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v18, v21, v28;
    uint64_t v2, v4, v15, v16, v20, v25;
    void *v3, *v9, *v26;
    uint128_t v6, v10;
    struct s_144ff7420_33 *v17;
    struct s_144ff7420_32 *v19;
    uint8_t v22, v23, v24, v27;

    v1 = a1->f0x8c0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = (void *)a1->f0x8c8_64;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v3 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 5)) != a2) goto continue_144ff75ae;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = ((v13 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 528);
                v16 = *(uint64_u *)(v15 + 24);
                if (v16 == 0) {
                    v17 = *(ptr_u *)(v15 + 32);
                    v18 = 0;
                } else {
                    v19 = (struct s_144ff7420_32 *)sub_144ff7610(a1, v16);
                    if (v19 == NULL) {
                        *(uint64_u *)(v15 + 32) = 0;
                        return 0;
                    }
                    v20 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v19->f0x6_16 << 4);
                    v21 = *(uint32_u *)(v20 + 12);
                    v22 = *(uint8_t *)(v20 + 14);
                    v23 = v22 < (uint8_t)v21 ? (uint32_t)v22 : v21;
                    if (v23 == 0) {
                        *(uint64_u *)(v15 + 32) = 0;
                        v24 = 15;
                        v17 = NULL;
                    } else {
                        v17 = *(ptr_u *)v20;
                        *(ptr_u *)(v15 + 32) = v17;
                        v25 = (uint64_t)(v19->f0x0_32 & 0xfff) * 56;
                        v24 = (*(uint32_u *)(g_149c3e1d4 + v25) & 7) - v23 + 1 - (*(uint32_u *)(g_149c3e1d0 + v25) < 0x10000000);
                    }
                    v26 = (void *)(v15 + 40);
                    v27 = *(uint8_t *)v26;
                    if (v24 != v27) {
                        *(uint8_t *)(v15 + 41) = v27;
                        *(uint8_t *)v26 = v24;
                        v18 = v24 < v27;
                    } else {
                        v18 = 0;
                    }
                }
                if (v17 == NULL) {
                    return v18;
                }
                *(uint32_u *)a3 = (uint32_t)((*(uint64_u *)(v17->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                return v18;
            continue_144ff75ae:
                v28 = (v12 - 1) & v12;
                v12 = v28;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

uint64_t sub_144ff7610(struct s_144ff7610_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v10, v11, v14, v15;
    void *v3, *v12, *v19;
    struct s_144ff7610_32 *v4;
    uint32_t v7, v8, v9, v16, v17, v18;
    struct s_144ff7610_33 *v13;

    v1 = (uint64_t)*(uint32_u *)sub_140037af0(a1->f0xd40_32) & 0x3ffff;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 + ((uint32_t)(v1 * 3) << 4) - 48;
        if (*(uint64_u *)v4 > a2) goto L_b3;
    L_b5:
        v5 = v4->f0x25_8;
        if (*(uint64_u *)((void *)v4 + (v5 << 3)) >= a2) {
            v6 = 0;
            while (*(uint64_u *)((void *)v4 + (v6 << 3)) != a2) {
                v6 = v6 + 1;
                if (v5 + 1 == v6) {
                    v2 = 0;
                    goto L_b14;
                }
            }
            v2 = (uint64_t)v4 + (v6 << 1) + 38;
            goto L_b14;
        }
        v7 = ((v4->f0x24_32 & 0xc) << 14) | v4->f0x22_16;
        if (v7 == 0) {
            v2 = 0;
            goto L_b14;
        }
        v8 = v7;
    L_b7:
        v4 = v3 - 48 + (uint64_t)v8 * 48;
        if (*(uint64_u *)v4 <= a2) goto L_b5;
    L_b3:
        v9 = (((uint32_t)v4->f0x24_8 & 3) << 16) | v4->f0x20_16;
        if (v9 != 0) {
            v8 = v9;
            goto L_b7;
        }
        v2 = 0;
    }
L_b14:
    v10 = (uint64_t)*(uint32_u *)sub_140037af0(a1->f0xd3c_32) & 0x3ffff;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)&g_1498cc2d8;
        v13 = v12 + ((uint32_t)(v10 * 3) << 4) - 48;
        if (*(uint64_u *)v13 > a2) goto L_b17;
    L_b19:
        v14 = v13->f0x25_8;
        if (*(uint64_u *)((void *)v13 + (v14 << 3)) >= a2) {
            v15 = 0;
            while (*(uint64_u *)((void *)v13 + (v15 << 3)) != a2) {
                v15 = v15 + 1;
                if (v14 + 1 == v15) {
                    v11 = 0;
                    goto L_b28;
                }
            }
            v11 = (uint64_t)v13 + (v15 << 1) + 38;
            goto L_b28;
        }
        v16 = ((v13->f0x24_32 & 0xc) << 14) | v13->f0x22_16;
        if (v16 == 0) {
            v11 = 0;
            goto L_b28;
        }
        v17 = v16;
    L_b21:
        v13 = v12 - 48 + (uint64_t)v17 * 48;
        if (*(uint64_u *)v13 <= a2) goto L_b19;
    L_b17:
        v18 = (((uint32_t)v13->f0x24_8 & 3) << 16) | v13->f0x20_16;
        if (v18 != 0) {
            v17 = v18;
            goto L_b21;
        }
        v11 = 0;
    }
L_b28:
    v19 = (void *)(v11 != 0 ? v11 : v2);
    if (v19 != NULL) {
        if ((uint8_t)sub_144dab980(v19) != 0) {
            return sub_144dee900(v19);
        }
    }
    return 0;
}
