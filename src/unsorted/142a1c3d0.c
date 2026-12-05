#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1c3d0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14007a980.h"
#include "unsorted/140117a50.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/142995040.h"
#include "unsorted/142a1a5e0.h"
#include "unsorted/142a1c670.h"
#include "unsorted/144d9dab0.h"

int32_t sub_142a1c3d0(struct s_142a1c3d0_0 *a1, struct s_142a1c3d0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v8, v10, v11, v21;
    uint32_t v2, v5, v7, v12, v14, v15, v18, v19, v20, v22, v25, v28, v29, v32, v33, v34, v35, v36;
    struct s_142a1a5e0_0 *v3;
    struct s_142a1c3d0_32 *v4;
    int32_t v6;
    void *v9, *v16, *v23, *v26, *v30;
    uint128_t v13, v17, v27, v31;
    struct s_142a1c3d0_33 *v24;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = a3;
    local_6a = a4;
    local_68 = (uint64_t)a2;
    sub_140004b40(&g_149df78b0);
    if (a2 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v3 = (struct s_142a1a5e0_0 *)sub_1419fb9e0(a2);
    if (v3 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v4 = (struct s_142a1c3d0_32 *)sub_142a1a5e0(v3, a3);
    if (v4 == NULL) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if ((int8_t)v4->f0x5_8 >= 1) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    sub_140004b40(&g_149df78b0);
    v5 = a1->f0x130f0_32;
    if (v5 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        v6 = a2->f0x4_32;
        v7 = a2->f0x0_32;
        v8 = (int64_t)v6 << 32;
        v9 = (void *)a1->f0x130f8_64;
        v10 = ((v8 >> 33) ^ (v8 + v7)) * 0xff51afd7ed558ccd;
        v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v12 = (v11 >> 33) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & (v5 - 1);
            v16 = v9 + (uint64_t)v15 * 656;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    v21 = (uint64_t)v16 + 16 + (uint64_t)v20 * 40;
                    if (*(uint32_u *)v21 != v7 || *(uint32_u *)(v21 + 4) != (uint32_t)v6) goto continue_142a1c4f9;
                    v22 = (v15 << 4) | v20;
                    if (v22 == -1) {
                        sub_144d9dab0(&g_149df78b0);
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v23 = (void *)((v22 != -1 ? (uint64_t)v9 + (uint64_t)(v22 >> 4) * 656 + (uint64_t)(v20 & 0xf) * 40 + 16 : 0) + 8);
                    sub_144d9dab0(&g_149df78b0);
                    v24 = *(ptr_u *)v23;
                    if (v24 == NULL) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v25 = v24->f0x50_32;
                    if (v25 == 0) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v26 = (void *)v24->f0x58_64;
                    v27 = (uint8_t)a3 & 0x7f;
                    v28 = a3 >> 7;
                    for (;;) {
                        v29 = v28 & (v25 - 1);
                        v30 = v26 + (uint64_t)v29 * 784;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint32_u *)(v30 + 16 + v34 * 48) != a3) goto continue_142a1c5c4;
                                if ((v34 | (v29 << 4)) == -1) {
                                    v2 = 0;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v2;
                                }
                                *(ptr_u *)local_60 = a1;
                                *(ptr_u *)&local_60[8] = &local_68;
                                *(ptr_u *)&local_60[16] = &local_6a;
                                local_69 = 1;
                                *(ptr_u *)&local_60[24] = &local_69;
                                *(ptr_u *)local_40 = local_60;
                                *(ptr_u *)&local_40[8] = (void *)sub_142a1c670;
                                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                                sub_1429995f0(v23, a3, local_40);
                                v2 = (v1 & 0xffffffffffffff00) | local_69;
                                sub_144d9dab0(&g_149df78b0);
                                return v2;
                            continue_142a1c5c4:
                                v35 = (v33 - 1) & v33;
                                v33 = v35;
                            } while (v33 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                            v2 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v2;
                        }
                        v28 = v29 + 1;
                    }
                continue_142a1c4f9:
                    v36 = (v19 - 1) & v19;
                    v19 = v36;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                sub_144d9dab0(&g_149df78b0);
                break;
            }
            v14 = v15 + 1;
        }
    }
    v2 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
