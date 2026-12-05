#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145307830.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140058f30.h"
#include "unsorted/140063c30.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140576e90.h"
#include "unsorted/140576f20.h"
#include "unsorted/140576f70.h"
#include "unsorted/140576fb0.h"
#include "unsorted/140577040.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e92980.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024890.h"
#include "unsorted/145256ba0.h"
#include "unsorted/1452af620.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145307830(struct s_145307830_0 *a1)
{
    void *v1, *v13, *v29, *v30, *v38, *v45, *v51, *v56;
    uint8_t v2, v12;
    struct s_1452578f0_1 *v3, *v4, *v5;
    uint32_t v6, v11, v14, v17, v20, v24, v25, v28, v31, v33, v35, v36, v41, v42, v47, v49, v53, v54,
        v55, v57;
    uint64_t v7, v15, v18, v26, v34, v39, v40, v44, v46, v50, v52;
    struct s_145307830_34 *v8;
    struct s_145307830_33 *v9;
    uint16_t v10;
    struct s_145307830_36 *v16;
    uint128_t v19;
    int32_t v21, v37;
    int64_t v22, v27;
    struct s_145307830_37 *v23;
    struct s_145307830_38 *v32;
    struct s_145307830_39 *v43;
    struct s_145307830_40 *v48;
    uint8_t local_2a1;
    uint64_t local_2a0;
    uint8_t local_298[4];
    uint8_t local_294[4];
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint128_t local_278;
    uint8_t local_268[104];

    v1 = (void *)a1 + 48;
    if (a1->f0x16_8 != 1) {
        v2 = a1->f0x1b_8;
        if (a1->f0x17_8 != 1) {
            v3 = (struct s_1452578f0_1 *)&g_14a1e9da8;
            v4 = (struct s_1452578f0_1 *)&g_14a1eccd8;
        } else {
            v3 = (struct s_1452578f0_1 *)&g_14a1e9438;
            v4 = (struct s_1452578f0_1 *)&g_14a1ec368;
        }
        v5 = v2 != 0 ? v4 : v3;
    } else {
        v5 = a1->f0x1b_8 != 0 ? (struct s_1452578f0_1 *)&g_14a1eb9f8 : (struct s_1452578f0_1 *)&g_14a1e8ac8;
    }
    sub_1452578f0(v1, v5);
    sub_145307db0(v1);
    sub_140576fb0(v1);
    v6 = a1->f0x1348_32;
    v7 = (uint64_t)v6 & 0xffff;
    if (v7 == 0xffff) {
        v8 = NULL;
    } else if ((uint32_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120);
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v6 >> 16;
            v12 = v9->f0x48_16 != 0;
            if (v11 >= v10 || ((v10 != 0) | v12) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_145307830_34 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v13 = (void *)a1 + 4912;
    v14 = a1->f0x1340_32;
    local_278 = *(uint128_t *)v13;
    local_2a1 = (uint8_t)sub_145307d90(&local_278, v14);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)&g_14ab76e54;
    *(uint64_u *)&local_268[88] = 0x20000006d;
    *(uint128_t *)&local_268[64] = 0;
    *(uint64_u *)&local_268[80] = 0;
    *(uint32_u *)&local_268[60] = 0x800000;
    *(uint64_u *)&local_268[96] = v15;
    v16 = (struct s_145307830_36 *)sub_1452afc90(local_268);
    if (v16 != NULL) {
        v16 = (struct s_145307830_36 *)sub_144f93d60(v16->f0x24_32, v16->f0x28_64, 23);
        local_290 = v16 == NULL ? (uint64_t)v16 : (uint64_t)v16 + 8;
    } else {
        local_290 = 0;
    }
    if (a1->f0x1f_8 != 1) {
        *(uint32_u *)local_294 = 0;
        *(uint32_u *)local_298 = 0;
    } else {
        v17 = a1->f0x8_32;
        *(uint32_u *)local_298 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&g_14ab46204 > 0.5f);
        v18 = ((uint64_t (*)(FD_ANYARGS))sub_140576f70)(v17,   &v19);
        *(uint32_u *)local_294 = (v18 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v19) > 60.0f);
    }
    v20 = a1->f0x34_32;
    local_2a0 = v20;
    v21 = v20 - 1;
    if (v21 < 0) {
        v22 = (uint32_t)v21;
    } else {
        v23 = *(ptr_u *)&g_14a922f30;
        v24 = *(uint32_u *)local_298;
        v25 = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 | a1->f0x1a_8);
        v26 = *(uint64_u *)&g_14ab83ec0;
        local_280 = (uint64_t)v13;
        local_288 = v26;
        *(uint32_u *)local_298 = v25;
        local_2a1 = local_2a1 & (v23 != NULL);
        v27 = (uint32_t)v21;
        v28 = local_2a0;
        for (;;) {
            v29 = (void *)a1->f0x38_64;
            v30 = v29 + (v27 << 3);
            v31 = *(uint32_u *)v30;
            v32 = (struct s_145307830_38 *)sub_144e929d0(v31);
            if (v8 != NULL) {
                if ((uint8_t)sub_140576e90((uint8_t)v32->f0x404_32, (uint16_t)v32->f0x418_32, v8->f0xc_32, v8->f0x2b_8) == 0) goto L_b27;
            }
            if (*(uint8_t *)local_298 == 0 || v32->f0x1dc_32 - 7 > 1) {
                if (*(uint8_t *)local_294 != 0) {
                    if (v32->f0x48_f32 - v32->f0x38_f32 > 6.0f) goto L_b27;
                }
                if (a1->f0x15_8 == 1) {
                    v33 = v32->f0x404_32;
                    if (((((uint8_t)v33 & 8) == 0) | (a1->f0x1310_32 == 0)) != 1 || (v33 & 2) != 0) goto L_b27;
                }
                if (local_2a1 != 0) {
                    v34 = v32->f0x60_64;
                    if (v34 != 0) {
                        if (v23->f0x20_8 == 0) {
                            v35 = v23->f0x14_32;
                        } else {
                            v36 = v23->f0x14_32;
                            if (v23->f0x21_8 == 1) {
                                v35 = v36;
                            } else {
                                v37 = v36 - 1;
                                if (v37 < 0) goto L_b21;
                                v38 = (void *)v23->f0x18_64;
                                v39 = 0;
                                v40 = (uint32_t)v37;
                                for (;;) {
                                    v41 = (uint32_t)(v39 + v40) >> 1;
                                    v42 = *(uint32_u *)(v38 + ((uint64_t)v41 << 2));
                                    v43 = (struct s_145307830_39 *)(local_288 + v42);
                                    v44 = *(uint64_u *)((v42 != 0 ? (uint64_t)v43 : (uint64_t)v42) + 32);
                                    if (v44 == v34) goto L_b49;
                                    if (v44 > v34) {
                                        v40 = v41 - 1;
                                    } else {
                                        v39 = v41 + 1;
                                    }
                                    if ((int32_t)v39 > (int32_t)v40) goto L_b21;
                                }
                            }
                        }
                        if (v35 == 0) goto L_b21;
                        v45 = (void *)v23->f0x18_64;
                        v46 = 0;
                        for (;;) {
                            v47 = *(uint32_u *)(v45 + v46);
                            v43 = (struct s_145307830_39 *)(local_288 + v47);
                            if (*(uint64_u *)((v47 != 0 ? (uint64_t)v43 : (uint64_t)v47) + 32) == v34) break;
                            v46 = v46 + 4;
                            if ((uint64_t)v35 << 2 == v46) goto L_b21;
                        }
                    L_b49:
                        if (v43 != NULL && v43->f0x19_8 == 1) {
                            v48 = (struct s_145307830_40 *)sub_1401ec9a0(v43->f0x10_64);
                            if ((uint8_t)sub_140576f20(local_280, v48->f0x4_32, v48->f0x8_64) != 0) goto L_b27;
                        }
                    }
                }
            L_b21:
                if (local_290 != 0) {
                    v49 = *(uint32_u *)(local_290 + 4);
                    if (v49 != 0) {
                        v50 = v32->f0x60_64;
                        v51 = *(ptr_u *)(local_290 + 8);
                        v52 = 0;
                        do {
                            if (*(uint64_u *)(v51 + v52) == v50) goto L_b27;
                            v52 = v52 + 8;
                        } while ((uint64_t)v49 << 3 != v52);
                    }
                }
                if ((uint32_t)sub_145024890(a1->f0x9a4_32, a1->f0x9a8_64, v31) == -1) goto continue_b23;
            }
        L_b27:
            v53 = local_2a0;
            if (v53 != v28) {
                *(uint64_u *)v30 = *(uint64_u *)(v29 + ((uint64_t)(v53 - 1) << 3));
                v53 = a1->f0x34_32;
            }
            v54 = v53 - 1;
            local_2a0 = v54;
            a1->f0x34_32 = v54;
        continue_b23:
            v22 = v27 - 1;
            if (v27 > 0) {
                v28 = v27;
                v27 = v22;
            } else {
                break;
            }
        }
    }
    if (a1->f0x1b_8 == 0) {
        a1->f0x2c_8 = 1;
        return v22;
    }
    v22 = sub_140577040();
    if ((uint8_t)v22 != 0) {
        a1->f0x2c_8 = 1;
        return v22;
    }
    v22 = *(uint64_u *)&g_14ab56e38;
    if (v22 == 0) {
        a1->f0x2c_8 = 1;
        return v22;
    }
    v22 = sub_144dd7510(*(uint32_u *)(v22 + 156));
    if (v22 == 0) {
        a1->f0x2c_8 = 1;
        return v22;
    }
    v55 = a1->f0x34_32;
    v56 = (void *)a1->f0x38_64;
    v22 = sub_145024890(v55, v56, *(uint32_u *)(*(uint64_u *)(v22 + 32) + 92));
    if ((int32_t)v22 >= 0) {
        v57 = v55 - 1;
        if (v57 != (uint32_t)v22) {
            *(uint64_u *)(v56 + ((uint64_t)(uint32_t)v22 << 3)) = *(uint64_u *)(v56 + ((uint64_t)v57 << 3));
            v22 = a1->f0x34_32 - 1;
        }
        a1->f0x34_32 = v22;
    }
    a1->f0x2c_8 = 1;
    return v22;
}

int8_t sub_145307d90(void *a1, uint32_t a2)
{
    return (*(uint128_t *)a1 != 0) | (a2 != 0);
}

void sub_145307db0(struct s_145307db0_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8, v9;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = v2;
        v6 = v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        if ((~v7 & 0x3fffff) != 0) {
            if ((uint8_t)sub_144e92980(v7, 1) != 0) goto continue_b4;
        }
        v8 = v3 - 1;
        if (v8 != v2) {
            *(uint64_u *)v6 = *(uint64_u *)(v4 + ((uint64_t)v8 << 3));
            v5 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v5;
        v2 = v2 - 1;
        v3 = v5;
    continue_b4:
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < v3);
    return;
}
