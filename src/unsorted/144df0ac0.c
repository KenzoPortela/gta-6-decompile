#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144df0ac0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140f64d90.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144df0170.h"
#include "unsorted/144df0d70.h"

uint64_t sub_144df0ac0(struct s_144df0ac0_0 *a1, struct s_144df0ac0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v16, v18, v19, v20, v22, v23, v26, v27, v28,
        v29, v36, v37, v41, v42, v43;
    uint64_t v2, v9, v30, v34, v39;
    uint128_t v6, v10, v21, v25;
    void *v15, *v17, *v24, *v31, *v35, *v40;
    bool v32;
    int32_t v33, v38;

    v1 = a1->f0xa60_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = (uint64_t)a1 + 2672 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) == a3) {
                        v2 = v13 | (v8 << 4);
                        goto break_b6;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b6:
    v15 = (void *)a1->f0xb00_64;
    v16 = *(uint32_u *)v15;
    if (v16 == 0) {
        return v2;
    }
    v17 = v15 + 16;
    v18 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v20 = (v19 >> 16) ^ v19;
    v21 = (uint8_t)v20 & 0x7f;
    v22 = v20 >> 7;
    for (;;) {
        v23 = v22 & (v16 - 1);
        v24 = v17 + (uint64_t)v23 * 1424;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v24 + 16 + (uint64_t)v28 * 88) != a3) goto continue_144df0d48;
                v29 = (v23 << 4) | v28;
                v30 = (uint64_t)(v28 & 0xf) * 88 + ((uint64_t)v17 + (uint64_t)(v29 >> 4) * 1424);
                v31 = (void *)(v30 + 16);
                v32 = (uint32_t)v2 == -1;
                if (!v32 && v29 != -1) {
                    v33 = *(uint32_u *)(v30 + 24);
                    if (v33 < 1) {
                        return v2;
                    }
                    v34 = 0;
                    v35 = (void *)a1 + ((uint32_t)*(uint8_t *)((void *)a1 + (uint64_t)((uint32_t)v2 >> 4) * 144 + ((uint64_t)((uint32_t)v2 & 0xf) << 3) + 2692) << 5) + 1072;
                    for (;;) {
                        v36 = *(uint32_u *)(v31 + (v34 << 2) + 12);
                        v37 = (uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x18_64 + 468)) + 1;
                        if (v36 >= v37) {
                            v2 = v37;
                        } else {
                            v2 = sub_144df0d70(a2, v36, v35);
                        }
                        v34 = v34 + 1;
                        if ((uint64_t)v33 == v34) {
                            return v2;
                        }
                        v35 = v35 + 32;
                    }
                }
                if (v29 == -1 || v32) {
                    return v2;
                }
                v38 = *(uint32_u *)(v30 + 24);
                if (v38 < 1) {
                    return v2;
                }
                v39 = 0;
                v40 = (void *)a1 + ((uint32_t)*(uint8_t *)((void *)a1 + (uint64_t)((uint32_t)v2 >> 4) * 144 + ((uint64_t)((uint32_t)v2 & 0xf) << 3) + 2692) << 5) + 1072;
                do {
                    v41 = *(uint32_u *)(v31 + (v39 << 2) + 12);
                    v42 = (uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x18_64 + 468)) + 1;
                    if (v41 >= v42) {
                        v2 = v42;
                    } else {
                        v2 = sub_144df0d70(a2, v41, v40);
                    }
                    v39 = v39 + 1;
                    v40 = v40 + 32;
                } while ((uint64_t)v38 != v39);
                return v2;
            continue_144df0d48:
                v43 = (v27 - 1) & v27;
                v27 = v43;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    return v2;
}
