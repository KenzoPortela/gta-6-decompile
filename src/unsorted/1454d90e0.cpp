#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d90e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1424e5520.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bcfbb0.h"

void sub_1454d90e0(struct s_1454d90e0_0 *a1)
{
    struct s_1454d90e0_34 *v1, *v2;
    struct s_1454d90e0_36 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22, v23, v25, v30, v31, v33, v41, v42,
        v59, v65;
    void *v9, *v13, *v32, *v34, *v40, *v44, *v56, *v57;
    uint128_t v10, v14, v45, v46, v48;
    struct s_1454d90e0_38 *v19;
    struct s_1454d90e0_39 *v20;
    struct s_1454d90e0_40 *v21;
    struct s_14519d310_1 *v24, *v47;
    float v26, v29, v38, v50, v51, v52, v53, v55, v58, v60, v62, v64;
    int32_t v27, v28, v35, v36, v37, v39, v43, v54, v61;
    uint64_t v49, v63;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[32];

    if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = (struct s_1454d90e0_34 *)a1->f0x8_64;
    v2 = v1 != NULL ? v1 : (struct s_1454d90e0_34 *)&g_1492e3330;
    v3 = (struct s_1454d90e0_36 *)sub_144fe37f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1454d9221;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = ((struct s_1454d90e0_38 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                v20 = (struct s_1454d90e0_39 *)a1->f0x10_64;
                if (v20 != NULL) {
                    local_11c = 0;
                    *(uint32_u *)local_118 = 0;
                } else {
                    sub_1407674c0(((struct s_1407674c0_0 *)(local_108)), ((struct s_140481920_32 *)(v19->f0x10_64)));
                    v21 = (struct s_1454d90e0_40 *)a1->f0x18_64;
                    if (v21 != NULL) {
                        v22 = v21->f0x8_32;
                        v21->f0x8_32 = v22 - 1;
                        if (v22 == 1) {
                            VCALL(v21, 1)(v21);
                            v23 = v21->f0xc_32;
                            v21->f0xc_32 = v23 - 1;
                            if (v23 == 1) {
                                VCALL(v21, 2)(v21);
                            }
                        }
                    }
                    v20 = ((struct s_14519d240_33 *)(*(ptr_u *)local_108));
                    *(uint128_u *)&a1->f0x10_64 = *(uint128_t *)local_108;
                    local_11c = 0;
                    *(uint32_u *)local_118 = 0;
                    if (v20 == NULL) {
                        return;
                    }
                }
                v24 = (struct s_14519d310_1 *)v20->f0x18_64;
                sub_140767480(v20->f0x14_32, v24, 1, &local_11c, ((uint64_t)(local_108)));
                v25 = (uint32_t)(VCALL(v20, 3)(v20, v24, 1, &local_11c)   - 1);
                sub_140767480(v20->f0x14_32, ((void *)(v20->f0x18_64)), v25, local_118, ((uint64_t)(local_108)));
                v26 = *(float_u *)local_118;
                v27 = a1->f0xd4_32;
                if (v27 < 1) {
                    v28 = v27;
                } else {
                    v29 = v26 * 0.10471976f;
                    v30 = 0;
                    v28 = v27;
                    do {
                        v31 = a1->f0x44_32;
                        if (v31 <= v30) {
                            v32 = (void *)a1->f0x48_64;
                            a1->f0x44_32 = v31 + 1;
                            *(float_u *)(((char *)(v32)) + ((uint64_t)v31 << 2)) = v29;
                            v33 = a1->f0x34_32;
                            v34 = (void *)a1->f0x38_64;
                            a1->f0x34_32 = v33 + 1;
                            *(float_u *)(((char *)(v34)) + ((uint64_t)v33 << 2)) = v29;
                            v28 = a1->f0xd4_32;
                        }
                        v35 = v30 + 1;
                        v30 = v35;
                    } while ((int32_t)v30 < v28);
                }
                v36 = a1->f0xe8_32;
                v37 = v28 - 1;
                if (v36 >= v37) {
                    return;
                }
                v38 = as_f32(local_11c);
                if (!(v26 > v38)) {
                    v39 = v36;
                } else {
                    v40 = (void *)a1->f0x28_64;
                    v41 = v20->f0x14_32;
                    *(ptr_u *)&local_118[8] = a1;
                    *(ptr_u *)&local_108[24] = v2;
                    *(uint32_u *)&local_118[4] = v36;
                    v42 = v36;
                    do {
                        v43 = v42 + 1;
                        v44 = *(ptr_u *)(*(uint64_u *)&local_118[8] + 56);
                        v45 = (uint128_t)as_u32(v26);
                        v46 = (uint128_t)as_u32((v26 - v38) * 0.05f);
                        do {
                            v47 = (struct s_14519d310_1 *)v20->f0x18_64;
                            v48 = sub_14519d310(v41, v47, v45);
                            v49 = (uint64_t)v42 << 2;
                            v50 = *(float_u *)(((char *)(v40)) + v49);
                            v51 = *(float_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v43 << 2));
                            if (v50 * as_f32((uint32_t)v48) > v51 * as_f32((uint32_t)sub_14519d310(v41, v47, v51 * as_f32((uint32_t)v45) / v50))) {
                                v52 = as_f32((uint32_t)v46) + as_f32((uint32_t)v45);
                                *(float_u *)(((char *)(v44)) + v49) = 0.10471976f * v52;
                                if (1.0f >= as_f32((uint32_t)v46)) break;
                                v45 = insert128(v46, as_u32(v52), 0, 32);
                                v46 = insert128(v46, as_u32(as_f32((uint32_t)v46) * 0.5f), 0, 32);
                            }
                            v53 = as_f32((uint32_t)v45) - as_f32((uint32_t)v46);
                            v45 = insert128(v45, as_u32(v53), 0, 32);
                        } while (v53 > v38);
                        v42 = v43;
                    } while ((int32_t)v42 < v37);
                    v54 = *(uint32_u *)&local_118[4];
                    if (v54 >= v37) {
                        return;
                    }
                    a1 = ((struct s_1402c61c0_0 *)(*(ptr_u *)&local_118[8]));
                    v2 = ((struct s_1402c61c0_34 *)(*(ptr_u *)&local_108[24]));
                    v39 = v54;
                }
                v55 = as_f32(local_11c);
                v56 = (void *)a1->f0x28_64;
                v57 = (void *)a1->f0x48_64;
                v58 = v26 - v55;
                v59 = v37;
                for (;;) {
                    v60 = v2->f0x54_f32;
                    v61 = v59 - 1;
                    v62 = v2->f0x5c_f32;
                    v63 = (uint64_t)(uint32_t)v61 << 2;
                    v64 = f32_fma(v58, as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60))), v55) * *(float_u *)(((char *)(v56)) + ((uint64_t)v59 << 2)) / *(float_u *)(((char *)(v56)) + v63);
                    *(float_u *)(((char *)(v57)) + v63) = f32_fma(f32_fma(v58, as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62))), v55 - v64), 0.6f, v64) * 0.10471976f;
                    if (v61 <= v39) {
                        return;
                    }
                    v59 = v61;
                }
            continue_1454d9221:
                v65 = (v16 - 1) & v16;
                v16 = v65;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
