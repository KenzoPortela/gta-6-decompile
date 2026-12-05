#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14144f960.h"
#include "unsorted/140004b40.h"
#include "unsorted/140100770.h"
#include "unsorted/140531240.h"
#include "unsorted/140b7c840.h"
#include "unsorted/1410364b0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145d190c0.h"

void sub_14144f960(struct class_146395130 *a1, struct s_14144f960_1 *a2)
{
    uint64_t v1, v3, v21, v22, v23, v30, v35, v36, v41;
    void *v2, *v8, *v12, *v24, *v29, *v37;
    uint32_t v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v31, v32, v33,
        v34, v39, v40, v42, v43, v44, v45, v46;
    uint128_t v9, v13, v25, v38;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    sub_142ed76f0(a2);
    v1 = VCALL(a2, 1)(a2);
    if ((uint8_t)sub_140b7cb70((uint32_t)v1) != 0) {
        return;
    }
    sub_1410364b0(a2);
    if (a2->f0x130_64 != 0) {
        sub_142eca920(a2, 0);
    }
    v2 = (void *)a1 + 0x7800;
    sub_140004b40(v2);
    v3 = VCALL(a2, 1)(a2);
    v4 = a1->f0x77c8_32;
    if (v4 != 0) {
        v5 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x77d0_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != (uint32_t)v3) goto continue_14144fa66;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_b29;
                    v18 = v17 >> 4;
                    v19 = v18;
                    v20 = v16 & 0xf;
                    v21 = v4;
                    for (;;) {
                        v22 = v18;
                        v23 = v22 * 272;
                        v24 = v8 + v23;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        v27 = v26 == 0 ? 16 : ctz32(v26);
                        if (v18 != v19) {
                            if (v27 == 0) break;
                            v28 = v21 - 1;
                            local_54 = v28;
                            local_48 = v27;
                            v29 = v24 + 16;
                            v30 = 0;
                            for (;;) {
                                v31 = *(uint32_u *)v29;
                                local_50 = (uint64_t)v29;
                                v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                                v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                                v34 = ((v33 >> 7) ^ (v33 >> 23)) & v28;
                                if ((v19 < v34 ? (uint32_t)v21 : 0) + (v19 - v34) <= (v18 < v34 ? (uint32_t)v21 : 0) + (v18 - v34)) break;
                                v30 = v30 + 1;
                                if (v27 == v30) {
                                    v35 = v27;
                                    goto L_b20;
                                }
                                v29 = v29 + 16;
                            }
                            v36 = v20;
                            v37 = v8 + (uint64_t)v19 * 272;
                            *(uint8_t *)(v37 + v36) = *(uint8_t *)(v24 + v30);
                            *(uint128_u *)(v37 + (v36 << 4) + 16) = *(uint128_u *)v29;
                            v8 = (void *)a1->f0x77d0_64;
                            v24 = v8 + v23;
                            v38 = *(uint128_t *)v24;
                            v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                            v35 = v39 == 0 ? 16 : ctz32(v39);
                        } else {
                            v35 = v27;
                            v30 = v20;
                        }
                        v40 = v35 - 1;
                        if (v40 == (uint32_t)v30) {
                            v19 = v22;
                            v20 = v30;
                        } else {
                            v41 = (uint32_t)v30;
                            *(uint8_t *)(v24 + v41) = *(uint8_t *)(v24 + v40);
                            *(uint128_u *)(v24 + (v41 << 4) + 16) = *(uint128_u *)(v24 + ((uint64_t)v40 << 4) + 16);
                            v8 = (void *)a1->f0x77d0_64;
                            v19 = v22;
                            v20 = v40;
                        }
                    L_b20:
                        if ((uint32_t)v35 != 16) break;
                        v42 = a1->f0x77c8_32;
                        v18 = (v18 + 1) & (v42 - 1);
                        v21 = v42;
                    }
                    *(uint8_t *)(v8 + (uint64_t)v19 * 272 + v20) = 128;
                    a1->f0x77cc_32 = a1->f0x77cc_32 - 1;
                    goto break_b29;
                continue_14144fa66:
                    v43 = (v15 - 1) & v15;
                    v15 = v43;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b29:
    v44 = a1->f0x77dc_32;
    if (v44 == a1->f0x77d8_32) {
        sub_145d190c0((void *)a1 + 0x77d8, (v44 > 1 ? v44 >> 1 : 1) + v44);
    }
    *(ptr_u *)(a1->f0x77e8_64 + ((uint64_t)a1->f0x77e4_32 << 3)) = a2;
    v45 = a1->f0x77e4_32;
    v46 = a1->f0x77d8_32;
    a1->f0x77e4_32 = v45 + (uint64_t)-(v45 + 1 >= v46 ? v46 : 0) + 1;
    a1->f0x77dc_32 = a1->f0x77dc_32 + 1;
    sub_144d9dab0(v2); return;
}
