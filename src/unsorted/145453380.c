#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145453380.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006fe50.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a5c580.h"
#include "unsorted/140a5c600.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145289d30.h"

void sub_145453380(struct class_146545240 *a1)
{
    uint64_t v1, v19, v26, v27, v28, v29, v45, v48, v49;
    void *v2, *v9, *v13, *v22, *v31, *v35, *v39, *v47;
    struct s_145453380_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v23, v24, v25, v32, v33, v34, v37,
        v38, v41, v42, v43, v44, v46, v50, v51, v52;
    uint128_t v10, v14, v36, v40;
    struct s_145453380_34 *v20;
    struct s_1400746e0_0 *v30;
    uint8_t local_98[44];
    uint8_t local_6c[20];
    uint8_t local_54[8];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_6c[12] = a1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_145453380_33 *)sub_145289d30((uint32_t)*(int16_u *)(*(uint64_u *)(v2 + 32) + 968));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x28_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_145453436;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(uint64_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                *(uint64_u *)&local_6c[4] = v19;
                if (v19 == 0) {
                    return;
                }
                v20 = *(ptr_u *)&local_6c[4];
                v21 = v20->f0x18_32;
                v22 = (void *)v20->f0x20_64;
                v23 = v21 << 4;
                if (v23 == 0) {
                    v24 = 0;
                } else {
                    v24 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 1296 + (v24 & 0xf)))) break;
                        v25 = v24 + 1;
                        if (v23 == v25) {
                            v24 = v23;
                            break;
                        }
                        v24 = v25;
                    }
                }
                v26 = (uint64_t)(v21 & 0xfffffff) * 1296;
                v27 = (uint64_t)(v24 >> 4) * 1296 + (v24 & 0xf) * 80;
                if (v27 == v26) {
                    return;
                }
                v28 = v27 + 16;
                do {
                    *(uint32_u *)local_6c = 0xffffffff;
                    v29 = *(uint64_u *)(*(uint64_u *)v2 + 168);
                    if (v29 != (uint64_t)class_1462e6510__vf21) {
                        v30 = (struct s_1400746e0_0 *)((fn_t)v29)(v2, v27);
                    } else {
                        v30 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
                    }
                    v31 = v22 + v28;
                    sub_1400746e0(v30, *(uint32_u *)(v31 + 16), local_6c);
                    v32 = *(uint32_u *)local_6c;
                    if (v32 != -1) {
                        v33 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + 8);
                        if (v33 != 0) {
                            v34 = *(uint32_u *)(v31 + 76);
                            v35 = *(ptr_u *)(*(uint64_u *)&local_6c[4] + 16);
                            v36 = (uint8_t)v34 & 0x7f;
                            v37 = v34 >> 7;
                            for (;;) {
                                v38 = v37 & (v33 - 1);
                                v39 = v35 + (uint64_t)v38 * 1040;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v41 != 0) {
                                    v42 = (uint16_t)v41;
                                    do {
                                        v43 = ctz32(v42);
                                        if (*(uint32_u *)(v39 + 16 + (v43 << 6)) != v34) goto continue_14545361f;
                                        v44 = (v38 << 4) | v43;
                                        v45 = v44 != -1 ? ((v43 & 0xf) << 6) + ((uint64_t)v35 + (uint64_t)(v44 >> 4) * 1040) + 16 : 0;
                                        if (v44 == -1) goto break_b18;
                                        *(uint32_u *)local_54 = 3;
                                        v46 = *(uint32_u *)(v45 + 52);
                                        if (v46 == 0) goto break_b18;
                                        v47 = *(ptr_u *)(v45 + 56);
                                        v48 = 0;
                                        do {
                                            v49 = v48 << 2;
                                            *(uint32_u *)(local_98 + v49 + 76) = *(uint32_u *)(v47 + v49);
                                            v48 = v48 + 1;
                                        } while (v46 != v48);
                                        *(uint32_u *)&local_54[4] = v48;
                                        sub_140a5c600(*(uint64_u *)&local_6c[12], v32, local_54);
                                        sub_140a5c580(v2, v32, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                        goto break_b18;
                                    continue_14545361f:
                                        v50 = (v42 - 1) & v42;
                                        v42 = v50;
                                    } while (v42 != 0);
                                }
                                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                                v37 = v38 + 1;
                            }
                        }
                    }
                break_b18:
                    if (v24 == v23) {
                        v51 = v23;
                        goto continue_b23;
                    }
                    v51 = v24 + 1;
                    for (;;) {
                        if (v51 >= v23) {
                            if (v51 == v23) {
                                v51 = v23;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v51 >> 4) * 1296 + (v51 & 0xf)))) break;
                        v51 = v51 + 1;
                    }
                continue_b23:
                    v27 = (v51 & 0xf) * 80;
                    v28 = (uint64_t)(v51 >> 4) * 1296 + v27 + 16;
                    v24 = v51;
                } while (v28 != v26 + 16);
                return;
            continue_145453436:
                v52 = (v16 - 1) & v16;
                v16 = v52;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
