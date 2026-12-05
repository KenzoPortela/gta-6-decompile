#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415aa770.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140067900.h"
#include "unsorted/140073030.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140450610.h"
#include "unsorted/140765e40.h"
#include "unsorted/1409ce280.h"
#include "unsorted/1410f3750.h"
#include "unsorted/1411d95f0.h"
#include "unsorted/1413db550.h"
#include "unsorted/141414230.h"
#include "unsorted/1416670a0.h"
#include "unsorted/1416cff10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145058700.h"
#include "unsorted/145058cd0.h"
#include "unsorted/14523e810.h"
#include "unsorted/14523ea30.h"
#include "unsorted/1456e20b0.h"
#include "unsorted/1457780a0.h"
#include "unsorted/145ef4c10.h"
#include "unsorted/145ef4cb0.h"

void class_146544790::sub_1415aa770()
{
    uint8_t v1;

    v1 = *(uint8_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 250);
    if (v1 == 1) {
        this->sub_1415aaed0();
        this->sub_1415aa7c0(); return;
    }
    if ((uint8_t)(v1 - 5) > 1) {
        return;
    }
    this->sub_1415aa980(); return;
}

void class_146544790::sub_1415aa7c0()
{
    struct s_1415aa7c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_1415aa7c0_34 *v17;
    struct s_1415aa7c0_33 *v18, *v20;

    v1 = (struct s_1415aa7c0_32 *)sub_144fe37f0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104);
        v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)v1->f0x38_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1415aa866;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b9;
                    v17 = ((struct s_1403b7d80_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3))));
                    if (v17 == NULL) goto break_b9;
                    v18 = (struct s_1415aa7c0_33 *)this->f0x310_64;
                    if (v18 == NULL) {
                        v18 = (struct s_1415aa7c0_33 *)sub_144f97130(752);
                        if (v18 != NULL) {
                            sub_141667300(((struct s_1403b7d80_0 *)(v18)));
                        }
                        this->f0x310_64 = (uint64_t)v18;
                    }
                    v18->f0x0_32 = v17->f0x20_32;
                    v18->f0x34_64 = v17->f0x24_64;
                    v18->f0x30_32 = v17->f0x38_32;
                    v18->f0x28_32 = v17->f0x50_32;
                    v18->f0x10_32 = v17->f0x44_32;
                    v18->f0x14_32 = v17->f0x3c_32;
                    v18->f0xc_32 = v17->f0x30_32;
                    v18->f0x18_32 = v17->f0x34_32;
                    v18->f0x20_64 = v17->f0x48_64;
                    return;
                continue_1415aa866:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b9:
    v20 = (struct s_1415aa7c0_33 *)this->f0x310_64;
    if (v20 != NULL) {
        sub_1416cff10(((struct s_1403b7d80_0 *)(v20)));
        sub_144d9c130(((uint64_t)(v20)));
        this->f0x310_64 = 0;
    }
    return;
}

void class_146544790::sub_1415aa980()
{
    void *v1, *v8, *v12, *v26, *v30, *v45;
    struct s_1415aa980_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v28,
        v29, v32, v33, v34, v35, v37, v38, v39, v40, v41, v43, v44, v47, v48, v49, v50, v52;
    uint128_t v9, v13, v27, v31, v42, v46;
    struct s_1415aa980_33 *v18;
    struct s_1415ab2f0_2 *v36;
    uint64_t v51;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1415aa980_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v2->f0x38_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1415aaa29;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_b11;
                    v18 = ((struct s_1415aa980_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                    if (v18 == NULL) goto break_b11;
                    this->f0x78_32 = 0x411ccccd;
                    this->f0x20_32 = v18->f0xc0_32;
                    this->f0x54_32 = v18->f0xc4_32;
                    this->f0x5c_32 = v18->f0xcc_32;
                    this->f0x48_32 = v18->f0xf0_32;
                    this->f0x30_32 = v18->f0xe4_32;
                    this->f0x2c_32 = v18->f0xd0_32;
                    this->f0x34_32 = v18->f0xdc_32;
                    this->f0x38_32 = v18->f0xd4_32;
                    this->f0x40_64 = v18->f0xe8_64;
                    this->f0x50_32 = v18->f0xd8_32;
                    goto break_b11;
                continue_1415aaa29:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b11:
    sub_1415aacd0(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 32)));
    v20 = v2->f0x30_32;
    if (v20 == 0) {
        return;
    }
    v21 = v20 - 1;
    v22 = *(uint32_u *)(*(uint64_u *)&g_146c4b5c8 + 104);
    v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
    v25 = (v24 >> 16) ^ v24;
    v26 = (void *)v2->f0x38_64;
    v27 = (uint8_t)v25 & 0x7f;
    v28 = v25 >> 7;
    for (;;) {
        v29 = v28 & v21;
        v30 = ((char *)(v26)) + (uint64_t)v29 * 144;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) != v22) goto continue_1415aab98;
                v35 = (v29 << 4) | v34;
                if (v35 == -1) {
                    v36 = NULL;
                    goto break_b21;
                }
                v36 = ((struct s_1415ab2f0_2 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v26)) + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3))));
                goto break_b21;
            continue_1415aab98:
                v37 = (v33 - 1) & v33;
                v33 = v37;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
            v36 = NULL;
            break;
        }
        v28 = v29 + 1;
    }
break_b21:
    v38 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
    v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
    v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
    v41 = (v40 >> 16) ^ v40;
    v42 = (uint8_t)v41 & 0x7f;
    v43 = v41 >> 7;
    for (;;) {
        v44 = v43 & v21;
        v45 = ((char *)(v26)) + (uint64_t)v44 * 144;
        v46 = *(uint128_t *)v45;
        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v47 != 0) {
            v48 = (uint16_t)v47;
            do {
                v49 = ctz32(v48);
                if (*(uint32_u *)(((char *)(v45)) + ((uint64_t)v49 << 3) + 16) != v38) goto continue_1415aac58;
                v50 = (v44 << 4) | v49;
                if (v50 == -1) {
                    v51 = 0;
                    if (v36 == NULL) {
                        return;
                    }
                    sub_1415ab2f0(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400016d0_33 *)(v1)), v36, v51); return;
                }
                v51 = *(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v26)) + (uint64_t)(v50 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 20) << 3));
                if (v36 == NULL) {
                    return;
                }
                sub_1415ab2f0(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400016d0_33 *)(v1)), v36, v51); return;
            continue_1415aac58:
                v52 = (v48 - 1) & v48;
                v48 = v52;
            } while (v48 != 0);
        }
        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
            v51 = 0;
            break;
        }
        v43 = v44 + 1;
    }
    if (v36 != NULL) {
        sub_1415ab2f0(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400016d0_33 *)(v1)), v36, v51); return;
    }
    return;
}

void sub_1415aacd0(struct s_1415aacd0_0 *a1)
{
    void *v1, *v4, *v8;
    int32_t v2;
    uint64_t v3, v9, v10, v11, v12, v13;
    struct s_1415aacd0_32 *v5;
    uint32_t v6, v7;

    sub_1415aae80(((struct s_1402ccc00_0 *)(((char *)((void *)a1)) + 288)));
    v1 = (void *)a1->f0x1c8_64;
    v2 = a1->f0x1c4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + 64)));
            if (v5 != NULL) {
                v6 = v5->f0x8_32;
                v5->f0x8_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v5, 1)(v5);
                    v7 = v5->f0xc_32;
                    v5->f0xc_32 = v7 - 1;
                    if (v7 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint32_u *)(((char *)(v4)) + 44) = 0;
            v8 = ((char *)(v4)) + 48;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v4)) + 40) = 0;
            *(uint64_u *)v8 = 0;
            v3 = v3 + 72;
        } while ((uint64_t)(((int64_t)v2 << 3) + ((int64_t)v2 << 6)) != v3);
        v1 = (void *)a1->f0x1c8_64;
    }
    a1->f0x1c4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x1c8_64 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1d4_32 = 0;
    v10 = a1->f0x1d8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x1d8_64 = 0;
    a1->f0x1d0_32 = 0;
    a1->f0x204_32 = 0;
    v11 = a1->f0x208_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x208_64 = 0;
    a1->f0x200_32 = 0;
    v12 = a1->f0x1e8_64;
    a1->f0x1e4_32 = 0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x1e8_64 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x1f4_32 = 0;
    v13 = a1->f0x1f8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x1f8_64 = 0;
    a1->f0x1f0_32 = 0;
    return;
}

void sub_1415aae80(struct s_1415aae80_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    local_18 = 0;
    sub_1415aca30(a1, &local_18);
    return;
}

void class_146544790::sub_1415aaed0()
{
    void *v1, *v9, *v13, *v19, *v28, *v46, *v50, *v65;
    struct s_1415aaed0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v22, v23, v24, v26, v27, v30,
        v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v48, v49, v52, v53, v54, v55, v57,
        v58, v59, v60, v61, v63, v64, v67, v68, v69, v70, v72;
    uint128_t v10, v14, v25, v29, v36, v37, v38, v47, v51, v62, v66;
    struct s_1415aaed0_33 *v20;
    struct s_1415ab2f0_2 *v56;
    uint64_t v71;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1415aaed0_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1415aaf78;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) goto break_b19;
                    v19 = (void *)v2->f0x28_64;
                    v20 = ((struct s_1415aaed0_33 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    if (v20 == NULL) goto break_b19;
                    v21 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v25 = (uint8_t)v24 & 0x7f;
                    v26 = v24 >> 7;
                    for (;;) {
                        v27 = v26 & v4;
                        v28 = ((char *)(v9)) + (uint64_t)v27 * 144;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) == v21) {
                                    v33 = v32 | (v27 << 4);
                                    goto break_b18;
                                }
                                v34 = (v31 - 1) & v31;
                                v31 = v34;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                            v33 = 0xffffffff;
                            break;
                        }
                        v26 = v27 + 1;
                    }
                break_b18:
                    v35 = *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3)) + 168);
                    this->f0x74_32 = v35;
                    this->f0x20_32 = v20->f0xc0_32;
                    this->f0x54_64 = v20->f0xc4_64;
                    this->f0x24_32 = 0x3c23d70a;
                    this->f0x50_32 = v20->f0xd8_32;
                    v36 = v20->f0xe0_32;
                    v37 = v20->f0xd4_32;
                    this->f0x2c_32 = v20->f0xd0_32;
                    v38 = v_shuffle32x4((uint128_t)v20->f0xe4_32, (uint128_t)v20->f0xdc_32, 0, 4, 2, 3);
                    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_u *)(((char *)((void *)v20)) + 232);
                    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 1, 4, 3), v36, 0, 1, 2, 4);
                    this->f0x28_32 = v20->f0xf8_32;
                    goto break_b19;
                continue_1415aaf78:
                    v39 = (v16 - 1) & v16;
                    v16 = v39;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b19:
    sub_1415aacd0(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 32)));
    v40 = v2->f0x30_32;
    if (v40 == 0) {
        return;
    }
    v41 = v40 - 1;
    v42 = *(uint32_u *)(*(uint64_u *)&g_146c4b5c8 + 104);
    v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
    v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
    v45 = (v44 >> 16) ^ v44;
    v46 = (void *)v2->f0x38_64;
    v47 = (uint8_t)v45 & 0x7f;
    v48 = v45 >> 7;
    for (;;) {
        v49 = v48 & v41;
        v50 = ((char *)(v46)) + (uint64_t)v49 * 144;
        v51 = *(uint128_t *)v50;
        v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v52 != 0) {
            v53 = (uint16_t)v52;
            do {
                v54 = ctz32(v53);
                if (*(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 3) + 16) != v42) goto continue_1415ab1b4;
                v55 = (v49 << 4) | v54;
                if (v55 == -1) {
                    v56 = NULL;
                    goto break_b29;
                }
                v56 = ((struct s_1415ab2f0_2 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v46)) + (uint64_t)(v55 >> 4) * 144 + ((uint64_t)(v54 & 0xf) << 3) + 20) << 3))));
                goto break_b29;
            continue_1415ab1b4:
                v57 = (v53 - 1) & v53;
                v53 = v57;
            } while (v53 != 0);
        }
        if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
            v56 = NULL;
            break;
        }
        v48 = v49 + 1;
    }
break_b29:
    v58 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
    v59 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
    v61 = (v60 >> 16) ^ v60;
    v62 = (uint8_t)v61 & 0x7f;
    v63 = v61 >> 7;
    for (;;) {
        v64 = v63 & v41;
        v65 = ((char *)(v46)) + (uint64_t)v64 * 144;
        v66 = *(uint128_t *)v65;
        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v67 != 0) {
            v68 = (uint16_t)v67;
            do {
                v69 = ctz32(v68);
                if (*(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 3) + 16) != v58) goto continue_1415ab274;
                v70 = (v64 << 4) | v69;
                if (v70 == -1) {
                    v71 = 0;
                    goto break_b38;
                }
                v71 = *(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v46)) + (uint64_t)(v70 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3) + 20) << 3));
                goto break_b38;
            continue_1415ab274:
                v72 = (v68 - 1) & v68;
                v68 = v72;
            } while (v68 != 0);
        }
        if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) {
            v71 = 0;
            break;
        }
        v63 = v64 + 1;
    }
break_b38:
    if (v56 != NULL) {
        sub_1415ab2f0(((struct s_1403b7d80_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400016d0_33 *)(v1)), v56, v71);
        this->f0x2c5_8 = this->f0x2c5_8 | 3;
    }
    return;
}

void sub_1415ab2f0(struct s_1415ab2f0_0 *a1, struct s_1415ab2f0_1 *a2, struct s_1415ab2f0_2 *a3, uint64_t a4)
{
    uint16_t v1, v6, v11, v12;
    uint32_t v2, v14, v15, v16, v17, v18, v21, v22, v25, v26, v27, v28, v31, v60, v70, v85, v86, v87,
        v88, v89, v92, v93, v96, v97, v98, v99, v102, v103;
    void *v3, *v7, *v19, *v23, *v32, *v35, *v43, *v45, *v57, *v64, *v68, *v69, *v75, *v81, *v82, *v90,
        *v94;
    uint64_t v4, v5, v8, v10, v34, v37, v39, v41, v42, v44, v47, v48, v49, v51, v52, v53, v55, v56, v59,
        v62, v63, v66, v67, v74, v76, v80;
    int32_t v9, v33, v36, v38, v40, v46, v65, v72, v73, v77, v78, v79;
    struct s_1415ab2f0_32 *v13;
    uint128_t v20, v24, v91, v95;
    struct s_1415ab2f0_39 *v29;
    v256_t v30, v61, v83;
    struct s_1415ab2f0_34 *v50;
    struct s_1415ab2f0_38 *v54;
    float v58;
    struct s_1400746e0_0 *v71;
    struct s_1415ab2f0_35 *v84;
    struct s_1415ab2f0_37 *v100;
    uint8_t v101;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[16];

    if (a2 == NULL) {
        return;
    }
    v1 = a3->f0x68_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a3->f0x60_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v4 + 240;
            v2 = v2 + *(uint16_u *)(((char *)(v3)) + v4 + 232);
            v4 = v5;
        } while ((uint64_t)v1 * 240 != v4);
    }
    v6 = a3->f0xd0_16;
    if (v6 != 0) {
        v7 = (void *)a3->f0xc8_64;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = v8 + 16;
            v9 = v9 - -(int32_t)(0.0f != *(float_u *)(((char *)(v7)) + v8)) + 1;
            if ((uint32_t)v6 << 4 == v10) break;
            v8 = v10;
        }
    } else {
        v9 = 0;
    }
    v11 = a3->f0xc0_16;
    *(ptr_u *)&local_c8[16] = ((char *)((void *)a3)) + 200;
    *(uint64_u *)&local_c8[24] = a4;
    if (v11 == 0) {
        v12 = v11;
    } else {
        v12 = a3->f0xb0_16;
    }
    a1->f0x288_8 = 0;
    v13 = (struct s_1415ab2f0_32 *)sub_144fe37f0(a2->f0x9c_32);
    if (v13 != NULL) {
        v14 = v13->f0x30_32;
        if (v14 != 0) {
            v15 = *(uint32_u *)(*(uint64_u *)&g_146c4d6b0 + 104);
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (void *)v13->f0x38_64;
            v20 = (uint8_t)v18 & 0x7f;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & (v14 - 1);
                v23 = ((char *)(v19)) + (uint64_t)v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 3) + 16) != v15) goto continue_1415ab44d;
                        v28 = (v22 << 4) | v27;
                        if (v28 == -1) goto break_b17;
                        v29 = ((struct s_140244da0_34 *)(*(ptr_u *)(v13->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v19)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 20) << 3))));
                        if (v29 == NULL) goto break_b17;
                        a1->f0x288_8 = 1;
                        v30 = *(v256_u *)(((char *)((void *)v29)) + 8);
                        *(v256_u *)(((char *)((void *)a1)) + 560) = *(v256_u *)(((char *)((void *)v29)) + 40);
                        *(v256_u *)(((char *)((void *)a1)) + 528) = v30;
                        a1->f0x270_64 = v29->f0x68_64;
                        *(v256_u *)(((char *)((void *)a1)) + 592) = *(v256_u *)(((char *)((void *)v29)) + 72);
                        *(uint128_u *)(((char *)((void *)a1)) + 632) = *(uint128_u *)(((char *)((void *)v29)) + 112);
                        goto break_b17;
                    continue_1415ab44d:
                        v31 = (v26 - 1) & v26;
                        v26 = v31;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    }
break_b17:
    if ((int32_t)a1->f0x1c0_32 < (int32_t)v2) {
        sub_1415abd70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 448)), v2);
    }
    if ((int32_t)a1->f0x1d0_32 < (int32_t)v2) {
        v32 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v2 << 2);
        v33 = a1->f0x1d4_32;
        if (v33 != 0) {
            memcpy(v32, ((void *)(a1->f0x1d8_64)), (int64_t)v33 << 2);
        }
        v34 = a1->f0x1d8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        a1->f0x1d8_64 = (uint64_t)v32;
        a1->f0x1d0_32 = v2;
    }
    if ((int32_t)a1->f0x200_32 < v9) {
        v35 = (void *)sub_144d9c140(16, (int64_t)v9 << 5);
        v36 = a1->f0x204_32;
        if (v36 != 0) {
            memcpy(v35, ((void *)(a1->f0x208_64)), (int64_t)v36 << 5);
        }
        v37 = a1->f0x208_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        a1->f0x208_64 = (uint64_t)v35;
        a1->f0x200_32 = v9;
    }
    v38 = v12;
    if ((int32_t)a1->f0x1e0_32 < v38) {
        v39 = sub_144d9c140(16, (uint64_t)(uint32_t)(v38 << 4) * 9);
        v40 = a1->f0x1e4_32;
        if (v40 != 0) {
            v41 = a1->f0x1e8_64;
            v42 = 0;
            do {
                v43 = (void *)(v39 + v42);
                if (v43 != NULL) {
                    memcpy(v43, ((void *)(v41 + v42)), 144);
                }
                v42 = v42 + 144;
            } while ((uint64_t)(((int64_t)v40 << 4) + ((int64_t)v40 << 7)) != v42);
        }
        v44 = a1->f0x1e8_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        a1->f0x1e8_64 = v39;
        a1->f0x1e0_32 = v38;
    }
    if ((int32_t)a1->f0x1f0_32 < v38) {
        v45 = (void *)sub_144d9c140(16, (uint32_t)(v38 << 5));
        v46 = a1->f0x1f4_32;
        if (v46 != 0) {
            memcpy(v45, ((void *)(a1->f0x1f8_64)), (int64_t)v46 << 5);
        }
        v47 = a1->f0x1f8_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        a1->f0x1f8_64 = (uint64_t)v45;
        a1->f0x1f0_32 = v38;
    }
    if (a3->f0x68_16 != 0) {
        v48 = 0;
        v49 = 0;
        do {
            sub_1415abec0(a1, ((struct s_1415abec0_1 *)(a3->f0x60_64 + v48)));
            v49 = v49 + 1;
            v48 = v48 + 240;
        } while (v49 < a3->f0x68_16);
    }
    v50 = ((struct s_140067900_33 *)(*(ptr_u *)&local_c8[24]));
    if (a3->f0xd0_16 != 0) {
        *(ptr_u *)&local_a8[24] = a2;
        v51 = 0;
        v52 = 4;
        v53 = 0;
        for (;;) {
            v54 = ((struct s_1400535c0_34 *)(*(ptr_u *)&local_c8[16]));
            v55 = (uint32_t)(v51 + 1);
            v56 = v54->f0x0_64 + v52;
            v57 = (void *)(v56 + 8);
            v58 = *(float_u *)(v56 - 4);
            *(uint32_u *)&local_c8[8] = *(uint32_u *)v57;
            v59 = *(uint64_u *)v56;
            *(float_u *)local_88 = v58;
            *(uint64_u *)local_c8 = v59;
            *(uint32_u *)&local_88[12] = *(uint32_u *)v57;
            *(uint64_u *)&local_88[4] = *(uint64_u *)v56;
            sub_1415abca0(a1, ((struct s_140073030_34 *)(v54)), local_88, (uint32_t)v51);
            if (v58 != 0.0f) {
                v60 = *(uint32_u *)&local_c8[8];
                *(uint64_u *)&local_a8[4] = *(uint64_u *)local_c8;
                *(uint32_u *)&local_a8[12] = v60;
                *(uint32_u *)local_a8 = (uint128_t)as_u32(v58) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_1415abca0(a1, ((struct s_140073030_34 *)(v54)), local_a8, v55);
                v55 = (uint32_t)v51 + 2;
            }
            v53 = v53 + 1;
            if (v53 >= a3->f0xd0_16) {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[24]));
                break;
            }
            v51 = (uint32_t)v55;
            v52 = v52 + 16;
        }
    }
    v61 = *(v256_u *)(((char *)((void *)a3)) + 116);
    *(v256_u *)(((char *)((void *)a1)) + 116) = *(v256_u *)(((char *)((void *)a3)) + 132);
    *(v256_u *)(((char *)((void *)a1)) + 100) = v61;
    if (a3->f0xc0_16 != 0) {
        if (a3->f0xb0_16 != 0) {
            *(ptr_u *)&local_c8[16] = ((char *)((void *)a1)) + 480;
            *(ptr_u *)&local_a8[16] = ((char *)((void *)a1)) + 496;
            v62 = 0;
            v63 = 0;
            do {
                v64 = (void *)a3->f0xa8_64;
                v65 = (uint32_t)a3->f0xc0_16 - 1;
                v66 = (int32_t)v62 < v65 ? (uint32_t)v62 : (uint32_t)v65;
                v67 = (v66 << 7) + (v66 << 3) + a3->f0xb8_64;
                *(uint32_u *)local_c8 = 0xffffffff;
                v68 = ((char *)(v64)) + v63;
                v69 = ((char *)(v68)) + 48;
                if (*(uint32_u *)v69 == 0) {
                    v70 = 0xffffffff;
                } else {
                    v71 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
                    sub_1400746e0(v71, *(uint32_u *)v69, local_c8);
                    v70 = *(uint32_u *)local_c8;
                }
                v72 = a1->f0x1e4_32;
                if ((uint32_t)v72 == a1->f0x1e0_32) {
                    v73 = v72 / 2;
                    sub_145ef4c10(((struct s_140070be0_0 *)(*(uint64_u *)&local_c8[16])), (uint32_t)(((uint32_t)(v72 + 1) > 2 ? v73 : 1) + v72));
                    v74 = a1->f0x1e4_32;
                } else {
                    v74 = (uint32_t)v72;
                }
                v75 = (void *)a1->f0x1e8_64;
                a1->f0x1e4_32 = v74 + 1;
                v76 = (int64_t)(int32_t)v74 * 144 + (uint64_t)v75;
                if (v75 != NULL) {
                    *(uint64_u *)v76 = v67;
                    *(ptr_u *)(v76 + 8) = v68;
                    *(uint128_t *)(v76 + 16) = 0;
                    *(uint32_u *)(v76 + 32) = 0x3f800000;
                    *(uint32_u *)(v76 + 36) = v70;
                    *(v256_u *)(v76 + 48) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v76 + 80) = 0;
                    *(uint64_u *)(v76 + 88) = 0x3f8000003f800000;
                    *(uint32_u *)(v76 + 96) = 0;
                    *(uint8_t *)(v76 + 100) = 0;
                    *(v256_u *)(v76 + 112) = v256(0, 0, 0, 0);
                }
                v50 = ((struct s_140067900_33 *)(*(ptr_u *)&local_c8[24]));
                *(uint32_u *)(v76 + 20) = 0;
                *(uint8_t *)(v76 + 100) = a3->f0x70_8;
                *(uint32_u *)(v76 + 16) = 0;
                if (v50 != NULL) {
                    v77 = (uint32_t)v50->f0x20_16 - 1;
                    *(uint32_u *)(v76 + 24) = *(uint32_u *)(v50->f0x18_64 + ((uint64_t)(v77 >= (int32_t)v62 ? (uint32_t)v62 : (uint32_t)v77) << 2));
                }
                v78 = a1->f0x1f4_32;
                if ((uint32_t)v78 == a1->f0x1f0_32) {
                    v79 = v78 / 2;
                    sub_145ef4cb0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_a8[16])), (uint32_t)(((uint32_t)(v78 + 1) > 2 ? v79 : 1) + v78));
                    v80 = a1->f0x1f4_32;
                } else {
                    v80 = (uint32_t)v78;
                }
                v81 = (void *)a1->f0x1f8_64;
                a1->f0x1f4_32 = v80 + 1;
                if (v81 != NULL) {
                    v82 = ((char *)(v81)) + ((int64_t)(int32_t)v80 << 5);
                    *(uint128_t *)v82 = 0;
                    *(uint64_u *)(((char *)(v82)) + 16) = 0;
                    *(uint64_u *)(((char *)(v82)) + 24) = 0x3f800000;
                }
                v62 = v62 + 1;
                v63 = v63 + 64;
            } while (v62 < a3->f0xb0_16);
        }
        if (v50 != NULL) {
            sub_1415acb20(a1, a2, ((struct s_140096f50_45 *)(v50)));
        }
    }
    sub_1415abc50(a1->f0x1c4_32, ((void *)(a1->f0x1c8_64)), ((void *)(a3->f0x50_64)), a3->f0x58_16);
    a1->f0x2a8_32 = a3->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v83 = *(v256_u *)(((char *)((void *)a3)) + 44);
    *(v256_u *)(((char *)((void *)a1)) + 708) = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 720) = v83;
    a1->f0x2c0_32 = a3->f0xf8_32;
    sub_1415ac7a0(a1, a2);
    v84 = (struct s_1415ab2f0_35 *)sub_144fe37f0(a2->f0x9c_32);
    if (v84 == NULL) {
        return;
    }
    v85 = v84->f0x30_32;
    if (v85 == 0) {
        return;
    }
    v86 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v87 = ((v86 >> 16) ^ v86) * 0x85ebca6b;
    v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
    v89 = (v88 >> 16) ^ v88;
    v90 = (void *)v84->f0x38_64;
    v91 = (uint8_t)v89 & 0x7f;
    v92 = v89 >> 7;
    for (;;) {
        v93 = v92 & (v85 - 1);
        v94 = ((char *)(v90)) + (uint64_t)v93 * 144;
        v95 = *(uint128_t *)v94;
        v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v96 != 0) {
            v97 = (uint16_t)v96;
            do {
                v98 = ctz32(v97);
                if (*(uint32_u *)(((char *)(v94)) + ((uint64_t)v98 << 3) + 16) != v86) goto continue_1415ab8a5;
                v99 = (v93 << 4) | v98;
                if (v99 == -1) {
                    return;
                }
                v100 = ((struct s_1415ab2f0_37 *)(*(ptr_u *)(v84->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v90)) + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3) + 20) << 3))));
                if (v100 == NULL) {
                    return;
                }
                v101 = v100->f0x12d_8;
                a1->f0x2a4_8 = v101;
                if (v101 != 0) {
                    v102 = 0x3f800000;
                } else {
                    v102 = v100->f0x10c_32;
                }
                a1->f0x2a0_32 = v102;
                return;
            continue_1415ab8a5:
                v103 = (v97 - 1) & v97;
                v97 = v103;
            } while (v97 != 0);
        }
        if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) break;
        v92 = v93 + 1;
    }
    return;
}

void sub_1415abc50(int32_t a1, void *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v5;
    void *v2, *v4;
    uint32_t v3;

    if (a1 < 1) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a2)) + v1 * 72;
        v3 = *(uint32_u *)(*(uint64_u *)v2 + 36);
        if (v3 == 0) goto continue_1415abc94;
        v4 = a3;
        v5 = a4;
        do {
            if (*(uint32_u *)v4 == v3) {
                *(ptr_u *)(((char *)(v2)) + 16) = v4;
                break;
            }
            v4 = ((char *)(v4)) + 40;
            v5 = v5 - 1;
        } while (v5 != 0);
    continue_1415abc94:
        v1 = v1 + 1;
    } while (v1 != (uint32_t)a1);
    return;
}

void sub_1415abca0(struct s_1415abca0_0 *a1, struct s_1415abca0_1 *a2, void *a3, uint64_t a4)
{
    int32_t v1, v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t v6;

    v1 = a1->f0x204_32;
    if ((uint32_t)v1 == a1->f0x200_32) {
        v2 = v1 / 2;
        sub_145ef4cb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 512)), (uint32_t)(((uint32_t)(v1 + 1) > 2 ? v2 : 1) + v1));
        v3 = a1->f0x204_32;
        a4 = (uint32_t)a4;
    } else {
        v3 = (uint32_t)v1;
    }
    v4 = (void *)a1->f0x208_64;
    a1->f0x204_32 = v3 + 1;
    v5 = ((int64_t)(int32_t)v3 << 5) + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint32_u *)(v5 + 16) = 0;
    }
    *(uint128_t *)v5 = *(uint128_t *)a3;
    *(uint32_u *)(v5 + 20) = 0;
    if (a2->f0x18_16 <= (int32_t)a4) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(a2->f0x10_64 + ((uint64_t)(uint32_t)a4 << 2));
    }
    *(uint32_u *)(v5 + 16) = v6;
    return;
}

void sub_1415abd70(struct s_1415abd70_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v5, v8, v10, v16, v17;
    int32_t v3;
    void *v4, *v9, *v11, *v15;
    struct s_1456e20b0_0 *v6;
    struct s_1456e20b0_1 *v7;
    struct s_1415abd70_32 *v12;
    uint32_t v13, v14;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((int64_t)v3 << 3) + ((int64_t)v3 << 6);
        v6 = (struct s_1456e20b0_0 *)(v2 + 40);
        v7 = ((struct s_140058f30_0 *)(((char *)(v4)) + 40));
        v8 = v5;
        do {
            if ((uint64_t)v6 != 40) {
                *(uint64_u *)(((char *)((void *)v6)) - 8) = *(uint64_u *)(((char *)((void *)v7)) - 8);
                *(v256_u *)(((char *)((void *)v6)) - 40) = *(v256_u *)(((char *)((void *)v7)) - 40);
                *(uint128_u *)v6 = 0;
                sub_1456e20b0(v6, v7);
                v9 = ((char *)((void *)v7)) + 16;
                *(uint128_u *)(((char *)((void *)v6)) + 16) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
            }
            v6 = ((struct s_1409cf100_0 *)(((char *)((void *)v6)) + 72));
            v7 = ((struct s_140058f30_0 *)(((char *)((void *)v7)) + 72));
            v8 = v8 - 72;
        } while (v8 != 0);
        v10 = 0;
        do {
            v11 = ((char *)(v4)) + v10;
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v11)) + 64)));
            if (v12 != NULL) {
                v13 = v12->f0x8_32;
                v12->f0x8_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 1)(v12);
                    v14 = v12->f0xc_32;
                    v12->f0xc_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            *(uint32_u *)(((char *)(v11)) + 44) = 0;
            v15 = ((char *)(v11)) + 48;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v11)) + 40) = 0;
            *(uint64_u *)v15 = 0;
            v10 = v10 + 72;
        } while (v5 != v10);
    }
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1415abec0(struct s_1415abec0_0 *a1, struct s_1415abec0_1 *a2)
{
    uint64_t v1, v3, v5, v11, v13, v24, v25, v27, v30, v61;
    int32_t v2, v4, v8, v10;
    void *v6, *v7, *v12, *v17, *v19, *v21, *v23, *v26, *v28, *v38, *v42, *v50, *v54, *v57, *v62;
    uint32_t v9, v18, v20, v22, v31, v33, v34, v35, v36, v37, v40, v41, v44, v45, v46, v47, v49, v52,
        v53, v56, v58, v59, v60, v63, v64, v66, v67;
    uint128_t v14, v39, v43, v51, v55;
    float v15;
    uint16_t v16;
    struct s_1415abec0_32 *v29;
    struct s_1415abec0_33 *v32;
    struct s_1415abec0_35 *v48;
    struct s_1415abec0_36 *v65;
    uint8_t local_a8[32];

    if (a2->f0xe8_16 == 0) {
        return;
    }
    *(ptr_u *)&local_a8[24] = ((char *)((void *)a1)) + 448;
    v1 = 0;
    for (;;) {
        v2 = a1->f0x1c4_32;
        v3 = v1 * 48 + a2->f0xe0_64;
        if ((uint32_t)v2 == a1->f0x1c0_32) {
            v4 = v2 / 2;
            sub_1415abd70(((struct s_140003fc0_0 *)(*(uint64_u *)&local_a8[24])), (uint32_t)(((uint32_t)(v2 + 1) > 2 ? v4 : 1) + v2));
            v5 = a1->f0x1c4_32;
        } else {
            v5 = (uint32_t)v2;
        }
        v6 = (void *)a1->f0x1c8_64;
        a1->f0x1c4_32 = v5 + 1;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (int64_t)(int32_t)v5 * 72;
            *(uint64_u *)v7 = v3;
            *(ptr_u *)(((char *)(v7)) + 8) = a2;
            *(uint64_u *)(((char *)(v7)) + 16) = 0;
            *(uint64_u *)(((char *)(v7)) + 24) = 0x3f00000000000000;
            *(uint64_u *)(((char *)(v7)) + 32) = 0x3f80000000000000;
            *(uint128_u *)(((char *)(v7)) + 40) = 0;
            *(uint64_u *)(((char *)(v7)) + 64) = 0;
            *(uint128_u *)(((char *)(v7)) + 48) = 0;
        }
        v8 = a1->f0x1d0_32;
        v9 = a1->f0x1d4_32;
        if (v9 == (uint32_t)v8) {
            v10 = v8 / 2;
            sub_14577e470(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 464)), (uint32_t)(((uint32_t)(v8 + 1) > 2 ? v10 : 1) + v8));
            v11 = a1->f0x1d4_32;
        } else {
            v11 = v9;
        }
        v12 = (void *)a1->f0x1d8_64;
        a1->f0x1d4_32 = v11 + 1;
        if (v12 != NULL) {
            *(uint32_u *)(((char *)(v12)) + ((int64_t)(int32_t)v11 << 2)) = 0;
        }
        v13 = a1->f0x1c8_64 + (int64_t)(int32_t)a1->f0x1c4_32 * 72;
        *(uint32_u *)(v13 - 48) = (uint32_t)sub_1415ac430(((struct s_1415ac430_0 *)(v13 - 72)));
        v14 = sub_1415ac3e0(((struct s_14001b8c0_0 *)(a2)));
        v15 = as_f32((uint32_t)v14) + a2->f0x30_f32;
        *(uint32_u *)(v13 - 44) = ~insert128(v14, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
        v16 = a2->f0x88_16;
        v17 = (void *)(v13 - 28);
        v18 = *(uint32_u *)v17;
        if (v18 < v16) {
            v19 = (void *)(v13 - 32);
            if (*(uint32_u *)v19 >= v16) {
                v20 = v18;
                v21 = *(ptr_u *)(v13 - 24);
            } else {
                v21 = (void *)sub_144d9c140(4, (uint64_t)v16 << 3);
                v22 = *(uint32_u *)v17;
                if (v22 != 0) {
                    memcpy(v21, ((void *)(*(uint64_u *)(v13 - 24))), (uint64_t)v22 << 3);
                }
                v23 = (void *)(v13 - 24);
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(ptr_u *)v23 = v21;
                *(uint32_u *)v19 = v16;
                v20 = *(uint32_u *)v17;
            }
            if (v20 != v16) {
                v25 = (uint64_t)v20 << 3;
                v26 = ((char *)(v21)) + v25;
                v27 = ((uint64_t)v16 << 3) - v25;
                do {
                    if (v26 != NULL) {
                        *(uint64_u *)v26 = 0;
                    }
                    v26 = ((char *)(v26)) + 8;
                    v27 = v27 - 8;
                } while (v27 != 0);
            }
        }
        *(uint32_u *)v17 = v16;
        v28 = (void *)(v13 - 16);
        if (*(uint64_u *)v28 == 0) {
            v29 = (struct s_1415abec0_32 *)a2->f0xd0_64;
            if (v29 != NULL && v29->f0x28_16 != 0) {
                v30 = (uint64_t)local_a8;
            } else {
                v31 = a2->f0xc0_32;
                if (v31 == 0) goto L_b28;
                v32 = (struct s_1415abec0_33 *)sub_140450610(0xf8de5687);
                if (v32 == NULL) goto L_b28;
                v33 = v32->f0x20_32;
                if (v33 == 0) goto L_b28;
                v34 = *(uint32_u *)(*(uint64_u *)&g_146c4b6e0 + 104);
                v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                v37 = (v36 >> 16) ^ v36;
                v38 = (void *)v32->f0x28_64;
                v39 = (uint8_t)v37 & 0x7f;
                v40 = v37 >> 7;
                for (;;) {
                    v41 = v40 & (v33 - 1);
                    v42 = ((char *)(v38)) + (uint64_t)v41 * 144;
                    v43 = *(uint128_t *)v42;
                    v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v44 != 0) {
                        v45 = (uint16_t)v44;
                        do {
                            v46 = ctz32(v45);
                            if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) != v34) goto continue_1415ac0f3;
                            v47 = (v41 << 4) | v46;
                            if (v47 == -1) goto L_b28;
                            v48 = ((struct s_140005d90_32 *)(*(ptr_u *)(v32->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v38)) + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v46 & 0xf) << 3) + 20) << 3))));
                            if (v48 == NULL) goto L_b28;
                            v49 = v48->f0x8_32;
                            if (v49 == 0) goto L_b28;
                            v50 = (void *)v48->f0x10_64;
                            v51 = (uint8_t)v31 & 0x7f;
                            v52 = v31 >> 7;
                            for (;;) {
                                v53 = v52 & (v49 - 1);
                                v54 = ((char *)(v50)) + (uint64_t)v53 * 400;
                                v55 = *(uint128_t *)v54;
                                v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v56 != 0) {
                                    v57 = ((char *)(v54)) + 16;
                                    v58 = (uint16_t)v56;
                                    do {
                                        v59 = ctz32(v58);
                                        if (*(uint32_u *)(((char *)(v57)) + (uint64_t)v59 * 24) != v31) goto continue_1415ac190;
                                        v60 = (v53 << 4) | v59;
                                        v61 = v59 & 0xf;
                                        if (v60 == -1) goto L_b28;
                                        v62 = (void *)((v60 != -1 ? (uint64_t)v50 + (uint64_t)(v60 >> 4) * 400 + v61 * 24 + 16 : 0) + 8);
                                        if ((uint8_t)VCALL(v62, 5)(v62, v61 * 3, v57, v61)   == 0) goto L_b28;
                                        v29 = (struct s_1415abec0_32 *)VCALL(v62, 3)(v62);
                                        v30 = (uint64_t)local_a8;
                                        goto break_b43;
                                    continue_1415ac190:
                                        v63 = (v58 - 1) & v58;
                                        v58 = v63;
                                    } while (v58 != 0);
                                }
                                if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) goto L_b28;
                                v52 = v53 + 1;
                            }
                        continue_1415ac0f3:
                            v64 = (v45 - 1) & v45;
                            v45 = v64;
                        } while (v45 != 0);
                    }
                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto L_b28;
                    v40 = v41 + 1;
                }
            }
        break_b43:
            sub_1407674c0(((struct s_1407674c0_0 *)(v30)), ((struct s_140481920_32 *)(v29)));
            v65 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v13 - 8)));
            if (v65 != NULL) {
                v66 = v65->f0x8_32;
                v65->f0x8_32 = v66 - 1;
                if (v66 == 1) {
                    VCALL(v65, 1)(v65);
                    v67 = v65->f0xc_32;
                    v65->f0xc_32 = v67 - 1;
                    if (v67 == 1) {
                        VCALL(v65, 2)(v65);
                    }
                }
            }
            *(uint128_u *)v28 = *(uint128_t *)local_a8;
        }
    L_b28:
        v1 = v1 + 1;
        if (v1 >= a2->f0xe8_16) break;
    }
    return;
}

float sub_1415ac3e0(struct s_1415ac3e0_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    return 1.0f - v1 * v2 / ((v2 + a1->f0x8_f32) * v1);
}

int8_t class_14671a010::vf5()
{
    struct s_1415ac410_32 *v1;

    v1 = (struct s_1415ac410_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x28_16 != 0;
}

float sub_1415ac430(struct s_1415ac430_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v6, v22, v23, v24, v25, v26;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    sub_1415ac630(&local_e8, a1);
    sub_1415ac670(a1, &local_f8, &local_108, &local_118, ((uint64_t)(&local_128)));
    v1 = local_e8;
    v2 = local_f8;
    v3 = local_118;
    v4 = v_fsub32x4(local_128, v1);
    v5 = v_fsub32x4(local_108, v1);
    v6 = *(float_u *)(a1->f0x8_64 + 104);
    if (*(uint8_t *)(a1->f0x0_64 + 32) != 0) {
        v7 = insert128(0x3c8efa35, as_u32(f32_fma(-v6, 0.017453292f, -0.0f)), 0, 32);
    } else {
        v7 = (uint128_t)as_u32(v6 * 0.017453292f);
    }
    local_d8 = u128(0x3f800000, 0x0);
    sub_145058cd0(((struct s_140822e30_0 *)(local_c8)), ((struct s_14001b8c0_0 *)(&local_d8)), v7);
    v8 = *(uint128_t *)local_c8;
    v9 = *(uint128_t *)&local_c8[16];
    v10 = *(uint128_t *)&local_c8[32];
    v11 = v_fmuladd32x4(0, v10, v_fmuladd32x4(0, v8, v9));
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v1), v11), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v11), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v5, v11), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v4, v11), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v10, 0, v_fmuladd32x4(v9, 0, v8)), v_fsub32x4(v3, v2)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    return (f32_max_x86(v23, v22) + f32_fma(v25 + v23 - (v22 + v24), -0.5f, -f32_min_x86(v25, v24))) * f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26);
}

void sub_1415ac630(void *a1, struct s_1415ac630_1 *a2)
{
    float v1, v2;
    uint128_t v3;

    v1 = 0.5f - a2->f0x1c_f32;
    v2 = *(float_u *)a2->f0x8_64;
    if (*(uint8_t *)(a2->f0x0_64 + 32) != 0) {
        v3 = (uint128_t)as_u32(f32_fma(-v1, v2, -0.0f));
    } else {
        v3 = insert128(0x3f000000, as_u32(v1 * v2), 0, 32);
    }
    *(uint128_t *)a1 = v_shuffle32x4(v3, v3, 0, -1, -1, 4);
    return;
}

void sub_1415ac670(struct s_1415ac670_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1415ac670_32 *v1;
    float v2;
    uint8_t v3;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v5;
    uint32_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    sub_1415ac630(&local_88, a1);
    v1 = (struct s_1415ac670_32 *)a1->f0x8_64;
    v2 = v1->f0x68_f32;
    v3 = *(uint8_t *)(a1->f0x0_64 + 32);
    if (v3 != 0) {
        v4 = insert128(0x3c8efa35, as_u32(f32_fma(-v2, 0.017453292f, -0.0f)), 0, 32);
    } else {
        v4 = (uint128_t)as_u32(v2 * 0.017453292f);
    }
    local_78 = u128(0x3f800000, 0x0);
    sub_145058cd0(((struct s_140822e30_0 *)(local_68)), ((struct s_14001b8c0_0 *)(&local_78)), v4);
    v5 = (void *)a5;
    v6 = v_fmuladd32x4(0, *(uint128_u *)&local_68[32], v_fmuladd32x4(0, *(uint128_t *)local_68, *(uint128_u *)&local_68[16]));
    v7 = v1->f0x0_32;
    if (v3 != 0) {
        v7 = v7 ^ 0x80000000;
    }
    v8 = v_fmul32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), 0x3f000000);
    v9 = local_88;
    v10 = v_fsub32x4(v9, v8);
    v11 = v_fadd32x4(v8, v9);
    v12 = (uint128_t)as_u32(0.5f * v1->f0x4_f32);
    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6);
    *(uint128_t *)a2 = v_fadd32x4(v10, v13);
    *(uint128_t *)a3 = v_fsub32x4(v10, v13);
    v14 = (uint128_t)as_u32(0.5f * *(float_u *)(a1->f0x8_64 + 8));
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6);
    *(uint128_t *)a4 = v_fadd32x4(v15, v11);
    *(uint128_t *)v5 = v_fsub32x4(v11, v15);
    return;
}

void sub_1415ac7a0(struct s_1415ac7a0_0 *a1, struct s_1402ca2a0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v25, v26, v27, v28, v29, v30;
    uint64_t v6, v21;
    int64_t v7, v22;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    sub_1402ca140(local_d8, a2);
    if ((int32_t)a1->f0x1c4_32 >= 1) {
        v1 = *(uint128_t *)&local_d8[48];
        v2 = *(uint128_t *)local_d8;
        v3 = *(uint128_t *)&local_d8[16];
        v4 = *(uint128_t *)&local_d8[32];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = 0;
        v7 = 0;
        do {
            sub_1403b9d00(local_118, ((struct s_1403b7d80_1 *)(local_d8)), ((struct s_1403b8650_3 *)(a1->f0x1c8_64 + v6)));
            v8 = *(uint128_t *)&local_118[48];
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v2), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmul32x4(v4, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
            local_128 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
            sub_1415aca30(((struct s_1402ccc00_0 *)(((char *)((void *)a1)) + 288)), &local_128);
            v7 = v7 + 1;
            v6 = v6 + 72;
        } while (v7 < (int32_t)a1->f0x1c4_32);
    }
    if ((int32_t)a1->f0x1e4_32 >= 1) {
        v16 = *(uint128_t *)&local_d8[48];
        v17 = *(uint128_t *)local_d8;
        v18 = *(uint128_t *)&local_d8[16];
        v19 = *(uint128_t *)&local_d8[32];
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = 0;
        v22 = 0;
        do {
            sub_145058700(local_118, local_d8, ((struct s_1403bb2c0_3 *)(a1->f0x1e8_64 + v21)), 0.0f);
            v23 = *(uint128_t *)&local_118[48];
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v16));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v17), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v25, v18), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v19, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
            local_138 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
            sub_1415aca30(((struct s_1402ccc00_0 *)(((char *)((void *)a1)) + 288)), &local_138);
            v22 = v22 + 1;
            v21 = v21 + 144;
        } while (v22 < (int32_t)a1->f0x1e4_32);
    }
    return;
}

void sub_1415aca30(struct s_1415aca30_0 *a1, void *a2)
{
    uint128_t v1;
    void *v2, *v10;
    uint32_t v3, v7, v8;
    int32_t v4;
    uint64_t v5, v6, v9;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    local_48 = v1;
    v4 = (uint32_t)sub_14523e9e0(v3, v2, &local_48);
    if (v4 > -1) {
        v5 = (uint64_t)v2 + (uint64_t)(uint32_t)v4 * 80 + 64;
        *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
    } else {
        if (v3 != a1->f0x0_32) {
            v6 = v3;
        } else {
            v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v2 = (void *)sub_144d9c140(16, ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6));
            v8 = a1->f0x4_32;
            if (v8 != 0) {
                memcpy(v2, ((void *)(a1->f0x8_64)), ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6));
            }
            v9 = a1->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x0_32 = v7;
            v6 = a1->f0x4_32;
        }
        a1->f0x4_32 = v6 + 1;
        v10 = ((char *)(v2)) + (uint64_t)(uint32_t)v6 * 80;
        *(uint128_t *)v10 = v1;
        *(v256_u *)(((char *)(v10)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v10)) + 32) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v10)) + 64) = 1;
    }
    return;
}

void sub_1415acb20(struct s_1415acb20_0 *a1, struct s_1402ca2a0_1 *a2, struct s_1415acb20_2 *a3)
{
    int32_t v1, v3, v8, v22;
    void *v2, *v12, *v17, *v24;
    uint64_t v4, v9, v10, v18, v19;
    uint32_t v5, v7;
    float v6, v13, v14, v15, v23;
    int64_t v11, v21;
    uint128_t v16, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_1402ca2a0_1 *v25;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_108[48];
    uint8_t local_c8[64];

    v1 = a1->f0x1e4_32;
    if (v1 < 2) {
        return;
    }
    sub_1402ca140(local_c8, a2);
    v2 = (void *)(a3->f0x38_64 + 24);
    v3 = 0xffffffff;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(float_u *)v2;
        v7 = -(int32_t)(0.0f != v6);
        v8 = f32_unordered(0.0f, v6) ? (uint32_t)v3 : (f32_lessgreater(0.0f, v6) ? (uint32_t)v3 : (v3 > -1 ? (uint32_t)v3 : (uint32_t)v4));
        v4 = v4 + 1;
        if ((uint32_t)v1 != v4) {
            v2 = ((char *)(v2)) + 136;
            v3 = v8;
            v5 = v5 - v7;
        } else {
            break;
        }
    }
    if (v5 == v7) {
        v9 = 0;
        v10 = 12;
        v11 = 0;
        do {
            v12 = (void *)(a1->f0x1e8_64 + v9);
            sub_145058700(local_148, local_c8, ((struct s_1403bb2c0_3 *)(v12)), 0.0f);
            if (*(uint8_t *)(a3->f0x38_64 + v10) != 0) {
                v13 = -1.0f;
            } else {
                v13 = 1.0f;
            }
            *(float_u *)(((char *)(v12)) + 32) = v13;
            v14 = *(float_u *)(*(uint64_u *)v12 + 12);
            if (v14 > 2.0f || a1->f0x288_8 == 1) {
                v15 = v14 * -1150.0f;
            } else {
                v15 = 0.0f;
            }
            v11 = v11 + 1;
            v16 = (uint128_t)as_u32(v15 * v13);
            *(uint128_t *)(((char *)(v12)) + 112) = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_148[32]);
            v9 = v9 + 144;
            v10 = v10 + 136;
        } while (v11 < (int32_t)a1->f0x1e4_32);
    } else {
        local_170 = (uint64_t)a2;
        v17 = (void *)((int64_t)v8 * 144 + a1->f0x1e8_64);
        sub_145058700(local_148, local_c8, ((struct s_1403bb2c0_3 *)(v17)), 0.0f);
        v18 = 24;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = v1;
        do {
            v23 = *(float_u *)(a3->f0x38_64 + v18);
            if (v23 != 0.0f) {
                v24 = (void *)(a1->f0x1e8_64 + v19);
                sub_145058700(local_108, local_c8, ((struct s_1403bb2c0_3 *)(v24)), 0.0f);
                v25 = (struct s_1402ca2a0_1 *)local_170;
                local_168 = *(uint128_t *)&local_148[32];
                sub_1415ace50(a1, &local_158, ((struct s_1403bb2c0_3 *)(v24)), v25, ((uint64_t)(&local_168)));
                v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), local_158);
                v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
                v30 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v28, 0, 2, 4, 6), v_shuffle32x4(v30, v28, 1, 3, 5, 7));
                *(uint128_t *)(((char *)(v24)) + 128) = v_fadd32x4(v_shuffle32x4(v29, v31, 0, 2, 4, 6), v_shuffle32x4(v29, v31, 1, 3, 5, 7));
                v22 = a1->f0x1e4_32;
                v20 = v_fadd32x4(v20, v26);
            }
            v21 = v21 + 1;
            v18 = v18 + 136;
            v19 = v19 + 144;
        } while (v21 < v22);
        v32 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)&local_148[16]), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)&local_148[32]), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
        *(uint128_t *)(((char *)(v17)) + 112) = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

void sub_1415ace50(struct s_14523ea30_0 *a1, void *a2, struct s_1415ace50_2 *a3, struct s_1402ca2a0_1 *a4, uint64_t a5)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = a3->f0x14_32;
    v2 = (void *)a5;
    sub_1402ca140(local_a8, a4);
    sub_145058700(local_e8, local_a8, a3, 0.0f);
    v3 = *(uint128_t *)&local_a8[48];
    v4 = *(uint128_t *)&local_e8[48];
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v5, v5, 1, 3), v_fneg32x4(v3)));
    a3->f0x14_32 = a3->f0x18_32;
    local_108 = 0;
    sub_14523ea30(a1, &local_f8, a3, local_e8, ((uint64_t)(&local_108)), 0xbf800000, 0xbf800000, 1, 0x3f800000);
    v8 = local_f8;
    v9 = *(uint128_t *)v2;
    v10 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7))), v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v9);
    a3->f0x14_32 = v1;
    return;
}
