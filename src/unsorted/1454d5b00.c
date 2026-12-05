#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d5b00.h"
#include "unsorted/140794c90.h"
#include "unsorted/140c30100.h"
#include "unsorted/140f149a0.h"
#include "unsorted/144a5b090.h"
#include "unsorted/144a68100.h"

void sub_1454d5b00(void)
{
    uint64_t v1, v2, v3, v4, v14, v19, v25, v26, v31, v32, v35, v37, v38, v39, v43, v46;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v20, v21, v22, v23, v24, v28, v29, v30,
        v33, v34, v36, v41, v42, v44, v45;
    uint128_t v11, v15, v27, v40;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = 0;
    do {
        v2 = (uint64_t)((uint32_t)v1 >> 5) << 2;
        v3 = v2 + (uint64_t)g_14a04ebb8;
        if (!((*(uint32_u *)v3 >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v4 = v1 * 368;
        if (!(*(float_u *)(g_14a031990 + v4) > 10.0f)) goto continue_b2;
        v5 = *(uint32_u *)&g_14a04c770;
        if (v5 != 0) {
            v6 = *(uint32_u *)(g_14a031988 + v4);
            if ((uint16_t)v6 != 0xffff) {
                v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v9 = (v8 >> 16) ^ v8;
                v10 = v5 - 1;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & v10;
                    v14 = (uint64_t)v13 * 144 + (uint64_t)g_14a04c780;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            v19 = v14 + ((uint64_t)v18 << 3) + 16;
                            if (*(uint16_u *)v19 == 0xffff || *(uint32_u *)v19 != v6) goto continue_1454d5cd4;
                            v20 = (v13 << 4) | v18;
                            if (v20 == -1) goto break_b1;
                            v21 = v20 >> 4;
                            v22 = v21;
                            v23 = v18 & 0xf;
                            v24 = v10;
                            for (;;) {
                                v25 = v21;
                                v26 = v25 * 144 + (uint64_t)g_14a04c780;
                                v27 = *(uint128_t *)v26;
                                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                v29 = v28 == 0 ? 16 : ctz32(v28);
                                if (v21 != v22) {
                                    local_68 = v24;
                                    if (v29 == 0) break;
                                    v30 = v24;
                                    local_60 = v29;
                                    v31 = 0;
                                    for (;;) {
                                        v32 = v26 + (v31 << 3) + 16;
                                        *(uint32_u *)local_70 = *(uint32_u *)v32;
                                        *(uint32_u *)local_70 = ((*(uint32_u *)local_70 >> 16) ^ *(uint32_u *)local_70) * 0x85ebca6b;
                                        v33 = ((*(uint32_u *)local_70 >> 13) ^ *(uint32_u *)local_70) * 0xc2b2ae35;
                                        *(uint32_u *)local_70 = v33;
                                        *(uint32_u *)local_70 = *(uint32_u *)local_70 >> 23;
                                        v34 = ((v33 >> 7) ^ *(uint32_u *)local_70) & v24;
                                        v35 = v22;
                                        *(uint64_u *)local_70 = v35;
                                        local_64 = v34;
                                        v36 = *(uint64_u *)local_70;
                                        *(uint64_u *)local_70 = v36 - v34;
                                        *(uint32_u *)local_70 = (v36 < v34 ? v5 : 0) + (uint32_t)*(uint64_u *)local_70;
                                        if (*(uint32_u *)local_70 <= (v21 < v34 ? v5 : 0) + (v21 - v34)) break;
                                        v31 = v31 + 1;
                                        if (v29 == v31) {
                                            v37 = v29;
                                            v24 = v30;
                                            goto L_b18;
                                        }
                                    }
                                    v38 = v23;
                                    v39 = v35 * 144 + (uint64_t)g_14a031820;
                                    *(uint8_t *)(v38 + v39 + 0x1af60) = *(uint8_t *)(v26 + v31);
                                    *(uint64_u *)(v39 + (v38 << 3) + 0x1af70) = *(uint64_u *)v32;
                                    v40 = *(uint128_t *)v26;
                                    v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                    v37 = v41 != 0 ? ctz32(v41) : 16;
                                    v24 = v30;
                                } else {
                                    v37 = v29;
                                    v31 = v23;
                                }
                                v42 = v37 - 1;
                                if (v42 == (uint32_t)v31) {
                                    v22 = v25;
                                    v23 = v31;
                                } else {
                                    v43 = (uint32_t)v31;
                                    *(uint8_t *)(v26 + v43) = *(uint8_t *)(v26 + v42);
                                    *(uint64_u *)(v26 + (v43 << 3) + 16) = *(uint64_u *)(v26 + ((uint64_t)v42 << 3) + 16);
                                    v22 = v25;
                                    v23 = v42;
                                }
                            L_b18:
                                if ((uint32_t)v37 != 16) break;
                                v21 = (v21 + 1) & v24;
                            }
                            *(uint8_t *)(g_14a031820 + (uint64_t)v22 * 144 + v23 + 0x1af60) = 128;
                            *(uint32_u *)&g_14a04c774 = *(uint32_u *)&g_14a04c774 - 1;
                            goto break_b1;
                        continue_1454d5cd4:
                            v44 = (v17 - 1) & v17;
                            v17 = v44;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        }
    break_b1:
        sub_140f149a0((void *)&g_14a031828 + v4);
        v45 = ~((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        v46 = v2 + (uint64_t)g_14a04eb90;
        *(uint32_u *)v46 = *(uint32_u *)v46 & v45;
        *(uint32_u *)v3 = *(uint32_u *)v3 & v45;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 300);
    return;
}
