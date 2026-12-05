#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144991200.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1403945f0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140f05120.h"
#include "unsorted/1416e71b0.h"
#include "unsorted/141f87b50.h"
#include "unsorted/14366d600.h"
#include "unsorted/144d9f7c0.h"

uint64_t sub_144991200(struct s_144991200_0 *a1, struct s_144991200_1 *a2, void *a3)
{
    struct s_144991200_32 *v1, *v25;
    struct s_144991200_34 *v2;
    struct s_144991200_35 *v3;
    struct s_144991200_36 *v4;
    uint32_t v5, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21, v22, v28, v31, v32, v37, v40;
    uint64_t v6, v8, v29, v30, v33, v35, v38, v42, v43;
    void *v7, *v16, *v36, *v39;
    uint128_t v13, v17;
    bool v23;
    struct s_144991200_37 *v24;
    uint16_t v26;
    struct s_144991200_38 *v27, *v34;
    struct s_144991200_33 *v41;
    uint32_t local_4c;
    uint8_t local_48[32];

    if (a3 == NULL) {
        a3 = (void *)sub_1416e71b0();
        if (a3 == NULL) {
            return 0;
        }
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v1 = (struct s_144991200_32 *)sub_14366efa0(a3, a2, local_48);
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 6)(v1, &local_4c);
    if (local_4c != 0x7f4ba261) {
        VCALL(v1, 6)(v1, &local_4c);
        if (local_4c != 0xe580e401) {
            VCALL(v1, 6)(v1, &local_4c);
            if (local_4c == 0xeccf1226) {
                v2 = (struct s_144991200_34 *)VCALL(v1, 19)(v1);
                goto L_b11;
            }
            VCALL(v1, 6)(v1, &local_4c);
            if (local_4c != 0x7352ab98) {
                VCALL(v1, 6)(v1, &local_4c);
                if (local_4c != 0xd7aaa7ad) {
                    return 0;
                }
                v2 = (struct s_144991200_34 *)sub_141f87b50(v1);
                goto L_b11;
            }
            v3 = (struct s_144991200_35 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_144991200_36 *)v3->f0x1eb0_64;
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x4f0_32;
            if (v5 == 0) {
                v6 = 0xffffffff;
                v7 = (void *)v4->f0x4f8_64;
                v8 = __clobbered_r8;
            } else {
                v9 = a2->f0x8_32;
                v7 = (void *)v4->f0x4f8_64;
                v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & (v5 - 1);
                    v16 = v7 + (uint64_t)v15 * 400;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 24) == v9) {
                                v21 = v15 << 4;
                                v6 = v20 | v21;
                                v8 = v21;
                                goto break_b28;
                            }
                            v22 = (v19 - 1) & v19;
                            v19 = v22;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        v6 = 0xffffffff;
                        v8 = v15;
                        break;
                    }
                    v14 = v15 + 1;
                }
            }
        break_b28:
            v23 = (uint32_t)v6 == -1;
            v24 = *(ptr_u *)((v23 ? 0 : (v23 ? 0 : (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v7 + (uint64_t)((uint32_t)v6 & 0xf) * 24 + 16) + 8) + 8);
            if (v24 == NULL) {
                return 0;
            }
            v25 = (uint8_t)VCALL(v1, 5)(v1, 0x7352ab98, v8, v6)   != 0 ? v1 : NULL;
            v26 = v25->f0x20_16;
            if (v25->f0x10_8 == 0) {
                if (v26 == 0) {
                    return 0;
                }
                v27 = (struct s_144991200_38 *)v25->f0x18_64;
                v28 = v24->f0x40_32;
                v29 = 0;
                while (*(uint32_u *)((void *)v27 + v29) != v28) {
                    v29 = v29 + 16;
                    if ((uint32_t)v26 << 4 == v29) {
                        return 0;
                    }
                }
                v30 = v26;
                v31 = v28;
            } else {
                if (v26 == 0) {
                    return 0;
                }
                v27 = (struct s_144991200_38 *)v25->f0x18_64;
                v32 = v24->f0x40_32;
                v33 = v26;
                v34 = v27;
                do {
                    v35 = v33 >> 1;
                    v36 = (void *)v34 + (v35 << 4);
                    v37 = *(uint32_u *)v36;
                    v33 = v37 >= v32 ? v35 : ~v35 + v33;
                    v34 = (struct s_144991200_38 *)(v37 < v32 ? (uint64_t)v36 + 16 : (uint64_t)v34);
                } while ((int64_t)v33 > 0);
                if ((uint64_t)v34 == ((uint32_t)v26 << 4) + (uint64_t)v27 || v34->f0x0_32 != v32) {
                    return 0;
                }
                v30 = v26;
                v31 = v32;
            }
            do {
                v38 = v30 >> 1;
                v39 = (void *)v27 + (v38 << 4);
                v40 = *(uint32_u *)v39;
                v30 = v40 >= v31 ? v38 : ~v38 + v30;
                v27 = (struct s_144991200_38 *)(v40 < v31 ? (uint64_t)v39 + 16 : (uint64_t)v27);
            } while ((int64_t)v30 > 0);
            v2 = (struct s_144991200_34 *)v27->f0x8_64;
            goto L_b11;
        }
    }
    v41 = (struct s_144991200_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v41 == NULL) {
        return 0;
    }
    v42 = v41->f0x1eb0_64;
    if (v42 == 0) {
        return 0;
    }
    v2 = (struct s_144991200_34 *)VCALL(v1, 19)(v1, v42 + 176);
L_b11:
    if (v2 == NULL) {
        return 0;
    }
    VCALL(v2, 4)(v2, &local_4c);
    if (local_4c != 0xc1c343ff) {
        return 0;
    }
    v43 = sub_140394630(v2->f0x8_32, v2->f0xc_32);
    return v43;
}
