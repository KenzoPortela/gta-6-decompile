#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145070b70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401acbb0.h"
#include "unsorted/1401acc30.h"
#include "unsorted/1401accf0.h"
#include "unsorted/1401acee0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141301640.h"
#include "unsorted/145071070.h"
#include "unsorted/1455411a0.h"

int8_t sub_145070b70(struct s_145070b70_0 *a1, float a2, struct s_145070b70_2 *a3, float a4)
{
    struct s_145070b70_32 *v1, *v9, *v12;
    struct s_145070b70_33 *v2, *v11, *v13, *v54;
    uint32_t v3, v8, v14, v15, v16, v18, v21, v22, v25, v26, v27, v28, v31, v33, v37, v39, v41, v42, v48,
        v49, v50, v55, v56;
    float v4, v6;
    uint64_t v5, v7, v10, v32, v35, v36, v40, v52, v53;
    struct s_145070b70_34 *v17;
    void *v19, *v23, *v29, *v30, *v44;
    uint128_t v20, v24, v51;
    uint16_t v34;
    struct s_1455411a0_1 *v38;
    struct s_145070b70_35 *v43, *v45;
    struct s_145070b70_36 *v46, *v47;
    uint64_t local_78;
    uint32_t local_6c;

    v1 = (struct s_145070b70_32 *)a3->f0x18_64;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_145070b70_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
        }
    }
    sub_1401acbb0(a3);
    a3->f0x20_32 = *(uint32_u *)((void *)a1 + ((uint64_t)(a2 != 0.0f) << 3) + 120);
    a3->f0x8_f32 = a2;
    v3 = a1->f0x50_32;
    if (((uint8_t)v3 & 1) == 0) {
        a3->f0xc_f32 = a4;
        a1->f0x84_32 = 0;
    } else {
        if (a2 != 0.0f) {
            if (!(a2 > 0.0f)) {
                a3->f0xc_f32 = a4;
                goto L_b8;
            }
        } else if (((uint8_t)v3 & 2) == 0) {
            a3->f0xc_f32 = a4;
            goto L_b8;
        }
        v4 = a1->f0x58_f32;
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (a1->f0x5c_f32 - v4) * 3.051851e-5f;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a3->f0xc_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v4);
    }
L_b8:
    v8 = a1->f0x44_32;
    local_6c = v8;
    v9 = (struct s_145070b70_32 *)a1->f0x48_64;
    if (v9 != NULL) {
        if (a3->f0x18_64 == (uint64_t)v9) {
            v10 = v8;
        } else {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v11 = (struct s_145070b70_33 *)v9->f0x18_64;
            if (v11 != NULL) {
                v11->f0x10_32 = v11->f0x10_32 + 1;
            }
            v12 = (struct s_145070b70_32 *)a3->f0x18_64;
            if (v12 != NULL) {
                v13 = (struct s_145070b70_33 *)v12->f0x18_64;
                v14 = v12->f0x10_32;
                v12->f0x10_32 = v14 - 1;
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1, __noarg, (void *)a3 + 24);
                }
                if (v13 == NULL) {
                    a3->f0x18_64 = (uint64_t)v9;
                    v10 = v8;
                } else {
                    v15 = v13->f0x10_32;
                    v13->f0x10_32 = v15 - 1;
                    if (v15 != 1) {
                        a3->f0x18_64 = (uint64_t)v9;
                        v10 = v8;
                    } else {
                        VCALL(v13, 0)(v13, 1, __noarg, (void *)a3 + 24);
                        a3->f0x18_64 = (uint64_t)v9;
                        v10 = v8;
                    }
                }
            } else {
                a3->f0x18_64 = (uint64_t)v9;
                v10 = v8;
            }
        }
    } else {
        v16 = a1->f0x40_32;
        if (v16 == 0) {
            v10 = v8;
        } else {
            v17 = *(ptr_u *)&g_14ab73ae8;
            v18 = v17->f0x20_32;
            if (v18 == 0) {
                v10 = v8;
            } else {
                v19 = (void *)v17->f0x28_64;
                local_78 = (uint64_t)&a3->f0x18_64;
                v20 = (uint8_t)v16 & 0x7f;
                v21 = v16 >> 7;
                for (;;) {
                    v22 = v21 & (v18 - 1);
                    v23 = v19 + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v23 + 16 + (v27 << 4)) != v16) goto continue_145070c9f;
                            v28 = (v22 << 4) | v27;
                            if (v28 == -1) {
                                v10 = v8;
                                goto break_b17;
                            }
                            v29 = (void *)((v28 != -1 ? ((v27 & 0xf) << 4) + ((uint64_t)v19 + (uint64_t)(v28 >> 4) * 272) + 16 : 0) + 4);
                            if (((v8 == 0) | (uint8_t)((v3 & 4) >> 2)) != 1) {
                                if (((uint8_t)v3 & 8) != 0) {
                                    v30 = (void *)v17->f0x98_64;
                                    v31 = (uint32_t)sub_141301640(v17->f0x90_32, v30, v8);
                                    v32 = v31 != -1 ? (uint64_t)(v31 >> 4) * 400 + (uint64_t)v30 + (uint64_t)(v31 & 0xf) * 24 + 16 : 0;
                                    if (v31 == -1) {
                                        v33 = v8;
                                        v10 = v33;
                                        goto break_b17;
                                    }
                                    v34 = *(uint16_u *)(v32 + 16);
                                    if (v34 == 0) {
                                        v10 = v8;
                                        goto break_b17;
                                    }
                                    v35 = *(uint64_u *)&g_146df5b88;
                                    v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v36;
                                    v37 = *(uint32_u *)(*(uint64_u *)(v32 + 8) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v34 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v36 & 0x7fff)) << 2));
                                    local_6c = v37;
                                    v38 = (struct s_1455411a0_1 *)sub_1403854c0(v29, &local_6c);
                                    sub_1455411a0(local_78, v38);
                                    v39 = v37;
                                    v10 = v39;
                                    goto break_b17;
                                }
                                v40 = (uint64_t)&a1->f0x44_32;
                                v41 = v8;
                            } else {
                                sub_1401acee0(a1, v29, &local_6c, v1);
                                v42 = local_6c;
                                if (v42 == 0) {
                                    v10 = 0;
                                    goto break_b17;
                                }
                                v40 = (uint64_t)&local_6c;
                                v41 = v42;
                            }
                            v43 = (struct s_145070b70_35 *)sub_1403854c0(v29, v40);
                            v44 = (void *)local_78;
                            v45 = *(ptr_u *)v44;
                            if (v45 == v43) {
                                v10 = v41;
                                goto break_b17;
                            }
                            if (v43 != NULL) {
                                v43->f0x10_32 = v43->f0x10_32 + 1;
                                v46 = (struct s_145070b70_36 *)v43->f0x18_64;
                                if (v46 != NULL) {
                                    v46->f0x10_32 = v46->f0x10_32 + 1;
                                }
                                v45 = *(ptr_u *)v44;
                            }
                            if (v45 != NULL) {
                                v47 = (struct s_145070b70_36 *)v45->f0x18_64;
                                v48 = v45->f0x10_32;
                                v45->f0x10_32 = v48 - 1;
                                if (v48 == 1) {
                                    VCALL(v45, 0)(v45, 1);
                                    v44 = (void *)local_78;
                                }
                                if (v47 != NULL) {
                                    v49 = v47->f0x10_32;
                                    v47->f0x10_32 = v49 - 1;
                                    if (v49 == 1) {
                                        VCALL(v47, 0)(v47, 1);
                                        v44 = (void *)local_78;
                                    }
                                }
                            }
                            *(ptr_u *)v44 = v43;
                            v10 = v41;
                            goto break_b17;
                        continue_145070c9f:
                            v50 = (v26 - 1) & v26;
                            v26 = v50;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                        v10 = v8;
                        break;
                    }
                    v21 = v22 + 1;
                }
            }
        }
    }
break_b17:
    sub_1401accf0(a1, v10, (void *)a3 + 16, (void *)a3 + 20);
    v51 = sub_145071070(a1, a3);
    if (as_f32((uint32_t)v51) >= a1->f0x88_f32) {
        v52 = 124;
    } else if ((a1->f0x50_8 & 1) == 0) {
        a3->f0x28_32 = a1->f0x80_32;
        v52 = 132;
    } else {
        v52 = 132;
    }
    a3->f0x24_32 = *(uint32_u *)((void *)a1 + v52);
    sub_1401acc30(a3, a1->f0x60_32, a1->f0x64_32);
    v53 = a3->f0x18_64;
    if (v1 == NULL) {
        return v53 != 0;
    }
    v54 = (struct s_145070b70_33 *)v1->f0x18_64;
    v55 = v1->f0x10_32;
    v1->f0x10_32 = v55 - 1;
    if (v55 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v54 != NULL) {
        v56 = v54->f0x10_32;
        v54->f0x10_32 = v56 - 1;
        if (v56 == 1) {
            VCALL(v54, 0)(v54, 1);
        }
    }
    return v53 != 0;
}
