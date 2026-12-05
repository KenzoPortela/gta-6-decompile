#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c12900.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140575e70.h"
#include "unsorted/14066e510.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140999dc0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/141363ea0.h"
#include "unsorted/141a11e30.h"
#include "unsorted/142125850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f37d70.h"
#include "unsorted/145033d30.h"
#include "unsorted/145447430.h"

void sub_142c12900(struct s_142c12900_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v13, v17;
    struct s_142c12900_32 *v2;
    struct s_140999dc0_0 *v4;
    uint64_t v7, v9, v15, v18, v20, v21;
    void *v10, *v11, *v14;
    struct s_142c12900_33 *v12;
    struct s_142c12900_34 *v16;
    struct s_142c12900_35 *v19;
    uint8_t local_360[16];
    uint8_t local_350[256];
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = a1->f0x48_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7ee48;
    v3 = a1->f0x4c_32;
    v4 = (struct s_140999dc0_0 *)sub_144f37d70(v2->f0x0_32, v2->f0x8_64, v1, v3);
    if (v4 == NULL) {
        v5 = v1;
        v6 = v3;
        v7 = v3;
    } else {
        *(ptr_u *)&local_360[8] = local_350;
        *(uint64_u *)local_360 = 32;
        sub_145447430(v4, local_360);
        v8 = *(uint32_u *)&local_360[4];
        *(ptr_u *)&local_250[8] = local_240;
        *(uint64_u *)local_250 = 128;
        if (v8 == 0) {
            v9 = (uint64_t)local_240;
        } else {
            v10 = *(ptr_u *)&local_360[8];
            v11 = v10;
            do {
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b12;
                sub_142c12af0(v12->f0x38_64, local_250);
                v13 = *(uint32_u *)&local_250[4];
                if (v13 == 0) goto continue_b12;
                v14 = *(ptr_u *)&local_250[8];
                v15 = 0;
                v16 = *(ptr_u *)&g_14abbf348;
                do {
                    v17 = *(uint32_u *)(v14 + v15);
                    v18 = v16->f0x28_64 + ((uint32_t)(uint16_t)v17 << 4);
                    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b11;
                    v19 = *(ptr_u *)v18;
                    if (v19 == NULL) goto continue_b11;
                    v20 = v19->f0x48_64;
                    if (((v20 == 0) | ((v19->f0x154_8 & 1) == 0)) == 0) {
                        sub_141363ea0(v20, 0);
                        v16 = *(ptr_u *)&g_14abbf348;
                    }
                continue_b11:
                    v15 = v15 + 4;
                } while ((uint64_t)v13 << 2 != v15);
            continue_b12:
                v11 = v11 + 8;
            } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v8 << 3));
            v9 = *(uint64_u *)&local_250[8];
        }
        *(uint32_u *)&local_360[4] = 0;
        sub_140999dc0(v4);
        *(uint32_u *)&local_250[4] = 0;
        if (((v9 == 0) | ((uint64_t)local_240 == v9)) == 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)&local_360[4] = 0;
        v21 = *(uint64_u *)&local_360[8];
        if ((uint64_t)local_350 != v21 && v21 != 0) {
            sub_144d9c130(v21);
        }
        v2 = *(ptr_u *)&g_14ab7ee48;
        v5 = a1->f0x48_32;
        v6 = a1->f0x4c_32;
        v7 = __clobbered_r9;
    }
    sub_14099fde0(v2, v5, v6, (v7 & 0xffffffffffffff00) | 1);
    a1->f0x48_64 = 0xffffffff003fffff;
    return;
}

void sub_142c12af0(struct s_142c12b30_1 *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_18;
    uint8_t local_10[16];

    local_18 = (uint64_t)a1;
    if (a1 != NULL) {
        v1 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
        *(ptr_u *)local_10 = &local_18;
        *(uint64_u *)&local_10[8] = a2;
        sub_142c12b30(v1, a1, local_10);
    }
    return;
}

void sub_142c12b30(struct s_142c12b30_0 *a1, struct s_142c12b30_1 *a2, uint64_t a3)
{
    uint16_t v1, v4, v5, v8, v9, v10, v13;
    int16_t v2, v6;
    struct s_142c12b30_32 *v3;
    struct s_142c12b30_33 *v7;
    struct s_142c12b30_34 *v11;
    uint64_t v12;
    struct s_142c12b30_35 *v14;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = a2->f0x10_32;
    *(uint8_t *)&local_30[4] = 0;
    *(uint64_u *)&local_30[8] = a3;
    v1 = a2->f0x132_16;
    v2 = v1;
    while (v2 != -1) {
        v3 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v2 << 4));
        v4 = v3->f0x28_16;
        if (v3->f0x16_8 == 0) {
            sub_142c12c20(local_30, v3);
        }
        v2 = v4;
    }
    v5 = a2->f0x134_16;
    v6 = v5;
    while (v6 != -1) {
        v7 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v6 << 4));
        v8 = v7->f0x2a_16;
        if (v7->f0x16_8 != 0) goto continue_b10;
        if (v7->f0x18_32 != v7->f0x20_32) {
            sub_142c12c20(local_30, v7);
        }
    continue_b10:
        v6 = v8;
    }
    v9 = a2->f0x136_16;
    if (v9 == 0xffff) {
        return;
    }
    v10 = v9;
    do {
        v11 = (struct s_142c12b30_34 *)sub_145033d30();
        v12 = v11->f0x8_64 + v10 * v11->f0x14_32;
        v13 = *(uint16_u *)(v12 + 72);
        v14 = *(ptr_u *)(v12 + 48);
        if (v14->f0x16_8 == 0) {
            sub_142c12c20(local_30, v14);
        }
        v10 = v13;
    } while (v10 != 0xffff);
    return;
}

uint64_t sub_142c12c20(struct s_142c12c20_0 *a1, struct s_142c12c20_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3, v8, v12, v14, v17, v19, v28, v32, v38, v42, v46;
    uint64_t v4, v15, v24, v25, v39;
    int64_t v5, v35;
    struct s_142c12c20_46 *v6;
    struct s_142c12c20_47 *v7;
    struct s_142c12c20_48 *v9;
    struct s_142c12c20_37 *v10, *v30, *v44;
    struct s_142c12c20_39 *v11, *v31, *v45;
    void *v13, *v20, *v33, *v47;
    struct s_142c12c20_51 *v16;
    struct s_142c12c20_52 *v18;
    int32_t v21;
    uint16_t v22, v36;
    struct s_142c12c20_32 *v23;
    struct s_142c12c20_34 *v26;
    struct s_142c12c20_35 *v27;
    struct s_142c12c20_36 *v29;
    struct s_142c12c20_40 *v34;
    struct s_142c12c20_41 *v37;
    struct s_142c12c20_42 *v40;
    struct s_142c12c20_43 *v41;
    struct s_142c12c20_44 *v43;

    v1 = a2->f0x14_8 & 0x1f;
    if (v1 != 17) {
        v2 = a2->f0x18_64;
        v3 = a1->f0x0_32;
        if (v3 != v2) {
            v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
                v5 = v3;
            } else {
                v6 = *(ptr_u *)v4;
                if (v6 == NULL) {
                    v5 = v3;
                } else {
                    v7 = (struct s_142c12c20_47 *)v6->f0x48_64;
                    if (((v7 == NULL) | ((v6->f0x154_8 & 1) == 0)) != 0 || v7->f0x30_8 != 4 || (v8 = v6->f0x155_8, (((v8 & 0xfffffffe) != 2) & (v8 - 11 > 5)) != 0)) {
                        v5 = v3;
                    } else {
                        v9 = (struct s_142c12c20_48 *)v6->f0x170_64;
                        if (v9 == NULL) {
                            v5 = v3;
                        } else {
                            v10 = (struct s_142c12c20_37 *)a1->f0x8_64;
                            if (v9->f0x4a8_32 != *(uint32_u *)(*(uint64_u *)v10->f0x0_64 + 16)) {
                                v5 = v3;
                            } else {
                                v11 = (struct s_142c12c20_39 *)v10->f0x8_64;
                                v12 = v11->f0x4_32;
                                v13 = (void *)v11->f0x8_64;
                                v11->f0x4_32 = v12 + 1;
                                *(uint32_u *)(v13 + ((uint64_t)v12 << 2)) = v2;
                                v5 = a1->f0x0_32;
                            }
                        }
                    }
                }
            }
        } else {
            v5 = v2;
        }
        v14 = a2->f0x20_64;
        if ((uint32_t)v5 == v14) {
            return v5;
        }
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v15 = v5 + (uint64_t)((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            return v5;
        }
        v5 = *(uint64_u *)v15;
        if (v5 == 0) {
            return v5;
        }
        v16 = *(ptr_u *)(v5 + 72);
        if (((v16 == NULL) | ((*(uint8_t *)(v5 + 340) & 1) == 0)) == 0 && v16->f0x30_8 == 4 && (v17 = *(uint8_t *)(v5 + 341), (((v17 & 0xfffffffe) != 2) & (v17 - 11 > 5)) == 0)) {
            v18 = *(ptr_u *)(v5 + 368);
            if (v18 != NULL) {
                v5 = a1->f0x8_64;
                if (v18->f0x4a8_32 == *(uint32_u *)(*(uint64_u *)*(uint64_u *)v5 + 16)) {
                    v5 = *(uint64_u *)(v5 + 8);
                    v19 = *(uint32_u *)(v5 + 4);
                    v20 = *(ptr_u *)(v5 + 8);
                    *(uint32_u *)(v5 + 4) = v19 + 1;
                    *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = v14;
                }
            }
        }
    } else {
        v21 = a2->f0x24_32;
        if (v21 < 1) {
            return (rax & 0xffffffffffffff00) | v1;
        }
        v22 = *(uint16_u *)a2->f0x28_64;
        v23 = (struct s_142c12c20_32 *)sub_145033d30();
        v5 = *(uint64_u *)(v23->f0x8_64 + v22 * v23->f0x14_32 + 56);
        if (a1->f0x0_32 == (uint32_t)v5) {
            v24 = (uint32_t)v21;
        } else {
            v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v25 + 8) != (uint16_t)((uint64_t)v5 >> 16)) {
                v24 = (uint32_t)v21;
            } else {
                v26 = *(ptr_u *)v25;
                if (v26 == NULL) {
                    v24 = (uint32_t)v21;
                } else {
                    v27 = (struct s_142c12c20_35 *)v26->f0x48_64;
                    if (((v27 == NULL) | ((v26->f0x154_8 & 1) == 0)) != 0 || v27->f0x30_8 != 4 || (v28 = v26->f0x155_8, (((v28 & 0xfffffffe) != 2) & (v28 - 11 > 5)) != 0)) {
                        v24 = (uint32_t)v21;
                    } else {
                        v29 = (struct s_142c12c20_36 *)v26->f0x170_64;
                        if (v29 == NULL) {
                            v24 = (uint32_t)v21;
                        } else {
                            v30 = (struct s_142c12c20_37 *)a1->f0x8_64;
                            if (v29->f0x4a8_32 != *(uint32_u *)(*(uint64_u *)v30->f0x0_64 + 16)) {
                                v24 = (uint32_t)v21;
                            } else {
                                v31 = (struct s_142c12c20_39 *)v30->f0x8_64;
                                v32 = v31->f0x4_32;
                                v33 = (void *)v31->f0x8_64;
                                v31->f0x4_32 = v32 + 1;
                                *(uint32_u *)(v33 + ((uint64_t)v32 << 2)) = v5;
                                v24 = a2->f0x24_32;
                            }
                        }
                    }
                }
            }
        }
        if ((int32_t)v24 < 2) {
            return v5;
        }
        v34 = *(ptr_u *)&g_14abbf348;
        v35 = 1;
        do {
            if (a1->f0x4_8 == 0 && (uint64_t)v35 != (uint32_t)(v24 - 1)) goto continue_b24;
            v36 = *(uint16_u *)(a2->f0x28_64 + (v35 << 1));
            v37 = (struct s_142c12c20_41 *)sub_145033d30();
            v38 = *(uint64_u *)(v37->f0x8_64 + v36 * v37->f0x14_32 + 56);
            if (a1->f0x0_32 == v38) goto continue_b24;
            v39 = v34->f0x28_64 + ((uint32_t)(uint16_t)v38 << 4);
            if (*(uint16_u *)(v39 + 8) != (uint16_t)(v38 >> 16)) goto continue_b24;
            v40 = *(ptr_u *)v39;
            if (v40 == NULL) goto continue_b24;
            v41 = (struct s_142c12c20_43 *)v40->f0x48_64;
            if (((v41 == NULL) | ((v40->f0x154_8 & 1) == 0)) != 0 || v41->f0x30_8 != 4 || (v42 = v40->f0x155_8, (((v42 & 0xfffffffe) != 2) & (v42 - 11 > 5)) != 0)) goto continue_b24;
            v43 = (struct s_142c12c20_44 *)v40->f0x170_64;
            if (v43 == NULL) goto continue_b24;
            v44 = (struct s_142c12c20_37 *)a1->f0x8_64;
            if (v43->f0x4a8_32 == *(uint32_u *)(*(uint64_u *)v44->f0x0_64 + 16)) {
                v45 = (struct s_142c12c20_39 *)v44->f0x8_64;
                v46 = v45->f0x4_32;
                v47 = (void *)v45->f0x8_64;
                v45->f0x4_32 = v46 + 1;
                *(uint32_u *)(v47 + ((uint64_t)v46 << 2)) = v38;
                v24 = a2->f0x24_32;
            }
        continue_b24:
            v35 = v35 + 1;
            v5 = (int32_t)v24;
        } while (v35 < v5);
    }
    return v5;
}
