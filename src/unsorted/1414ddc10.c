#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414ddc10.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1404a2380.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/14115aa20.h"
#include "unsorted/14115b220.h"
#include "unsorted/142d01e40.h"
#include "unsorted/142d01fa0.h"
#include "unsorted/142d02070.h"
#include "unsorted/142d02120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14506ce90.h"

void sub_1414ddc10(struct s_1414ddc10_0 *a1, void *a2, struct s_1414ddc10_2 *a3, struct s_1414ddc10_3 *a4, uint64_t a5)
{
    struct s_1414ddc10_32 *v1;
    bool v2;
    uint8_t v3, v5;
    void *v4, *v6, *v7, *v8, *v9, *v12, *v14, *v15, *v19, *v20, *v27, *v28, *v35;
    struct s_1414ddc10_33 *v10;
    struct s_1414ddc10_34 *v11;
    uint32_t v13, v18, v21, v23, v25, v31;
    struct s_142d02070_0 *v16;
    struct s_1414ddc10_35 *v17;
    struct s_1414ddc10_36 *v22;
    uint64_t v24, v26, v30, v32, v33, v34;
    struct s_14115b220_0 *v29;
    uint8_t local_158[36];
    uint8_t local_134[12];
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_d8[16];
    uint8_t local_c8[120];

    *(uint32_u *)local_134 = 0xffffffff;
    v1 = (struct s_1414ddc10_32 *)sub_14115abc0(a1, a4, local_134);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)local_120 = 16;
        *(ptr_u *)&local_134[4] = a2;
        v2 = a4 == NULL;
        if (v2) {
            v3 = 0;
        } else {
            v3 = a4->f0x6c_8;
        }
        v4 = (void *)a5;
        v5 = (a3->f0x10_64 != 0) | v3;
        v6 = (void *)a3->f0x8_64;
        if (v6 == NULL) {
            if ((v5 & 1) == 0) goto L_b46;
            if (v2) {
                v7 = (void *)v1 + 32;
            } else {
                v8 = (void *)a4->f0x38_64;
                if (v8 == NULL) {
                    v7 = (void *)v1 + 32;
                } else {
                    v7 = v8 + 280;
                }
            }
        } else {
            *(uint32_u *)v6 = v1->f0x20_32;
            if (!v2) {
                v9 = (void *)a4->f0x38_64;
                if (v9 != NULL) {
                    *(uint32_u *)a3->f0x8_64 = *(uint32_u *)(v9 + 280);
                }
            }
            if ((v5 & 1) == 0) goto L_b46;
            v7 = (void *)a3->f0x8_64;
        }
        v10 = (void *)v1 + 56;
        if (v1->f0x3c_32 == 0) {
            v11 = (struct s_1414ddc10_34 *)sub_1401a3430(*(uint32_u *)v7);
            if (v11 != NULL) {
                v10 = (struct s_1414ddc10_33 *)(v11->f0x84_32 != 0 ? (uint64_t)v11 + 128 : (uint64_t)v10);
            }
        }
        if (v2) {
            v12 = NULL;
        } else {
            v12 = (void *)a4->f0x98_64;
        }
        v13 = v10->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)v10->f0x8_64;
            v15 = v14;
            do {
                v16 = (struct s_142d02070_0 *)sub_142d01fa0(*(uint32_u *)v15);
                if (v16 == NULL) goto continue_b45;
                v17 = (struct s_1414ddc10_35 *)sub_142d02070(v16, v12);
                if (v17 == NULL) goto continue_b45;
                v18 = v17->f0x4_32;
                if (v18 == 0) goto continue_b45;
                v19 = (void *)v17->f0x8_64;
                v20 = v19;
                do {
                    v21 = *(uint32_u *)v20;
                    if (v21 == 0) goto continue_1414dddfe;
                    v22 = (struct s_1414ddc10_36 *)a3->f0x10_64;
                    if (v22 != NULL) {
                        v23 = v22->f0x4_32;
                        if (v23 != v22->f0x0_32) {
                            if (v23 != 0) {
                                v24 = 0;
                                do {
                                    if (*(uint32_u *)((void *)v22 + v24 + 8) == v21) goto L_1414dddbd;
                                    v24 = v24 + 4;
                                } while ((uint64_t)v23 << 2 != v24);
                            }
                            v22->f0x4_32 = v23 + 1;
                            *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 2) + 8) = v21;
                        }
                    }
                L_1414dddbd:
                    if (a4->f0x6c_8 != 1) goto continue_1414dddfe;
                    v25 = *(uint32_u *)&local_120[4];
                    if (v25 == *(uint32_u *)local_120) goto continue_1414dddfe;
                    if (v25 != 0) {
                        v26 = 0;
                        do {
                            if (*(uint32_u *)(local_158 + v26 + 64) == v21) goto continue_1414dddfe;
                            v26 = v26 + 4;
                        } while ((uint64_t)v25 << 2 != v26);
                    }
                    *(uint32_u *)&local_120[4] = v25 + 1;
                    *(uint32_u *)(local_158 + ((uint64_t)v25 << 2) + 64) = v21;
                continue_1414dddfe:
                    v20 = v20 + 4;
                } while ((uint64_t)v20 != (uint64_t)v19 + ((uint64_t)v18 << 2));
            continue_b45:
                v15 = v15 + 4;
            } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v13 << 2));
        }
    L_b46:
        if (v4 != NULL) {
            *(uint32_u *)v4 = (uint32_t)sub_142d02120(a1->f0x10_64, a1->f0x18_16, *(uint32_u *)local_134);
        }
        v27 = (void *)a3->f0x0_64;
        v28 = *(ptr_u *)&local_134[4];
        if (((v27 == NULL) | (a3->f0x8_64 == 0)) == 0) {
            if (sub_14506ce90(v1, 0) == 0) {
                v29 = (struct s_14115b220_0 *)sub_1401a3430(*(uint32_u *)a3->f0x8_64);
                if (v29 != NULL) {
                    *(uint128_t *)local_c8 = 0;
                    *(uint64_u *)&local_c8[16] = 0;
                    *(uint32_u *)&local_c8[24] = 0xffffffff;
                    *(uint64_u *)&local_c8[72] = 0;
                    *(uint32_u *)&local_c8[80] = 0;
                    *(v256_u *)&local_c8[28] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_c8[60] = 0;
                    *(uint64_u *)&local_c8[88] = 0;
                    *(uint8_t *)&local_c8[96] = 0;
                    *(uint32_u *)&local_c8[97] = 1;
                    *(uint128_u *)&local_c8[104] = 0;
                    *(uint128_t *)local_d8 = 0;
                    sub_142d01e40(local_c8, local_d8, a4, local_120);
                    v30 = *(uint64_u *)&local_d8[8];
                    v31 = *(uint32_u *)&local_d8[4];
                    *(uint64_u *)&local_c8[56] = v30;
                    *(uint32_u *)&local_c8[64] = v31;
                    if (v2) {
                        v32 = 0;
                    } else {
                        v32 = a4->f0x98_64;
                    }
                    *(uint64_u *)&local_c8[112] = v32;
                    sub_1400bf7d0(v1, &local_128);
                    v33 = sub_14115b220(v29, local_128, local_c8);
                    if (v33 == 0) {
                        if (*(uint8_t *)&local_c8[96] == 1) {
                            *(uint64_u *)v28 = 0;
                            if (v30 == 0) {
                                return;
                            }
                            sub_144d9c130(v30);
                            return;
                        }
                    } else {
                        *(uint64_u *)a3->f0x0_64 = *(uint64_u *)v33;
                    }
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
            }
            v27 = (void *)a3->f0x0_64;
        }
        if (v27 != NULL && *(uint64_u *)v27 == 0) {
            v34 = sub_14506ce90(v1, 1);
            *(uint64_u *)a3->f0x0_64 = v34;
        }
        v35 = (void *)a3->f0x18_64;
        if (v35 != NULL) {
            *(uint32_u *)v35 = v1->f0x1c_32;
        }
        sub_1400bf7d0(v1, v28);
    }
    return;
}
