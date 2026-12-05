#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005b600.h"
#include "unsorted/14006a390.h"
#include "unsorted/140073030.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/14038b6c0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1404ab5a0.h"
#include "unsorted/1404ab6d0.h"
#include "unsorted/1404ab900.h"
#include "unsorted/1404ad670.h"
#include "unsorted/1404ad8b0.h"
#include "unsorted/1407951a0.h"
#include "unsorted/1407957e0.h"
#include "unsorted/14082ab50.h"
#include "unsorted/140d292c0.h"
#include "unsorted/141ffbc50.h"
#include "unsorted/144a5a900.h"
#include "unsorted/144a5d340.h"
#include "unsorted/144a5d3b0.h"
#include "unsorted/144a68ee0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe7070.h"
#include "unsorted/14509a740.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1452b8740.h"
#include "unsorted/1456c35d0.h"

void sub_1452b43a0(void)
{
    uint64_t v1, v2, v3, v6, v13, v19, v26, v27, v29, v49, v50;
    uint32_t v4, v8, v11, v15, v18, v21, v23, v24, v25, v28, v31, v32, v34, v35, v36, v38, v39, v42, v43,
        v44, v45, v46, v47, v48;
    void *v5, *v9, *v10, *v12, *v16, *v17, *v22, *v30, *v33, *v40, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66;
    struct s_1452b43a0_32 *v7;
    struct s_1452b43a0_34 *v14;
    struct s_1452b43a0_33 *v20;
    uint128_t v37, v41;
    uint8_t local_278[44];
    uint32_t local_24c;
    uint8_t local_248[8];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    *(uint64_u *)local_248 = 128;
    v1 = 0;
    do {
        v2 = v1 << 4;
        v3 = v2 + (uint64_t)g_14a15aab4;
        v4 = *(uint32_u *)v3;
        if (v4 == 0) goto continue_b10;
        v5 = *(ptr_u *)(g_14a15aab8 + v2);
        v6 = 0;
        do {
            v7 = *(ptr_u *)&g_14a04ec10;
            v8 = *(uint32_u *)(v5 + v6) & 0x1ffff;
            if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0) goto continue_b8;
            v9 = (void *)v7->f0x0_64;
            if (v9 == NULL) goto continue_b8;
            v10 = v9 + v8 * v7->f0x8_32;
            if (*(uint8_t *)*(uint64_u *)(v10 + 3128) == 1) {
                sub_1452b6580(&local_24c, v10);
                sub_1404acd30(local_24c);
            } else {
                sub_1452b48b0(v10, local_248);
                sub_1452b58a0(v10);
            }
        continue_b8:
            v6 = v6 + 4;
        } while ((uint64_t)v4 << 2 != v6);
        *(uint32_u *)v3 = 0;
    continue_b10:
        v1 = v1 + 1;
    } while (v1 != 16);
    sub_140004b40(&g_14a15abc0);
    v11 = *(uint32_u *)&g_14a15abb4;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14a15abb8;
        v13 = 0;
        do {
            v14 = *(ptr_u *)&g_14a04ec10;
            v15 = *(uint32_u *)(v12 + v13) & 0x1ffff;
            v16 = (void *)v14->f0x0_64;
            if (((v16 == NULL) | ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & v14->f0x30_32) != 0)) != 0) goto continue_b89;
            v17 = v16 + v15 * v14->f0x8_32;
            if (*(uint8_t *)*(uint64_u *)(v17 + 3128) != 1) {
                sub_1452b48b0(v17, local_248);
                sub_1452b58a0(v17);
            } else {
                sub_1452b6580(&local_24c, v17);
                sub_1404acd30(local_24c);
            }
        continue_b89:
            v13 = v13 + 4;
        } while ((uint64_t)v11 << 2 != v13);
        *(uint32_u *)&g_14a15abb4 = 0;
    }
    sub_144d9dab0(&g_14a15abc0);
    v18 = *(uint32_u *)&local_248[4];
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = (struct s_1452b43a0_33 *)sub_1452b6870(*(uint32_u *)(local_278 + v19 + 56));
            if (v20 != NULL && *(uint8_t *)v20->f0xc38_64 == 0) {
                sub_1452b58a0(v20);
            }
            v19 = v19 + 4;
        } while ((uint64_t)v18 << 2 != v19);
    }
    if (*(uint32_u *)&g_14a15abe4 == 0) {
        return;
    }
    v21 = *(uint32_u *)&g_14a15abe0;
    v22 = *(ptr_u *)&g_14a15abe8;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 80 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)v23 * 5;
    v27 = (uint64_t)(v24 >> 4) * 80 + ((uint64_t)(v24 & 0xf) << 2);
    if (v27 == v26) {
        v28 = v21;
    } else {
        v29 = v27 + 16;
        do {
            v30 = v22 + v29;
            sub_1404acd30(*(uint32_u *)v30);
            v31 = *(uint32_u *)&g_14a15dec0;
            if (v31 != 0) {
                v32 = *(uint32_u *)v30;
                if ((~v32 & 0x7fff) != 0) {
                    v33 = *(ptr_u *)&g_14a15dec8;
                    v34 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                    v36 = (v35 >> 16) ^ v35;
                    v37 = (uint8_t)v36 & 0x7f;
                    v38 = v36 >> 7;
                    for (;;) {
                        v39 = v38 & (v31 - 1);
                        v40 = v33 + (uint64_t)v39 * 592;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = (uint16_t)v42;
                            for (;;) {
                                v44 = ctz32(v43);
                                v45 = *(uint32_u *)(v40 + 16 + (uint64_t)v44 * 36);
                                if (v45 == v32 && (v45 & 0x7fff) != 0x7fff) {
                                    v46 = v44 | (v39 << 4);
                                    if (v46 == -1) goto break_b29;
                                    sub_1404ad670(v46);
                                    goto break_b29;
                                }
                                v47 = (v43 - 1) & v43;
                                if (v47 == 0) break;
                                v43 = v47;
                            }
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                        v38 = v39 + 1;
                    }
                }
            }
        break_b29:
            if (v24 == v23) {
                v48 = v23;
                goto continue_b36;
            }
            v48 = v24 + 1;
            for (;;) {
                if (v48 >= v23) {
                    if (v48 == v23) {
                        v48 = v23;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v48 >> 4) * 80 + (v48 & 0xf)))) break;
                v48 = v48 + 1;
            }
        continue_b36:
            v29 = (uint64_t)(v48 >> 4) * 80 + ((uint64_t)(v48 & 0xf) << 2) + 16;
            v24 = v48;
        } while (v29 != v26 + 16);
        v28 = *(uint32_u *)&g_14a15abe0;
        v22 = *(ptr_u *)&g_14a15abe8;
    }
    if (v28 == 0) {
        *(uint32_u *)&g_14a15abe4 = 0;
        return;
    }
    v49 = v28;
    v50 = 0;
    do {
        v51 = v22 + v50;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v51 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v51 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v51 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v51 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v51 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v51 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v51 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v51 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v51 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v51 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v51 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v51 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v51 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v51 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v51 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v50 = v50 + 80;
    } while ((v49 << 4) + (v49 << 6) != v50);
    *(uint32_u *)&g_14a15abe4 = 0;
    return;
}

void sub_1452b48b0(struct s_1452b48b0_0 *a1, uint64_t a2)
{
    void *rbp;
    uint8_t v1, v22, v28, v34, v38, v47, v65, v73, v78, v82, v91;
    int32_t v2;
    uint32_t v3, v4, v5, v9, v12, v15, v17, v21, v24, v29, v33, v40, v41, v51, v52, v57, v59, v61, v64,
        v69, v74, v77, v84, v85, v95, v96, v101;
    uint64_t v6, v10, v11, v18, v30, v42, v43, v46, v48, v53, v54, v86, v87, v90, v92, v97, v98;
    void *v7, *v16, *v23, *v25, *v26, *v27, *v35, *v36, *v60, *v66, *v67, *v68, *v70, *v71, *v72, *v79,
        *v80;
    struct s_1452b48b0_32 *v8;
    bool v13;
    struct s_1452b48b0_43 *v14;
    struct s_1452b48b0_44 *v19;
    uint16_t v20, v32, v37, v49, v63, v76, v81, v93;
    struct s_1452b48b0_46 *v31;
    struct s_1452b48b0_48 *v39;
    struct s_1452b48b0_52 *v44;
    int8_t v45, v56, v89, v100;
    struct s_1452b48b0_47 *v50;
    struct s_1452b48b0_50 *v55;
    struct s_1452b48b0_33 *v58;
    struct s_1452b48b0_34 *v62;
    struct s_1452b48b0_36 *v75;
    struct s_1452b48b0_38 *v83;
    struct s_1452b48b0_42 *v88;
    struct s_1452b48b0_37 *v94;
    struct s_1452b48b0_39 *v99;
    uint64_t local_78;
    uint8_t local_69;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint32_t local_44;

    v1 = a1->f0xca0_32;
    v2 = a1->f0x8f4_32;
    if (v2 >= 0) {
        if (v2 < (int32_t)(a1->f0x940_32 - 1)) {
            sub_1452b6580(local_5c, a1);
            v3 = *(uint32_u *)local_5c;
            sub_1452b65c0((void *)a1 + ((int64_t)v2 << 6), local_5c);
            v4 = *(uint32_u *)local_5c;
            sub_1404ab900(v3, v4, 0xffffffff);
            if (v2 < (int32_t)(a1->f0x940_32 - 3)) {
                sub_1452b5040((void *)a1 + ((uint64_t)(uint32_t)v2 << 6) + 64, &local_44);
                v5 = local_44;
                local_68 = *(uint64_u *)&g_14a9e88c0;
                v6 = sub_1452b5150(v3, v4, v5);
                v7 = (void *)(uint64_t)(uint32_t)v6;
                if (((a2 == 0) | ((uint8_t)v6 ^ 1)) == 0) {
                    v8 = (struct s_1452b48b0_32 *)sub_1404ab5a0(v3);
                    v9 = v8->f0x4_32;
                    if (v9 != 0) {
                        local_78 = a2;
                        local_60 = v4;
                        local_69 = v6;
                        *(ptr_u *)&local_5c[4] = (void *)v8 + ((uint64_t)v9 << 2) + 8;
                        v10 = (uint64_t)v8 + 8;
                        v11 = v3;
                        for (;;) {
                            *(uint64_u *)&local_5c[12] = v10;
                            v12 = *(uint32_u *)v10;
                            v13 = ((uint8_t)v12 & 1) == 0;
                            if (v13 || v12 > 0x95ffffff) {
                                if (!v13 && v12 <= 0x95ffffff) {
                                    v14 = *(ptr_u *)(local_68 + ((uint64_t)(v12 >> 19) << 3) + 3120);
                                    if (v14 != NULL) {
                                        v15 = (v12 >> 5) & 0x3fff;
                                        if (v15 < v14->f0x18_16) {
                                            v16 = (void *)v14->f0x10_64;
                                            if (v16 != NULL) {
                                                v17 = *(uint32_u *)(v16 + (v15 << 5));
                                                v18 = (uint64_t)v17 & 0xffff;
                                                if (v18 != 0xffff) {
                                                    if ((uint32_t)v18 <= 4799) {
                                                        v19 = *(ptr_u *)(local_68 + (v18 << 3) + 3120);
                                                        if (v19 != NULL) {
                                                            v20 = v19->f0x8_16;
                                                            v21 = v17 >> 16;
                                                            v22 = v19->f0x48_16 != 0;
                                                            if (v21 < v20 && ((v20 != 0) | v22) != 0) {
                                                                rbp = (void *)v19->f0x0_64;
                                                                if (rbp != NULL) {
                                                                    rbp = rbp + (uint64_t)v21 * 52;
                                                                    v23 = rbp + 44;
                                                                    if (*(uint8_t *)v23 != 0) {
                                                                        v24 = 0;
                                                                        do {
                                                                            v25 = rbp + 20;
                                                                            v7 = *(ptr_u *)(*(uint64_u *)(local_68 + ((uint64_t)*(uint16_u *)v25 << 3) + 3120) + 16);
                                                                            v26 = v7 + ((uint64_t)(*(int16_u *)(rbp + 38) + v24) << 5);
                                                                            v27 = v26 + 26;
                                                                            v28 = *(uint8_t *)v27;
                                                                            v11 = (v11 & 0xffffffffffffff00) | v28;
                                                                            if (v28 == 0) goto continue_b90;
                                                                            v29 = *(uint32_u *)(v26 + 4);
                                                                            v30 = (uint64_t)v29 & 0xffff;
                                                                            if (v30 == 0xffff || (uint32_t)v30 > 4799) {
                                                                                v7 = v26;
                                                                                goto continue_b90;
                                                                            }
                                                                            v31 = *(ptr_u *)(local_68 + (v30 << 3) + 3120);
                                                                            if (v31 == NULL) {
                                                                                v7 = v26;
                                                                                goto continue_b90;
                                                                            }
                                                                            v32 = v31->f0x8_16;
                                                                            v33 = v29 >> 16;
                                                                            v34 = v31->f0x48_16 != 0;
                                                                            if (v33 >= v32 || ((v32 != 0) | v34) == 0) {
                                                                                v7 = v26;
                                                                                goto continue_b90;
                                                                            }
                                                                            v35 = (void *)v31->f0x0_64;
                                                                            if (v35 == NULL) {
                                                                                v7 = v26;
                                                                                goto continue_b90;
                                                                            }
                                                                            v36 = v35 + (uint64_t)v33 * 52;
                                                                            v37 = (uint16_t)sub_1452b4ff0(local_68, v36, *(uint32_u *)v25);
                                                                            if (v37 > 8191) {
                                                                                if (local_60 == 0) {
                                                                                    v7 = v26;
                                                                                    goto continue_b90;
                                                                                }
                                                                                v38 = 0;
                                                                                for (;;) {
                                                                                    v39 = (struct s_1452b48b0_48 *)sub_1452b66e0(0);
                                                                                    if (v39 != NULL && v39->f0x4_32 != 0) {
                                                                                        v40 = *(uint32_u *)(local_78 + 4);
                                                                                        v41 = *(uint32_u *)v39->f0x8_64;
                                                                                        v42 = (uint64_t)v40 << 2;
                                                                                        if (v40 != 0) {
                                                                                            v43 = 0;
                                                                                            do {
                                                                                                if (*(uint32_u *)(local_78 + v43 + 8) == v41) goto L_b95;
                                                                                                v43 = v43 + 4;
                                                                                            } while (v42 != v43);
                                                                                        }
                                                                                        if (v40 != *(uint32_u *)local_78) {
                                                                                            v44 = (struct s_1452b48b0_52 *)local_78;
                                                                                            v44->f0x4_32 = v40 + 1;
                                                                                            *(uint32_u *)((void *)v44 + v42 + 8) = v41;
                                                                                            v11 = (v11 & 0xffffffffffffff00) | *(uint8_t *)v27;
                                                                                        }
                                                                                    }
                                                                                L_b95:
                                                                                    v45 = v38 + 1;
                                                                                    if (v45 >= (int32_t)(uint32_t)(uint8_t)v11) {
                                                                                        v7 = v26;
                                                                                        break;
                                                                                    }
                                                                                    v38 = v45;
                                                                                }
                                                                            } else {
                                                                                v46 = 0;
                                                                                do {
                                                                                    v47 = v46 + 8;
                                                                                    if (v47 > 15) {
                                                                                        v48 = 0;
                                                                                    } else {
                                                                                        v49 = *(uint16_u *)(v36 + 20);
                                                                                        if (v49 > 4799) {
                                                                                            v48 = 0;
                                                                                        } else {
                                                                                            v48 = ((uint32_t)v49 << 19) | (uint32_t)(((uint32_t)v37 << 5) + ((uint64_t)v47 << 1) + 1);
                                                                                        }
                                                                                    }
                                                                                    if ((uint32_t)v48 == local_60) goto continue_b89;
                                                                                    v50 = (struct s_1452b48b0_47 *)sub_1452b66e0(v48);
                                                                                    if (v50 == NULL || v50->f0x4_32 == 0) goto continue_b89;
                                                                                    v51 = *(uint32_u *)(local_78 + 4);
                                                                                    v52 = *(uint32_u *)v50->f0x8_64;
                                                                                    v53 = (uint64_t)v51 << 2;
                                                                                    if (v51 != 0) {
                                                                                        v54 = 0;
                                                                                        do {
                                                                                            if (*(uint32_u *)(local_78 + v54 + 8) == v52) goto continue_b89;
                                                                                            v54 = v54 + 4;
                                                                                        } while (v53 != v54);
                                                                                    }
                                                                                    if (v51 != *(uint32_u *)local_78) {
                                                                                        v55 = (struct s_1452b48b0_50 *)local_78;
                                                                                        v55->f0x4_32 = v51 + 1;
                                                                                        *(uint32_u *)((void *)v55 + v53 + 8) = v52;
                                                                                        v11 = (v11 & 0xffffffffffffff00) | *(uint8_t *)v27;
                                                                                    }
                                                                                continue_b89:
                                                                                    v56 = (uint8_t)v46 + 1;
                                                                                    v46 = (v46 & 0xffffffffffffff00) | (uint8_t)v56;
                                                                                } while (v56 < (int32_t)(uint32_t)(uint8_t)v11);
                                                                                v7 = v26;
                                                                            }
                                                                        continue_b90:
                                                                            v57 = v24 + 1;
                                                                            v24 = v57;
                                                                        } while (v24 < *(uint8_t *)v23);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                v58 = *(ptr_u *)(local_68 + ((uint64_t)(v12 >> 19) << 3) + 3120);
                                if (v58 != NULL) {
                                    v59 = (v12 >> 5) & 0x3fff;
                                    if (v59 < v58->f0x18_16) {
                                        v60 = (void *)v58->f0x10_64;
                                        if (v60 != NULL) {
                                            v61 = *(uint32_u *)(v60 + (v59 << 5));
                                            if ((uint16_t)v61 <= 4799) {
                                                v62 = *(ptr_u *)(local_68 + ((uint64_t)(uint16_t)v61 << 3) + 3120);
                                                if (v62 != NULL) {
                                                    v63 = v62->f0x8_16;
                                                    v64 = v61 >> 16;
                                                    v65 = v62->f0x48_16 != 0;
                                                    if (v64 < v63 && ((v63 != 0) | v65) != 0) {
                                                        v66 = (void *)v62->f0x0_64;
                                                        if (v66 != NULL) {
                                                            v67 = v66 + (uint64_t)v64 * 52;
                                                            v68 = v67 + 44;
                                                            if (*(uint8_t *)v68 != 0) {
                                                                v69 = 0;
                                                                do {
                                                                    v70 = v67 + 20;
                                                                    v11 = *(uint64_u *)(*(uint64_u *)(local_68 + ((uint64_t)*(uint16_u *)v70 << 3) + 3120) + 16);
                                                                    v71 = (void *)(v11 + ((uint64_t)(*(int16_u *)(v67 + 38) + v69) << 5));
                                                                    v72 = v71 + 26;
                                                                    v73 = *(uint8_t *)v72;
                                                                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | v73);
                                                                    if (v73 == 0) goto continue_b35;
                                                                    v74 = *(uint32_u *)(v71 + 4);
                                                                    if ((uint16_t)v74 > 4799) {
                                                                        v11 = (uint64_t)v71;
                                                                        goto continue_b35;
                                                                    }
                                                                    v75 = *(ptr_u *)(local_68 + ((uint64_t)(uint16_t)v74 << 3) + 3120);
                                                                    if (v75 == NULL) {
                                                                        v11 = (uint64_t)v71;
                                                                        goto continue_b35;
                                                                    }
                                                                    v76 = v75->f0x8_16;
                                                                    v77 = v74 >> 16;
                                                                    v78 = v75->f0x48_16 != 0;
                                                                    if (v77 >= v76 || ((v76 != 0) | v78) == 0) {
                                                                        v11 = (uint64_t)v71;
                                                                        goto continue_b35;
                                                                    }
                                                                    v79 = (void *)v75->f0x0_64;
                                                                    if (v79 == NULL) {
                                                                        v11 = (uint64_t)v71;
                                                                        goto continue_b35;
                                                                    }
                                                                    v80 = v79 + (uint64_t)v77 * 52;
                                                                    v81 = (uint16_t)sub_1452b4ff0(local_68, v80, *(uint32_u *)v70);
                                                                    if (v81 > 8191) {
                                                                        if (local_60 == 0) {
                                                                            v11 = (uint64_t)v71;
                                                                            goto continue_b35;
                                                                        }
                                                                        v82 = 0;
                                                                        for (;;) {
                                                                            v83 = (struct s_1452b48b0_38 *)sub_1452b66e0(0);
                                                                            if (v83 != NULL && v83->f0x4_32 != 0) {
                                                                                v84 = *(uint32_u *)(local_78 + 4);
                                                                                v85 = *(uint32_u *)v83->f0x8_64;
                                                                                v86 = (uint64_t)v84 << 2;
                                                                                if (v84 != 0) {
                                                                                    v87 = 0;
                                                                                    for (;;) {
                                                                                        if (*(uint32_u *)(local_78 + v87 + 8) == v85) goto L_b40;
                                                                                        v87 = v87 + 4;
                                                                                        if (v86 == v87) break;
                                                                                    }
                                                                                }
                                                                                if (v84 != *(uint32_u *)local_78) {
                                                                                    v88 = (struct s_1452b48b0_42 *)local_78;
                                                                                    v88->f0x4_32 = v84 + 1;
                                                                                    *(uint32_u *)((void *)v88 + v86 + 8) = v85;
                                                                                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v72);
                                                                                }
                                                                            }
                                                                        L_b40:
                                                                            v89 = v82 + 1;
                                                                            if (v89 >= (int32_t)(uint32_t)(uint8_t)(uint64_t)rbp) {
                                                                                v11 = (uint64_t)v71;
                                                                                break;
                                                                            }
                                                                            v82 = v89;
                                                                        }
                                                                    } else {
                                                                        v90 = 0;
                                                                        do {
                                                                            v91 = v90 + 8;
                                                                            if (v91 > 15) {
                                                                                v92 = 0;
                                                                            } else {
                                                                                v93 = *(uint16_u *)(v80 + 20);
                                                                                if (v93 > 4799) {
                                                                                    v92 = 0;
                                                                                } else {
                                                                                    v92 = ((uint32_t)v93 << 19) | (uint32_t)(((uint32_t)v81 << 5) + ((uint64_t)v91 << 1) + 1);
                                                                                }
                                                                            }
                                                                            if ((uint32_t)v92 == local_60) goto continue_b34;
                                                                            v94 = (struct s_1452b48b0_37 *)sub_1452b66e0(v92);
                                                                            if (v94 == NULL || v94->f0x4_32 == 0) goto continue_b34;
                                                                            v95 = *(uint32_u *)(local_78 + 4);
                                                                            v96 = *(uint32_u *)v94->f0x8_64;
                                                                            v97 = (uint64_t)v95 << 2;
                                                                            if (v95 != 0) {
                                                                                v98 = 0;
                                                                                do {
                                                                                    if (*(uint32_u *)(local_78 + v98 + 8) == v96) goto continue_b34;
                                                                                    v98 = v98 + 4;
                                                                                } while (v97 != v98);
                                                                            }
                                                                            if (v95 != *(uint32_u *)local_78) {
                                                                                v99 = (struct s_1452b48b0_39 *)local_78;
                                                                                v99->f0x4_32 = v95 + 1;
                                                                                *(uint32_u *)((void *)v99 + v97 + 8) = v96;
                                                                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v72);
                                                                            }
                                                                        continue_b34:
                                                                            v100 = (uint8_t)v90 + 1;
                                                                            v90 = (v90 & 0xffffffffffffff00) | (uint8_t)v100;
                                                                        } while (v100 < (int32_t)(uint32_t)(uint8_t)(uint64_t)rbp);
                                                                        v11 = (uint64_t)v71;
                                                                    }
                                                                continue_b35:
                                                                    v101 = v69 + 1;
                                                                    v69 = v101;
                                                                } while (v69 < *(uint8_t *)v68);
                                                                v7 = (void *)(uint64_t)v101;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v7 = (void *)(((uint64_t)v7 & 0xffffffffffffff00) | local_69);
                            v10 = *(uint64_u *)&local_5c[12] + 4;
                            if (v10 == *(uint64_u *)&local_5c[4]) break;
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v7 != 0) {
                    a1->f0xca0_32 = a1->f0xca0_32 | 0x40;
                    return;
                }
                a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffbf;
                return;
            }
        }
    }
    a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffbf;
    if ((v1 & 0x40) == 0) {
        return;
    }
    sub_1452b6580(local_5c, a1);
    sub_1452b5360(*(uint32_u *)local_5c);
    a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffbf;
    return;
}

int32_t sub_1452b4ff0(void *a1, struct s_1452b4ff0_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t r11;
    uint8_t v1;
    uint32_t v2, v5, v6, v8;
    int16_t v3;
    void *v4;
    uint64_t v7;

    v1 = a2->f0x2c_8;
    v2 = (rax & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        return v2;
    }
    v3 = a2->f0x26_16;
    v4 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v5 = 0;
    v6 = (r11 & 0xffffffffffff0000) | 1;
    for (;;) {
        v7 = v5 + v3;
        if (*(uint32_u *)(v4 + (v7 << 5) + 4) == a3) break;
        v8 = (int16_t)v6;
        if (v1 <= v8) {
            return v2;
        }
        v5 = v8;
        v6 = v6 + 1;
    }
    return v7;
}

float sub_1452b5040(struct s_1452b5040_0 *a1, void *a2)
{
    float v1;
    uint32_t v2, v3, v8, v11, v15;
    uint16_t v4;
    int32_t v5, v6, v13;
    void *v7, *v12;
    bool v9;
    struct s_1452b5040_32 *v10;
    uint8_t v14;

    v1 = a1->f0x34_f32;
    if ((a1->f0x3a_8 & 8) == 0) {
        v2 = as_u32(f32_round_ceil(v1));
    } else {
        v2 = as_u32(f32_round_floor(v1));
    }
    v3 = a1->f0x24_32;
    v4 = a1->f0x20_16;
    v5 = f32_to_i32_trunc(as_f32(v2));
    if ((int32_t)v3 < 0) {
        v6 = v5;
    } else {
        v7 = *(ptr_u *)&g_14a9e88c0;
        v8 = v3 > 8191 ? 0 : (v4 > 4799 ? 0 : (uint32_t)(((uint32_t)v4 << 16) + ((uint64_t)v3 << 1) + 1));
        v9 = ((uint8_t)v8 & 1) == 0;
        if (v9 || v8 > 0x12bfffff) {
            if (v9) {
                v6 = v5;
                goto L_b10;
            }
            if (v8 >= 0x12c00000) {
                v6 = v5;
                goto L_b10;
            }
        }
        v10 = *(ptr_u *)(v7 + ((uint64_t)(v8 >> 16) << 3) + 3120);
        if (v10 == NULL) {
            v6 = v5;
        } else {
            v11 = (v8 >> 1) & 0x7fff;
            if (v11 >= v10->f0x18_16) {
                v6 = v5;
            } else {
                v12 = (void *)v10->f0x10_64;
                if (v12 == NULL) {
                    v6 = v5;
                } else {
                    v13 = (uint32_t)*(uint8_t *)(v12 + (v11 << 5) + 27) - 1;
                    v6 = v5 >= v13 ? v13 : v5;
                }
            }
        }
    }
L_b10:
    v14 = (uint8_t)sub_144db6ef0((uint32_t)(~(v6 >> 31) & v6)) + 8;
    if (v14 > 15 || v3 > 8191 || v4 > 4799) {
        v15 = 0;
    } else {
        v15 = ((uint32_t)v4 << 19) | (uint32_t)((v3 << 5) + ((uint64_t)v14 << 1) + 1);
    }
    *(uint32_u *)a2 = v15;
    return as_f32(v2);
}

int8_t sub_1452b5150(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_178[32];
    uint8_t local_158[272];

    *(uint64_u *)local_158 = 4;
    *(uint64_u *)&local_158[16] = 0x8080808080808080;
    *(uint64_u *)&local_158[24] = 0x8080808080808080;
    *(uint64_u *)&local_158[96] = 0x8080808080808080;
    *(uint64_u *)&local_158[104] = 0x8080808080808080;
    *(uint64_u *)&local_158[176] = 0x8080808080808080;
    *(uint64_u *)&local_158[184] = 0x8080808080808080;
    *(uint64_u *)&local_158[256] = 0x8080808080808080;
    *(uint64_u *)&local_158[264] = 0x8080808080808080;
    if ((uint8_t)sub_1452b68c0(a2, a3, local_158) != 0) {
        v1 = sub_1452b78e0(a1, local_158);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
        } else {
            sub_1452b5360(a1);
            v2 = 0;
        }
    } else {
        sub_1452b5360(a1);
        v2 = 0;
    }
    v3 = *(uint32_u *)local_158;
    if (v3 == 0) {
        return v2;
    }
    v4 = 0;
    do {
        v5 = (uint64_t)local_178 + v4;
        v6 = v5 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v5 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v5 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v5 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v5 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v5 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v5 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v5 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v5 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v5 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v5 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v5 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v5 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v5 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v5 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v5 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v4 = v4 + 80;
    } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v4);
    return v2;
}

void sub_1452b5360(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24, v27, v28,
        v29, v30, v31, v34, v35, v38, v39, v40, v41, v42, v45, v46, v52, v55, v56, v58, v59, v60, v61,
        v62, v63, v69, v70, v71, v73, v74, v77, v78, v79, v80, v81, v83, v86, v87, v88, v89, v90, v91,
        v92;
    void *v2, *v11, *v22, *v25, *v36, *v44, *v47, *v50, *v51, *v53, *v64, *v67, *v68, *v75, *v82, *v84;
    uint128_t v7, v8, v12, v32, v33, v37, v54, v72, v76, v85;
    uint64_t v18, v43, v48, v49, v57, v65, v66;
    bool v26;
    uint32_t local_5c;

    v1 = *(uint32_u *)&g_14a02e320;
    if (v1 == 0) {
        return;
    }
    if ((~a1 & 0x7fff) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02e328;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v2 + (uint64_t)v10 * 1232;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v11 + 16 + (uint64_t)v15 * 76);
                if (v16 == a1 && (v16 & 0x7fff) != 0x7fff) {
                    v17 = (v10 << 4) | v15;
                    if (v17 == -1) {
                        return;
                    }
                    sub_14082ab50(&local_5c, a1);
                    v18 = (uint64_t)(v15 & 0xf) * 76 + ((uint64_t)v2 + (uint64_t)(v17 >> 4) * 1232);
                    v19 = *(uint32_u *)(v18 + 24);
                    if (v19 == 0) {
                        v20 = v1;
                    } else {
                        v21 = local_5c;
                        v22 = (void *)(v18 + 28);
                        for (;;) {
                            v23 = *(uint32_u *)v22;
                            if (v21 != v23) {
                                v24 = *(uint32_u *)&g_14a02e310;
                                v25 = *(ptr_u *)&g_14a02e318;
                                v26 = v24 == 0;
                                if (!v26 && ((uint8_t)v23 & 1) != 0) {
                                    v27 = v24 - 1;
                                    v28 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                                    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                                    v30 = (v29 >> 16) ^ v29;
                                    v31 = v30 >> 7;
                                    v32 = (uint8_t)v30 & 0x7f;
                                    v33 = v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v34 = v31;
                                    for (;;) {
                                        v35 = v34 & v27;
                                        v36 = v25 + (uint64_t)v35 * 1168;
                                        v37 = *(uint128_t *)v36;
                                        v38 = movemask8x16(v_eq8x16(v37, v33));
                                        if (v38 != 0) {
                                            v39 = (uint16_t)v38;
                                            for (;;) {
                                                v40 = ctz32(v39);
                                                v41 = *(uint32_u *)(v36 + 16 + (uint64_t)v40 * 72);
                                                if (v41 == v23) {
                                                    if ((v41 & 1) != 0) {
                                                        v42 = (v35 << 4) | v40;
                                                        if (v42 == -1) goto break_b18;
                                                        v43 = (uint64_t)(v42 >> 4) * 1168 + (uint64_t)v25 + (uint64_t)(v40 & 0xf) * 72;
                                                        v44 = (void *)(v43 + 28);
                                                        v45 = *(uint32_u *)v44;
                                                        if (v45 != 1) {
                                                            if (v45 == 0) {
                                                                v46 = 0xffffffff;
                                                                v47 = *(ptr_u *)(v43 + 32);
                                                                v48 = 0;
                                                            } else {
                                                                v47 = *(ptr_u *)(v43 + 32);
                                                                v49 = 0;
                                                                while (*(uint32_u *)(v47 + v49) != a1) {
                                                                    v49 = v49 + 4;
                                                                    if ((uint64_t)v45 << 2 == v49) {
                                                                        v46 = 0xffffffff;
                                                                        v48 = v45;
                                                                        goto L_b73;
                                                                    }
                                                                }
                                                                v46 = v49 >> 2;
                                                                v48 = v45;
                                                            }
                                                        L_b73:
                                                            v50 = v47 + ((uint64_t)v46 << 2);
                                                            v51 = v50 + 4;
                                                            memmove(v50, v51, v47 + (v48 << 2) - (uint64_t)v51);
                                                            *(uint32_u *)v44 = *(uint32_u *)v44 - 1;
                                                            goto L_b14;
                                                        }
                                                        for (;;) {
                                                            v52 = v31 & v27;
                                                            v53 = v25 + (uint64_t)v52 * 1168;
                                                            v54 = *(uint128_t *)v53;
                                                            v55 = movemask8x16(v_eq8x16(v54, v33));
                                                            if (v55 != 0) {
                                                                v56 = (uint16_t)v55;
                                                                for (;;) {
                                                                    v57 = ctz32(v56);
                                                                    v58 = *(uint32_u *)(v53 + 16 + v57 * 72);
                                                                    if (v58 == v23 && (v58 & 1) != 0) {
                                                                        v59 = v52;
                                                                        goto L_b56;
                                                                    }
                                                                    v60 = (v56 - 1) & v56;
                                                                    if (v60 == 0) break;
                                                                    v56 = v60;
                                                                }
                                                            }
                                                            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) goto L_b14;
                                                            v31 = v52 + 1;
                                                        }
                                                    }
                                                }
                                                v61 = (v39 - 1) & v39;
                                                if (v61 == 0) break;
                                                v39 = v61;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                                        v34 = v35 + 1;
                                    }
                                }
                            break_b18:
                                v62 = *(uint32_u *)4;
                                if (v62 != 1) {
                                    if (v62 == 0) {
                                        v63 = 0xffffffff;
                                        v64 = *(ptr_u *)8;
                                        v65 = 0;
                                    } else {
                                        v64 = *(ptr_u *)8;
                                        v66 = 0;
                                        while (*(uint32_u *)(v64 + v66) != a1) {
                                            v66 = v66 + 4;
                                            if ((uint64_t)v62 << 2 == v66) {
                                                v63 = 0xffffffff;
                                                v65 = v62;
                                                goto L_b66;
                                            }
                                        }
                                        v63 = v66 >> 2;
                                        v65 = v62;
                                    }
                                L_b66:
                                    v67 = v64 + ((uint64_t)v63 << 2);
                                    v68 = v67 + 4;
                                    memmove(v67, v68, v64 + (v65 << 2) - (uint64_t)v68);
                                    *(uint32_u *)4 = *(uint32_u *)4 - 1;
                                    goto L_b14;
                                }
                                if (v26 || ((uint8_t)v23 & 1) == 0) goto L_b14;
                                v69 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                                v70 = ((v69 >> 13) ^ v69) * 0xc2b2ae35;
                                v71 = (v70 >> 16) ^ v70;
                                v72 = (uint8_t)v71 & 0x7f;
                                v73 = v71 >> 7;
                                for (;;) {
                                    v74 = v73 & (v24 - 1);
                                    v75 = v25 + (uint64_t)v74 * 1168;
                                    v76 = *(uint128_t *)v75;
                                    v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v77 != 0) {
                                        v78 = (uint16_t)v77;
                                        for (;;) {
                                            v57 = ctz32(v78);
                                            v79 = *(uint32_u *)(v75 + 16 + v57 * 72);
                                            if (v79 == v23 && (v79 & 1) != 0) {
                                                v59 = v74;
                                                goto L_b56;
                                            }
                                            v80 = (v78 - 1) & v78;
                                            if (v80 == 0) break;
                                            v78 = v80;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) goto L_b14;
                                    v73 = v74 + 1;
                                }
                            L_b56:
                                v81 = (uint32_t)v57 | (v59 << 4);
                                if (v81 != -1) {
                                    sub_1452b8740(v81);
                                }
                            }
                        L_b14:
                            v22 = v22 + 4;
                            if ((uint64_t)v22 == v18 + ((uint64_t)v19 << 2) + 28) break;
                        }
                        v20 = *(uint32_u *)&g_14a02e320;
                    }
                    if (v20 == 0) {
                        return;
                    }
                    v82 = *(ptr_u *)&g_14a02e328;
                    for (;;) {
                        v83 = v6 & (v20 - 1);
                        v84 = v82 + (uint64_t)v83 * 1232;
                        v85 = *(uint128_t *)v84;
                        v86 = movemask8x16(v_eq8x16(v85, v8));
                        if (v86 != 0) {
                            v87 = (uint16_t)v86;
                            for (;;) {
                                v88 = ctz32(v87);
                                v89 = *(uint32_u *)(v84 + 16 + (uint64_t)v88 * 76);
                                if (v89 == a1 && (v89 & 0x7fff) != 0x7fff) {
                                    v90 = v88 | (v83 << 4);
                                    if (v90 == -1) {
                                        return;
                                    }
                                    sub_1404aca80(v90);
                                    return;
                                }
                                v91 = (v87 - 1) & v87;
                                if (v91 == 0) break;
                                v87 = v91;
                            }
                        }
                        if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                            return;
                        }
                        v6 = v83 + 1;
                    }
                }
                v92 = (v14 - 1) & v14;
                if (v92 == 0) break;
                v14 = v92;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1452b58a0(struct s_1452b58a0_0 *a1)
{
    uint64_t r14;
    uint64_t rbx;
    uint32_t v1, v4, v5, v14, v15, v17, v25, v30, v31, v32, v33, v39, v44, v45, v46, v48, v49, v56, v61,
        v62, v63, v64, v69, v71, v72, v74, v81, v82, v83, v84, v85, v87, v88, v90, v95, v96, v97, v98,
        v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118,
        v123, v124, v125, v127, v128, v129, v131, v132, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v152;
    uint8_t v2, v3, v7, v40, v86, v150;
    bool v6;
    struct s_1452b58a0_41 *v8;
    uint64_t v9, v11, v22, v24, v27, v37, v38, v41, v54, v55, v57, v58, v79, v80, v91, v92, v102, v103,
        v119, v120;
    void *v10, *v23, *v73, *v89, *v93, *v121, *v122, *v126, *v133;
    float v12, v13, v19, v20, v21, v28, v35, v36, v42, v43, v50, v52, v53, v59, v67, v68, v76, v78;
    struct s_144eb41a0_0 *v16;
    struct s_1452b58a0_46 *v18, *v34;
    struct s_1452b58a0_42 *v26;
    int32_t v29, v60;
    struct s_144eb41a0_0 *v47, *v65;
    struct s_1452b58a0_34 *v51, *v66;
    struct s_1452b58a0_36 *v70;
    struct s_144eb41a0_0 *v75;
    struct s_1452b58a0_37 *v77;
    uint128_t v94, v111, v112, v130, v134;
    struct s_1451af8f0_0 *v145;
    struct s_1452b58a0_38 *v146, *v148, *v149;
    struct s_1452b58a0_35 *v147;
    struct s_1452b58a0_39 *v151;
    uint8_t local_f8[56];
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[8];
    uint8_t local_88[32];

    sub_1452b6580(local_90, a1);
    v1 = a1->f0x8f4_32;
    *(uint32_u *)&local_f8[44] = *(uint32_u *)local_90;
    if ((int32_t)v1 < 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a1->f0x940_32;
        *(uint64_u *)&local_b8[8] = v1;
        v5 = v4 - 2;
        *(uint64_u *)&local_b8[24] = v5;
        v6 = (int32_t)v1 >= (int32_t)(v4 - 1);
        if (v6 || v1 > v5) {
            *(ptr_u *)&local_f8[48] = a1;
            if (v6) {
                v2 = 0;
                v3 = 0;
                a1 = *(ptr_u *)&local_f8[48];
            } else {
                v7 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                if (*(uint32_u *)&local_b8[8] > (uint32_t)*(uint64_u *)&local_b8[24]) {
                    v2 = 0;
                    v3 = 0;
                    a1 = *(ptr_u *)&local_f8[48];
                } else {
                    v8 = *(ptr_u *)&local_f8[48];
                    v9 = *(uint64_u *)&local_b8[8] << 6;
                    v10 = (void *)v8 + v9;
                    v11 = *(uint8_t *)(v10 + 57);
                    v12 = *(float_u *)(v10 + 48);
                    *(ptr_u *)&local_b8[16] = v10;
                    v13 = v12 + *(float_u *)(g_14a15e260 + (v11 << 2));
                    sub_1452b65c0(v10, &local_bc);
                    sub_1452b6500(&local_c0, *(uint32_u *)&local_f8[44], local_bc);
                    v14 = local_c0;
                    *(uint32_u *)&local_b8[4] = v8->f0xc5c_32;
                    if ((~v14 & 0x7fff) != 0) {
                        if (v14 == *(uint32_u *)&local_b8[4]) {
                            v15 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                            v3 = (uint8_t)v15 >> 7;
                            v2 = 1;
                            goto L_b155;
                        }
                        *(uint32_u *)local_b8 = 0;
                        v16 = (struct s_144eb41a0_0 *)sub_1452b6800(v14);
                        if (v16 != NULL) {
                            v17 = v14;
                            goto L_b142;
                        }
                        v18 = (struct s_1452b58a0_46 *)sub_1452b6870(v14);
                        if (v18 != NULL) {
                            v17 = v14;
                            v19 = v18->f0xc14_f32;
                            v20 = v19 + v19;
                            goto L_b132;
                        }
                    }
                    v21 = f32_min_x86(v13, 100.0f);
                    if (v12 >= v21) {
                        v2 = 0;
                        v3 = 0;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    }
                    if (*(uint32_u *)&local_b8[8] >= (uint32_t)*(uint64_u *)&local_b8[24]) {
                        v2 = 0;
                        v3 = 0;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    }
                    v22 = *(uint64_u *)&local_b8[8];
                    v23 = *(ptr_u *)&local_f8[48];
                    a1 = *(ptr_u *)&local_f8[48];
                    v24 = v22 + 1;
                    *(uint64_u *)&local_b8[32] = v24;
                    *(ptr_u *)&local_88[24] = v23 + (v24 << 6);
                    v25 = v22;
                    v26 = v23 + v9 + 64;
                    v27 = ~v22 + v24;
                    v28 = v12;
                    for (;;) {
                        v29 = v25 + 1;
                        if (*(int32_u *)&local_b8[8] < v29) {
                            v30 = v26->f0x20_32;
                            if (v30 == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 32) && v26->f0x24_32 == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 36)) {
                                v2 = 0;
                                v3 = 0;
                                a1 = *(ptr_u *)&local_f8[48];
                                goto L_b33;
                            }
                            if ((v7 & 0x40) != 0 && *(int32_u *)&local_b8[32] < v29 && v30 == *(uint32_u *)(*(uint64_u *)&local_88[24] + 32) && v26->f0x24_32 == *(uint32_u *)(*(uint64_u *)&local_88[24] + 36)) {
                                v2 = 0;
                                v3 = 0;
                                a1 = *(ptr_u *)&local_f8[48];
                                goto L_b33;
                            }
                        }
                        v31 = (v7 & 0x40) == 0 ? 0x7fff : (v27 == 0 ? *(uint32_u *)&local_f8[44] : 0x7fff);
                        sub_1452b65c0(v26, &local_bc);
                        sub_1452b6500(&local_c0, v31, local_bc);
                        v32 = local_c0;
                        if ((~v32 & 0x7fff) != 0) {
                            if (v32 == *(uint32_u *)&local_b8[4]) {
                                v33 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                                v3 = (uint8_t)v33 >> 7;
                                v2 = 1;
                                goto L_b155;
                            }
                            *(uint32_u *)local_b8 = 0;
                            v16 = (struct s_144eb41a0_0 *)sub_1452b6800(v32);
                            if (v16 != NULL) {
                                v17 = v32;
                                rbx = 0;
                                break;
                            }
                            v34 = (struct s_1452b58a0_46 *)sub_1452b6870(v32);
                            if (v34 != NULL) {
                                v17 = v32;
                                r14 = 0;
                                rbx = 0;
                                v35 = v34->f0xc14_f32;
                                v20 = v35 + v35;
                                goto L_b132;
                            }
                        }
                        v36 = v28 + v26->f0x30_f32;
                        if (!(v36 >= v21)) goto continue_1452b6312;
                        v2 = 0;
                        v3 = 0;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    continue_1452b6312:
                        if (*(int32_u *)&local_b8[24] <= v29) {
                            v2 = 0;
                            v3 = 0;
                            goto L_b33;
                        }
                        v25 = v29;
                        v26 = (void *)v26 + 64;
                        v27 = v27 - 1;
                        v28 = v36;
                    }
                L_b142:
                    sub_144fe3370(v16, local_90, local_b8, 1);
                    v20 = *(float_u *)local_b8;
                    *(uint32_u *)&local_b8[4] = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3164);
                    r14 = (uint64_t)local_b8;
                L_b132:
                    if (*(uint32_u *)&local_b8[4] != v17) {
                        *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3164) = v17;
                        if (!(v20 >= 6.0f)) {
                            v37 = *(uint64_u *)&local_f8[48] + 3232;
                            *(uint32_u *)v37 = *(uint32_u *)v37 & 0xffffff7f;
                            v2 = 1;
                            v3 = 0;
                            a1 = *(ptr_u *)&local_f8[48];
                            goto L_b33;
                        }
                        v38 = *(uint64_u *)&local_f8[48] + 3232;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | 0x80;
                        v3 = 1;
                        v2 = 1;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    }
                    v39 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                    v3 = (uint8_t)v39 >> 7;
                    v2 = 1;
                L_b155:
                    a1 = *(ptr_u *)&local_f8[48];
                }
            }
        } else {
            v40 = a1->f0xca0_32;
            v41 = (uint64_t)a1 + ((uint64_t)v1 << 6);
            v42 = *(float_u *)(v41 + 48);
            v43 = v42 + *(float_u *)(g_14a15e260 + ((uint64_t)*(uint8_t *)(v41 + 57) << 2));
            sub_1452b65c0(v41, &local_bc);
            sub_1452b6500(&local_c0, *(uint32_u *)&local_f8[44], local_bc);
            v44 = local_c0;
            v45 = a1->f0xc5c_32;
            if ((~v44 & 0x7fff) != 0) {
                if (v44 == v45) {
                    v46 = a1->f0xca0_32;
                    v2 = 1;
                    v3 = (uint8_t)v46 >> 7;
                    goto L_b33;
                }
                *(uint32_u *)local_b8 = 0;
                v47 = (struct s_144eb41a0_0 *)sub_1452b6800(v44);
                if (v47 != NULL) {
                    v48 = v44;
                    sub_144fe3370(v47, local_90, local_b8, 1);
                    v49 = a1->f0xc5c_32;
                    v50 = *(float_u *)local_b8;
                    v41 = (uint64_t)local_b8;
                    goto L_b22;
                }
                v51 = (struct s_1452b58a0_34 *)sub_1452b6870(v44);
                if (v51 != NULL) {
                    v49 = v45;
                    v48 = v44;
                    v52 = v51->f0xc14_f32;
                    v50 = v52 + v52;
                    goto L_b22;
                }
            }
            v53 = f32_min_x86(v43, 100.0f);
            if (!(v42 >= v53)) {
                v54 = *(uint64_u *)&local_b8[8];
                if ((uint32_t)v54 < *(uint32_u *)&local_b8[24]) {
                    *(uint32_u *)&local_b8[32] = v45;
                    v55 = v54 + 1;
                    *(ptr_u *)&local_b8[16] = (void *)a1 + (v55 << 6);
                    v56 = v54;
                    v57 = v41 + 64;
                    v58 = ~v54 + v55;
                    v59 = v42;
                    for (;;) {
                        v60 = v56 + 1;
                        if ((int32_t)v54 < v60) {
                            v61 = *(uint32_u *)(v57 + 32);
                            if (v61 == *(uint32_u *)(v41 + 32) && *(uint32_u *)(v57 + 36) == *(uint32_u *)(v41 + 36)) break;
                            if ((v40 & 0x40) != 0 && (int32_t)v55 < v60 && v61 == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 32) && *(uint32_u *)(v57 + 36) == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 36)) break;
                        }
                        rbx = v58 - 1;
                        v62 = (v40 & 0x40) == 0 ? 0x7fff : (v58 == 0 ? *(uint32_u *)&local_f8[44] : 0x7fff);
                        sub_1452b65c0(v57, &local_bc);
                        sub_1452b6500(&local_c0, v62, local_bc);
                        v63 = local_c0;
                        if ((~v63 & 0x7fff) != 0) {
                            if (v63 == *(uint32_u *)&local_b8[32]) {
                                v64 = a1->f0xca0_32;
                                v2 = 1;
                                v3 = (uint8_t)v64 >> 7;
                                goto L_b33;
                            }
                            *(uint32_u *)local_b8 = 0;
                            v65 = (struct s_144eb41a0_0 *)sub_1452b6800(v63);
                            if (v65 != NULL) {
                                v48 = v63;
                                sub_144fe3370(v65, local_90, local_b8, 1);
                                v49 = a1->f0xc5c_32;
                                v50 = *(float_u *)local_b8;
                                v41 = (uint64_t)local_b8;
                                goto L_b22;
                            }
                            v66 = (struct s_1452b58a0_34 *)sub_1452b6870(v63);
                            if (v66 != NULL) {
                                v49 = *(uint32_u *)&local_b8[32];
                                v48 = v63;
                                v67 = v66->f0xc14_f32;
                                v50 = v67 + v67;
                                goto L_b22;
                            }
                        }
                        v68 = v59 + *(float_u *)(v57 + 48);
                        if (v68 >= v53) break;
                        if (*(int32_u *)&local_b8[24] <= v60) break;
                        v56 = v60;
                        v54 = *(uint64_u *)&local_b8[8];
                        v57 = v57 + 64;
                        v58 = rbx;
                        v59 = v68;
                    }
                }
            }
            v2 = 0;
            v3 = 0;
            goto L_b33;
        L_b22:
            if (v49 != v48) {
                a1->f0xc5c_32 = v48;
                if (v50 >= 6.0f) {
                    a1->f0xca0_32 = a1->f0xca0_32 | 0x80;
                    v2 = 1;
                    v3 = 1;
                } else {
                    a1->f0xca0_32 = a1->f0xca0_32 & 0xffffff7f;
                    v2 = 1;
                    v3 = 0;
                }
            } else {
                v69 = a1->f0xca0_32;
                v2 = 1;
                v3 = (uint8_t)v69 >> 7;
            }
        }
    }
L_b33:
    *(uint64_u *)local_90 = 6;
    if (((uint8_t)a1->f0xca0_32 & 0x40) != 0) {
        v70 = (struct s_1452b58a0_36 *)sub_1404ab5a0(*(uint32_u *)&local_f8[44]);
        if (v70 != NULL) {
            if (v2 == 0) {
                v71 = 0;
            } else {
                *(uint32_u *)&local_90[4] = 1;
                *(uint32_u *)local_88 = a1->f0xc5c_32;
                v71 = 1;
            }
            v72 = v70->f0x4_32;
            if (v72 != 0) {
                v73 = (void *)v70 + 8;
                do {
                    sub_1452b6500(&local_c0, *(uint32_u *)&local_f8[44], *(uint32_u *)v73);
                    v74 = local_c0;
                    if ((~v74 & 0x7fff) == 0) goto continue_b54;
                    local_bc = 0;
                    v75 = (struct s_144eb41a0_0 *)sub_1452b6800(v74);
                    if (v75 != NULL) {
                        sub_144fe3370(v75, local_b8, &local_bc, 1);
                        v71 = *(uint32_u *)&local_90[4];
                        v76 = as_f32(local_bc);
                    } else {
                        v77 = (struct s_1452b58a0_37 *)sub_1452b6870(v74);
                        if (v77 == NULL) goto continue_b54;
                        v78 = v77->f0xc14_f32;
                        v76 = v78 + v78;
                    }
                    v79 = (uint64_t)v71 << 2;
                    if (v71 != 0) {
                        v80 = 0;
                        do {
                            if (*(uint32_u *)(local_f8 + v80 + 112) == v74) goto continue_b54;
                            v80 = v80 + 4;
                        } while (v79 != v80);
                    }
                    v81 = v71 + 1;
                    *(uint32_u *)&local_90[4] = v81;
                    *(uint32_u *)(local_f8 + v79 + 112) = v74;
                    v71 = v81;
                    v3 = v3 | (v76 >= 6.0f);
                continue_b54:
                    v73 = v73 + 4;
                } while ((uint64_t)v73 != (uint64_t)v70 + ((uint64_t)v72 << 2) + 8);
                if (v71 >= 2) {
                    v82 = *(uint32_u *)&local_f8[44];
                    v83 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
                    v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
                    v85 = (v84 >> 16) ^ v84;
                    v86 = (uint8_t)v85 & 0x7f;
                    for (;;) {
                        v87 = *(uint32_u *)&g_14a15dec0;
                        if (v87 == 0) {
                            v88 = 0;
                        } else {
                            v89 = *(ptr_u *)&g_14a15dec8;
                            v90 = v87 - 1;
                            v91 = (v85 >> 7) & v90;
                            if ((v82 & 0x7fff) != 0x7fff) {
                                for (;;) {
                                    v92 = (uint32_t)v91;
                                    v93 = v89 + v92 * 592;
                                    v94 = *(uint128_t *)v93;
                                    v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v95 != 0) {
                                        *(ptr_u *)&local_f8[48] = a1;
                                        v96 = (uint16_t)v95;
                                        for (;;) {
                                            v97 = ctz32(v96);
                                            v98 = *(uint32_u *)(v93 + 16 + (uint64_t)v97 * 36);
                                            if ((~v98 & 0x7fff) != 0 && v98 == *(uint32_u *)&local_f8[44]) {
                                                a1 = *(ptr_u *)&local_f8[48];
                                                v99 = v87 << 4;
                                                v100 = v97 | ((uint32_t)v91 << 4);
                                                if (v100 == v99) {
                                                    v101 = v99;
                                                    v102 = v101 >> 4;
                                                    v103 = v101 & 0xf;
                                                    goto break_b101;
                                                }
                                                v104 = v100;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v89 + (uint64_t)(v104 >> 4) * 592 + (v104 & 0xf)))) goto continue_1452b64ab;
                                                    v105 = v104;
                                                    v102 = v105 >> 4;
                                                    v103 = v105 & 0xf;
                                                    goto break_b101;
                                                continue_1452b64ab:
                                                    v106 = v104 + 1;
                                                    v104 = v106;
                                                } while (v99 != v104);
                                                v107 = v99;
                                                v102 = v107 >> 4;
                                                v103 = v107 & 0xf;
                                                goto break_b101;
                                            }
                                            v108 = (v96 - 1) & v96;
                                            if (v108 == 0) {
                                                a1 = *(ptr_u *)&local_f8[48];
                                                break;
                                            }
                                            v96 = v108;
                                        }
                                    }
                                    v109 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                    if (v109 != 0) {
                                        v110 = v109;
                                        break;
                                    }
                                    v91 = ((uint32_t)v91 + 1) & v90;
                                }
                            } else {
                                v111 = *(uint128_t *)(v89 + v91 * 592);
                                v110 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                                v92 = v91;
                                while (v110 == 0) {
                                    v91 = ((uint32_t)v91 + 1) & v90;
                                    v112 = *(uint128_t *)(v89 + v91 * 592);
                                    v110 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                    v92 = v91;
                                }
                            }
                            v113 = *(uint32_u *)&g_14a15dec4;
                            if (v113 != v87 * 1392 / 100) {
                                v114 = ctz32(v110);
                                v115 = ((uint32_t)v91 << 4) | v114;
                                *(uint8_t *)(v89 + v92 * 592 + v114) = v86;
                                *(uint32_u *)&g_14a15dec4 = *(uint32_u *)&g_14a15dec4 + 1;
                                v89 = *(ptr_u *)&g_14a15dec8;
                                v116 = *(uint32_u *)&g_14a15dec0 << 4;
                                if (v115 == v116) {
                                    v117 = v115;
                                } else {
                                    v117 = v115;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v89 + (uint64_t)(v117 >> 4) * 592 + (v117 & 0xf)))) break;
                                        v118 = v117 + 1;
                                        if (v116 == v118) {
                                            v117 = v116;
                                            break;
                                        }
                                        v117 = v118;
                                    }
                                }
                                v103 = v117 & 0xf;
                                v102 = v117 >> 4;
                                v119 = v102 * 592 + (uint64_t)v89 + v103 * 36;
                                *(uint32_u *)(v119 + 16) = *(uint32_u *)&local_f8[44];
                                *(uint64_u *)(v119 + 20) = 6;
                                break;
                            }
                            v88 = v113;
                        }
                        sub_1456c35d0(v88 << 1);
                    }
                break_b101:
                    v120 = v102 * 592 + (uint64_t)v89 + v103 * 36;
                    v121 = (void *)(v120 + 20);
                    if ((void *)local_90 != v121) {
                        v122 = (void *)(v120 + 24);
                        *(uint32_u *)v122 = 0;
                        v123 = *(uint32_u *)&local_90[4];
                        if (v123 != 0) {
                            if (*(uint32_u *)v121 < v123) {
                                *(uint32_u *)v121 = v123;
                            }
                            memcpy(v120 + 28, local_88, (uint64_t)v123 << 2);
                            *(uint32_u *)v122 = v123;
                        }
                    }
                    a1->f0xca0_32 = a1->f0xca0_32 | 0x100;
                    goto L_b37;
                }
            }
        }
    }
    v124 = *(uint32_u *)&g_14a15dec0;
    if (v124 == 0) {
        a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffeff;
    } else if ((~*(uint32_u *)&local_f8[44] & 0x7fff) != 0) {
        v125 = *(uint32_u *)&local_f8[44];
        v126 = *(ptr_u *)&g_14a15dec8;
        v127 = ((v125 >> 16) ^ v125) * 0x85ebca6b;
        v128 = ((v127 >> 13) ^ v127) * 0xc2b2ae35;
        v129 = (v128 >> 16) ^ v128;
        v130 = (uint8_t)v129 & 0x7f;
        v131 = v129 >> 7;
        for (;;) {
            v132 = v131 & (v124 - 1);
            v133 = v126 + (uint64_t)v132 * 592;
            v134 = *(uint128_t *)v133;
            v135 = movemask8x16(v_eq8x16(v134, v_shuffle8x16(v130, v130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v135 != 0) {
                v136 = (uint16_t)v135;
                for (;;) {
                    v137 = ctz32(v136);
                    v138 = *(uint32_u *)(v133 + 16 + (uint64_t)v137 * 36);
                    if (v138 == *(uint32_u *)&local_f8[44] && (v138 & 0x7fff) != 0x7fff) {
                        v139 = v137 | (v132 << 4);
                        if (v139 == -1) {
                            a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffeff;
                            goto L_b37;
                        }
                        sub_1404ad670(v139);
                        a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffeff;
                        goto L_b37;
                    }
                    v140 = (v136 - 1) & v136;
                    if (v140 == 0) break;
                    v136 = v140;
                }
            }
            if (movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0)) != 0) break;
            v131 = v132 + 1;
        }
        a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffeff;
    } else {
        a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffeff;
    }
L_b37:
    if (*(uint32_u *)&local_90[4] != 0) {
        v141 = *(uint32_u *)local_88;
        if (v141 == a1->f0xc5c_32) {
            v142 = v141;
        } else {
            a1->f0xc5c_32 = v141;
            if ((v3 & 1) != 0) {
                a1->f0xca0_32 = a1->f0xca0_32 | 0x80;
                v142 = v141;
            } else {
                a1->f0xca0_32 = a1->f0xca0_32 & 0xffffff7f;
                v142 = v141;
            }
        }
    } else {
        v143 = a1->f0xc5c_32;
        if ((v2 | ((~v143 & 0x7fff) == 0)) == 0) {
            v144 = (v143 & 0xfffe0000) | 0x7fff;
            a1->f0xc5c_32 = v144;
            v142 = v144;
        } else {
            v142 = v143;
        }
    }
    a1->f0xc60_32 = 0x1ffff;
    if ((~v142 & 0x7fff) == 0) {
        return;
    }
    v145 = (struct s_1451af8f0_0 *)sub_1452b6800(v142);
    if (v145 != NULL) {
        v146 = (struct s_1452b58a0_38 *)sub_1451af7e0(v145);
    } else {
        v147 = (struct s_1452b58a0_35 *)sub_1452b6870(v142);
        if (v147 == NULL || v147->f0xc98_32 != 0) {
            return;
        }
        v148 = (struct s_1452b58a0_38 *)sub_1452b6800(v147->f0xc58_32);
        if (v148 == NULL) {
            return;
        }
        v149 = (struct s_1452b58a0_38 *)sub_144e4f2a0(v148->f0x9c_32);
        v146 = v149 == NULL ? v148 : v149;
    }
    v150 = v146->f0x30_8;
    v151 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v150 << 3));
    v152 = (uint32_t)(((uint64_t)v146 - v151->f0x0_64) / v151->f0x8_32) & 0x1ffff;
    a1->f0xc60_32 = (((uint32_t)v150 & 0x1f) << 17) | v152 | ((*(uint32_u *)(v151->f0x28_64 + ((uint64_t)v152 << 2)) << 5) & 0xffc00000);
    return;
}

void sub_1452b6500(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1452b6500_32 *v1;
    uint32_t v2, v3;
    void *v4, *v6;
    uint64_t v5, v7, v8;
    bool v9;

    v1 = (struct s_1452b6500_32 *)sub_1452b66e0(a3);
    if (v1 == NULL) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (void *)v1->f0x8_64;
    if ((~a2 & 0x7fff) == 0) {
        v5 = v3 - 1;
        v2 = *(uint32_u *)(v4 + (v5 << 2));
        *(uint32_u *)a1 = v2;
        return;
    }
    v6 = v4;
    v7 = (uint64_t)v3 << 2;
    while (*(uint32_u *)v6 != a2) {
        if (v7 == 4) {
            v5 = v3 - 1;
            v2 = *(uint32_u *)(v4 + (v5 << 2));
            *(uint32_u *)a1 = v2;
            return;
        }
        v6 = v6 + 4;
        v7 = v7 - 4;
    }
    v8 = (uint64_t)v6 - (uint64_t)v4;
    v9 = (uint32_t)(v8 >> 2) == 0;
    if (v9) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (!(v9 | ((v8 >> 33) & 1))) {
        v5 = (uint32_t)(v8 >> 2) - 1;
        v2 = *(uint32_u *)(v4 + (v5 << 2));
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v3 - 1;
    v2 = *(uint32_u *)(v4 + (v5 << 2));
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1452b6580(void *a1, void *a2)
{
    struct s_1452b6580_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    *(uint32_u *)a1 = (v2 & 0x7fff) + (uint64_t)(*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2)) & 0xfffe0000) + 0x10000;
    return;
}

void sub_1452b65c0(struct s_1452b65c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v13;
    float v3, v4;
    uint8_t v6, v16;
    void *v8, *v14;
    int32_t v9, v11, v15;
    bool v10;
    struct s_1452b65c0_32 *v12;

    v1 = a1->f0x24_32;
    if ((int32_t)v1 < 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x34_f32;
    if ((a1->f0x3a_8 & 8) == 0) {
        v4 = f32_round_floor(v3);
    } else {
        v4 = f32_round_ceil(v3);
    }
    v5 = a1->f0x20_32;
    v6 = (v1 < 8192) & ((uint16_t)v5 < 4800);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = (v5 << 16) + ((uint64_t)v1 << 1) + 1;
    }
    v8 = *(ptr_u *)&g_14a9e88c0;
    v9 = f32_to_i32_trunc(v4);
    v10 = ((uint8_t)v7 & 1) == 0;
    if (v10 || v7 > 0x12bfffff) {
        if (v10) {
            v11 = v9;
            goto L_b12;
        }
        if (v7 >= 0x12c00000) {
            v11 = v9;
            goto L_b12;
        }
    }
    v12 = *(ptr_u *)(v8 + ((uint64_t)(v7 >> 16) << 3) + 3120);
    if (v12 == NULL) {
        v11 = v9;
    } else {
        v13 = (v7 >> 1) & 0x7fff;
        if (v13 >= v12->f0x18_16) {
            v11 = v9;
        } else {
            v14 = (void *)v12->f0x10_64;
            if (v14 == NULL) {
                v11 = v9;
            } else {
                v15 = (uint32_t)*(uint8_t *)(v14 + (v13 << 5) + 27) - 1;
                v11 = v9 >= v15 ? v15 : v9;
            }
        }
    }
L_b12:
    v16 = (uint8_t)sub_144db6ef0((uint32_t)(~(v11 >> 31) & v11)) + 8;
    if (((v6 ^ 1) | (v16 > 15)) != 0) {
        v2 = 0;
    } else {
        v2 = ((uint32_t)(uint16_t)v5 << 19) | (uint32_t)((v1 << 5) + ((uint64_t)v16 << 1) + 1);
    }
    *(uint32_u *)a2 = v2;
    return;
}

void *sub_1452b66e0(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v3, *v11;
    bool v4;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_14a02e310;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a02e318;
    } else {
        v3 = *(ptr_u *)&g_14a02e318;
        if (((uint8_t)a1 & 1) == 0) {
            v2 = 0xffffffff;
            v4 = v2 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 72 + 16) + 8);
        }
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v3 + (uint64_t)v10 * 1168;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + 16 + (uint64_t)v15 * 72);
                    if (v16 == a1 && (v16 & 1) != 0) {
                        v2 = v15 | (v10 << 4);
                        v4 = v2 == -1;
                        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 72 + 16) + 8);
                    }
                    v17 = (v14 - 1) & v14;
                    if (v17 == 0) break;
                    v14 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v4 = v2 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 72 + 16) + 8);
}

void *sub_1452b6800(uint32_t a1)
{
    struct s_1452b6800_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    if ((a1 & 0x18000) != 0x8000) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0xfffe0000;
    v3 = a1 & 0x7fff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    if ((v5 != 0 || v6 != v2) && ((v5 == 0) & (v6 == v2)) != 1) {
        return NULL;
    }
    return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
}

uint64_t sub_1452b6870(uint32_t a1)
{
    struct s_1452b6870_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    if ((a1 & 0x18000) != 0x10000) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = a1 & 0x7fff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = 0;
    } else {
        v5 = v2 * v1->f0x8_32 + v1->f0x0_64;
    }
    return v5;
}

int8_t sub_1452b68c0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v9, *v10, *v16, *v29, *v107, *v108, *v115, *v131;
    bool v2, v6, v15, v28, v66, v122, v129;
    struct s_1452b68c0_32 *v3;
    uint32_t v4, v8, v11, v14, v17, v21, v23, v27, v36, v38, v45, v48, v49, v50, v51, v53, v54, v55, v56,
        v57, v61, v68, v69, v70, v71, v72, v73, v74, v79, v80, v88, v91, v94, v95, v99, v100, v101, v102,
        v103, v106, v109, v113, v116, v121, v123, v128, v133, v136, v139, v146, v149, v151, v152, v153,
        v155, v156, v157, v158, v160, v161, v169, v171, v172, v173, v175, v181, v182, v184, v188, v190,
        v194, v197, v199, v200, v205, v206, v207, v208, v210, v211;
    struct s_1452b68c0_33 *v5;
    struct s_1452b68c0_34 *v7;
    struct s_1452b68c0_35 *v12;
    uint16_t v13, v20, v26, v112, v120, v127;
    struct s_14006a390_1 *v18;
    struct s_1452b68c0_36 *v19;
    uint8_t v22, v30, v31, v33, v34, v35, v46, v62, v67, v75, v77, v81, v83, v85, v92, v114, v130, v132,
        v134, v137, v145, v147, v167, v168, v177, v178, v183, v186, v187, v195;
    struct s_1452b68c0_38 *v24;
    struct s_1452b68c0_37 *v25;
    uint64_t v32, v37, v39, v47, v78, v82, v93, v110, v117, v124, v135, v138, v140, v148, v179, v196;
    int8_t v40, v59, v60, v84, v86, v87, v141, v163, v164, v185, v189;
    int32_t v41, v43, v44, v52, v58, v63, v64, v76, v89, v90, v96, v97, v98, v104, v142, v143, v144, v154,
        v162, v165, v166, v176, v191, v192, v193, v201, v202, v203, v204, v212;
    struct s_1452b68c0_39 *v42;
    struct s_1452b68c0_40 *v65;
    struct s_1452b68c0_41 *v105;
    struct s_1452b68c0_42 *v111;
    struct s_14006a390_1 *v118;
    struct s_1452b68c0_43 *v119;
    struct s_1452b68c0_45 *v125;
    struct s_1452b68c0_44 *v126;
    struct s_1404ab6d0_0 *v150;
    struct s_1404ab6d0_0 *v159;
    struct s_1404ab6d0_0 *v170;
    struct s_1404ab6d0_0 *v174;
    struct s_1404ab6d0_0 *v180;
    struct s_1404ab6d0_0 *v198;
    struct s_1404ab6d0_0 *v209;
    uint8_t local_98[24];
    uint8_t local_80[64];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = ((uint8_t)a1 & 1) == 0;
    if (v2 || a1 > 0x95ffffff) {
        if (!v2 && a1 <= 0x95ffffff) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)(a1 >> 19) << 3) + 3120);
            if (v3 != NULL) {
                v4 = (a1 >> 5) & 0x3fff;
                goto L_b4;
            }
        }
        v5 = NULL;
        goto L_b6;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)(a1 >> 19) << 3) + 3120);
    if (v3 == NULL) {
        v5 = NULL;
        goto L_b6;
    }
    v4 = (a1 >> 5) & 0x3fff;
L_b4:
    if (v4 >= v3->f0x18_16) {
        v5 = NULL;
    } else {
        v5 = (struct s_1452b68c0_33 *)((v4 << 5) + v3->f0x10_64);
    }
L_b6:
    v6 = ((uint8_t)a2 & 1) == 0;
    if (!v6) {
        if (a2 <= 0x95ffffff) {
            v7 = *(ptr_u *)(v1 + ((uint64_t)(a2 >> 19) << 3) + 3120);
            if (v7 == NULL) {
                return 0;
            }
            v8 = (a2 >> 5) & 0x3fff;
            if (v8 >= v7->f0x18_16) {
                return 0;
            }
            if (v5 == NULL) {
                return 0;
            }
            v9 = (void *)v7->f0x10_64;
            if (v9 == NULL) {
                return 0;
            }
            v10 = v9 + (v8 << 5);
            v11 = *(uint32_u *)(v10 + 4);
            if ((uint16_t)v11 > 4799) {
                return 0;
            }
            v12 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v11 << 3) + 3120);
            if (v12 == NULL) {
                return 0;
            }
            v13 = v12->f0x8_16;
            v14 = v11 >> 16;
            v15 = v12->f0x48_16 != 0;
            if (v14 >= v13 || ((v13 != 0) | v15) == 0) {
                return 0;
            }
            v16 = (void *)v12->f0x0_64;
            if (v16 == NULL) {
                return 0;
            }
            v17 = v5->f0x0_32;
            if ((uint16_t)v17 > 4799) {
                v18 = NULL;
            } else {
                v19 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v17 << 3) + 3120);
                if (v19 == NULL) {
                    v18 = NULL;
                } else {
                    v20 = v19->f0x8_16;
                    v21 = v17 >> 16;
                    v22 = v19->f0x48_16 != 0;
                    if (v21 >= v20 || ((v20 != 0) | v22) == 0) {
                        v18 = NULL;
                    } else {
                        v18 = (struct s_14006a390_1 *)((uint64_t)v21 * 52 + v19->f0x0_64);
                    }
                }
            }
            v23 = *(uint32_u *)v10;
            if ((uint16_t)v23 > 4799) {
                v24 = NULL;
            } else {
                v25 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v23 << 3) + 3120);
                if (v25 == NULL) {
                    v24 = NULL;
                } else {
                    v26 = v25->f0x8_16;
                    v27 = v23 >> 16;
                    v28 = v25->f0x48_16 != 0;
                    if (v27 >= v26 || ((v26 != 0) | v28) == 0) {
                        v24 = NULL;
                    } else {
                        v24 = (struct s_1452b68c0_38 *)((uint64_t)v27 * 52 + v25->f0x0_64);
                    }
                }
            }
            v29 = v16 + (uint64_t)v14 * 52;
            v30 = v24->f0x2c_8;
            if (v30 != 2) {
                if (v30 == 1) {
                    return 0;
                }
                v31 = v24->f0xc_32;
                if ((v31 & 4) != 0 && v5->f0x1b_8 == 1) {
                    return 0;
                }
                if ((((v31 & 0x16) != 0) | (v30 < 3)) != 0) {
                    v32 = a1;
                    *(uint64_u *)&local_98[8] = a3;
                    *(uint32_u *)&local_98[20] = a2;
                    *(uint32_u *)&local_98[4] = a1;
                    v33 = (uint8_t)a1 >> 1;
                    *(uint8_t *)&local_80[48] = v33;
                    v34 = v33 & 0xf;
                    v35 = (uint8_t)a2 >> 1;
                    v36 = ((v32 & 0xffffffffffffff00) | v34) - 8;
                    *(uint8_t *)&local_80[56] = v35;
                    v37 = ((uint64_t)a2 & 0xffffffffffffff00) | (v35 & 0xf);
                    *(uint32_u *)&local_80[28] = v36;
                    *(uint64_u *)&local_80[40] = v37;
                    v38 = v37 - 8;
                    *(uint8_t *)&local_80[32] = (uint8_t)sub_144eb5580(v1, v18, v24, v29, v5, v10, (uint8_t)v36, 0, 0);
                    *(uint32_u *)&local_80[36] = v38;
                    v39 = sub_14509a7f0(v1, v18, v24, v29, v5, v10, (uint8_t)v38, 0);
                    v40 = *(uint8_t *)&local_80[28];
                    v41 = (int8_t)v39;
                    if ((int8_t)v39 > v40) {
                        v42 = *(ptr_u *)&local_98[8];
                        v43 = (uint32_t)v5->f0x1b_8 - 1;
                        v44 = v41 < v43 ? v41 : v43;
                        if (v44 > v40) {
                            v45 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
                            v46 = (v34 << 1) + 3;
                            v47 = (uint32_t)*(uint8_t *)&local_80[48] & 0xf;
                            for (;;) {
                                v48 = *(uint32_u *)&local_98[4];
                                v49 = (v48 >> 18) & 1 ? 0 : ((uint8_t)(v47 + 1) > 15 ? 0 : (v48 > 0x95ffffff ? 0 : v46 | v45));
                                *(uint32_u *)local_98 = v49;
                                sub_1404ab6d0(v42, local_80, local_98);
                                if (*(uint8_t *)&local_80[16] == 1) {
                                    v50 = *(uint32_u *)&local_80[12];
                                    *(uint32_u *)((uint64_t)(v50 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v50 & 0xf) << 2) + 16) = v49;
                                }
                                v42 = *(ptr_u *)&local_98[8];
                                v51 = (uint32_t)v47 + 1;
                                if ((uint32_t)(v44 + 8) == v51) break;
                                v46 = v46 + 2;
                                v47 = v51;
                            }
                        }
                    } else {
                        v42 = *(ptr_u *)&local_98[8];
                        if (v41 - v40 < 0) {
                            v52 = ~(v41 >> 31) & v41;
                            if (v52 < v40) {
                                v53 = *(uint32_u *)&local_98[4];
                                v54 = ((uint64_t)((uint32_t)*(uint8_t *)&local_80[48] & 0xf) << 1) - 1;
                                v55 = v40;
                                for (;;) {
                                    v56 = (!((v53 >> 18) & 1) & (v53 < 0x96000000)) == 0 ? 0 : (uint8_t)v54 | (v53 & 0xfffbffe0);
                                    *(uint32_u *)local_98 = v56;
                                    sub_1404ab6d0(v42, local_80, local_98);
                                    if (*(uint8_t *)&local_80[16] == 1) {
                                        v57 = *(uint32_u *)&local_80[12];
                                        *(uint32_u *)((uint64_t)(v57 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v57 & 0xf) << 2) + 16) = v56;
                                    }
                                    v42 = *(ptr_u *)&local_98[8];
                                    v58 = v55 - 1;
                                    if (v58 <= v52) break;
                                    v54 = v54 - 2;
                                    v55 = v58;
                                }
                            }
                        }
                    }
                    v59 = *(uint8_t *)&local_80[32];
                    v60 = *(uint8_t *)&local_80[36];
                    if (v59 > v60) {
                        v61 = *(uint32_u *)&local_98[20];
                        v62 = *(uint64_u *)&local_80[40];
                        v63 = (uint32_t)*(uint8_t *)(v10 + 27) - 1;
                        v64 = v59 < v63 ? (int32_t)v59 : v63;
                        if (v64 < v60) {
                            v65 = (struct s_1452b68c0_40 *)(uint64_t)v61;
                            v66 = v42->f0x4_32 == 0;
                            return !v66;
                        }
                        v67 = (v62 << 1) + 1;
                        v68 = (uint32_t)*(uint8_t *)&local_80[56] & 0xf;
                        v65 = (struct s_1452b68c0_40 *)(uint64_t)v61;
                        for (;;) {
                            v69 = ((uint64_t)v65 >> 18) & 1 ? 0 : ((uint8_t)v68 > 15 ? 0 : v67 | (v61 & 0xffffffe0));
                            *(uint32_u *)local_98 = v69;
                            sub_1404ab6d0(v42, local_80, local_98);
                            if (*(uint8_t *)&local_80[16] == 1) {
                                v70 = *(uint32_u *)&local_80[12];
                                *(uint32_u *)((uint64_t)(v70 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v70 & 0xf) << 2) + 16) = v69;
                            }
                            v42 = *(ptr_u *)&local_98[8];
                            v65 = (struct s_1452b68c0_40 *)(uint64_t)*(uint32_u *)&local_98[20];
                            v71 = v68 + 1;
                            if ((uint32_t)(v64 + 9) == v71) {
                                v66 = v42->f0x4_32 == 0;
                                return !v66;
                            }
                            v67 = v67 + 2;
                            v68 = v71;
                        }
                    }
                    v72 = *(uint32_u *)&local_98[20];
                    if (v59 - (int32_t)v60 >= 0) {
                        *(uint32_u *)local_98 = v72;
                        ((void (*)(FD_ANYARGS))sub_1404ab6d0)(v42, local_80, local_98,   &v65);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v73 = *(uint32_u *)&local_80[12];
                            v74 = *(uint32_u *)&local_98[20];
                            *(uint32_u *)((uint64_t)(v73 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v73 & 0xf) << 2) + 16) = v74;
                            v65 = (struct s_1452b68c0_40 *)(uint64_t)v74;
                        }
                        v42 = *(ptr_u *)&local_98[8];
                        v66 = v42->f0x4_32 == 0;
                        return !v66;
                    }
                    v75 = *(uint64_u *)&local_80[40];
                    v76 = ~((int32_t)v59 >> 31) & v59;
                    if (v76 > v60) {
                        v65 = (struct s_1452b68c0_40 *)(uint64_t)v72;
                        v66 = v42->f0x4_32 == 0;
                        return !v66;
                    }
                    v77 = (v75 << 1) + 1;
                    v78 = (uint32_t)*(uint8_t *)&local_80[56] & 0xf;
                    v65 = (struct s_1452b68c0_40 *)(uint64_t)v72;
                    for (;;) {
                        v79 = ((uint64_t)v65 >> 18) & 1 ? 0 : ((uint8_t)v78 > 15 ? 0 : v77 | (v72 & 0xffffffe0));
                        *(uint32_u *)local_98 = v79;
                        sub_1404ab6d0(v42, local_80, local_98);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v80 = *(uint32_u *)&local_80[12];
                            *(uint32_u *)((uint64_t)(v80 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v80 & 0xf) << 2) + 16) = v79;
                        }
                        v42 = *(ptr_u *)&local_98[8];
                        v65 = (struct s_1452b68c0_40 *)(uint64_t)*(uint32_u *)&local_98[20];
                        if ((int32_t)((uint32_t)v78 - 8) <= v76) {
                            v66 = v42->f0x4_32 == 0;
                            return !v66;
                        }
                        v77 = v77 - 2;
                        v78 = (uint32_t)(v78 - 1);
                    }
                }
            } else {
                v81 = v5->f0x1b_8;
                if (v81 == 1 || (v81 == *(uint8_t *)(v10 + 27) && ((uint8_t)(a2 ^ a1) & 0x1e) == 0)) {
                    return 0;
                }
            }
            v82 = a1;
            *(uint64_u *)&local_98[8] = a3;
            *(uint32_u *)&local_98[4] = a1;
            v83 = (uint8_t)a1 >> 1;
            v84 = (((uint8_t)a2 >> 1) & 0xf) - 8;
            v85 = v83 & 0xf;
            v86 = ((v82 & 0xffffffffffffff00) | v85) - 8;
            v87 = (uint8_t)sub_144eb5580(v1, v18, v24, v29, v5, v10, v86, 0, 0);
            if (v87 == v84) {
                return 0;
            }
            v88 = v84 - (int32_t)v87;
            if (v84 > v87) {
                v42 = *(ptr_u *)&local_98[8];
                v89 = v88 + v86;
                v90 = (uint32_t)v5->f0x1b_8 - 1;
                v91 = *(uint32_u *)&local_98[4];
                if (v90 <= v86) {
                    v65 = (struct s_1452b68c0_40 *)(uint64_t)v91;
                    v66 = v42->f0x4_32 == 0;
                    return !v66;
                }
                v92 = (v85 << 1) + 3;
                v93 = (uint32_t)v86;
                v65 = (struct s_1452b68c0_40 *)(uint64_t)v91;
                for (;;) {
                    v94 = ((uint64_t)v65 >> 18) & 1 ? 0 : ((uint8_t)(v93 + 9) > 15 ? 0 : ((uint32_t)(uint64_t)v65 > 0x95ffffff ? 0 : v92 | (v91 & 0xfffbffe0)));
                    *(uint32_u *)local_98 = v94;
                    sub_1404ab6d0(v42, local_80, local_98);
                    if (*(uint8_t *)&local_80[16] == 1) {
                        v95 = *(uint32_u *)&local_80[12];
                        *(uint32_u *)((uint64_t)(v95 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v95 & 0xf) << 2) + 16) = v94;
                    }
                    v42 = *(ptr_u *)&local_98[8];
                    v65 = (struct s_1452b68c0_40 *)(uint64_t)*(uint32_u *)&local_98[4];
                    v96 = (uint32_t)v93 + 1;
                    if (v96 >= (v89 >= v90 ? v90 : v89)) {
                        v66 = v42->f0x4_32 == 0;
                        return !v66;
                    }
                    v92 = v92 + 2;
                    v93 = (uint32_t)v96;
                }
            }
            v42 = *(ptr_u *)&local_98[8];
            v97 = v88 + v86;
            v98 = ~(v97 >> 31) & v97;
            v99 = *(uint32_u *)&local_98[4];
            if (v98 >= v86) {
                v65 = (struct s_1452b68c0_40 *)(uint64_t)v99;
                v66 = v42->f0x4_32 == 0;
                return !v66;
            }
            v100 = ((uint64_t)((uint32_t)v83 & 0xf) << 1) - 1;
            v65 = (struct s_1452b68c0_40 *)(uint64_t)(v99 & 0xfffbffe0);
            v101 = v86;
            for (;;) {
                v102 = (!((v99 >> 18) & 1) & (v99 < 0x96000000)) == 0 ? 0 : (uint8_t)v100 | (uint32_t)(uint64_t)v65;
                *(uint32_u *)local_98 = v102;
                sub_1404ab6d0(v42, local_80, local_98);
                if (*(uint8_t *)&local_80[16] == 1) {
                    v103 = *(uint32_u *)&local_80[12];
                    *(uint32_u *)((uint64_t)(v103 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v103 & 0xf) << 2) + 16) = v102;
                }
                v42 = *(ptr_u *)&local_98[8];
                v104 = v101 - 1;
                v65 = (struct s_1452b68c0_40 *)(uint64_t)(uint32_t)(uint64_t)v65;
                if (v104 <= v98) {
                    v66 = v42->f0x4_32 == 0;
                    return !v66;
                }
                v100 = v100 - 2;
                v101 = v104;
            }
        }
    }
    *(uint32_u *)&local_98[4] = a1;
    *(uint64_u *)&local_98[8] = a3;
    if (v6) {
        return 0;
    }
    if (a2 > 0x95ffffff) {
        return 0;
    }
    v105 = *(ptr_u *)(v1 + ((uint64_t)(a2 >> 19) << 3) + 3120);
    if (v105 == NULL) {
        return 0;
    }
    v106 = (a2 >> 5) & 0x3fff;
    if (v106 >= v105->f0x18_16) {
        return 0;
    }
    if (v5 == NULL) {
        return 0;
    }
    v107 = (void *)v105->f0x10_64;
    if (v107 == NULL) {
        return 0;
    }
    v108 = v107 + (v106 << 5);
    v109 = *(uint32_u *)(v108 + 4);
    v110 = (uint64_t)v109 & 0xffff;
    if (v110 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v110 > 4799) {
        return 0;
    }
    v111 = *(ptr_u *)(v1 + (v110 << 3) + 3120);
    if (v111 == NULL) {
        return 0;
    }
    v112 = v111->f0x8_16;
    v113 = v109 >> 16;
    v114 = v111->f0x48_16 != 0;
    if (v113 >= v112 || ((v112 != 0) | v114) == 0) {
        return 0;
    }
    v115 = (void *)v111->f0x0_64;
    if (v115 == NULL) {
        return 0;
    }
    v116 = v5->f0x0_32;
    v117 = (uint64_t)v116 & 0xffff;
    if (v117 == 0xffff) {
        v118 = NULL;
    } else if ((uint32_t)v117 > 4799) {
        v118 = NULL;
    } else {
        v119 = *(ptr_u *)(v1 + (v117 << 3) + 3120);
        if (v119 == NULL) {
            v118 = NULL;
        } else {
            v120 = v119->f0x8_16;
            v121 = v116 >> 16;
            v122 = v119->f0x48_16 != 0;
            if (v121 >= v120 || ((v120 != 0) | v122) == 0) {
                v118 = NULL;
            } else {
                v118 = (struct s_14006a390_1 *)((uint64_t)v121 * 52 + v119->f0x0_64);
            }
        }
    }
    v123 = *(uint32_u *)v108;
    v124 = (uint64_t)v123 & 0xffff;
    if (v124 == 0xffff) {
        v125 = NULL;
    } else if ((uint32_t)v124 > 4799) {
        v125 = NULL;
    } else {
        v126 = *(ptr_u *)(v1 + (v124 << 3) + 3120);
        if (v126 == NULL) {
            v125 = NULL;
        } else {
            v127 = v126->f0x8_16;
            v128 = v123 >> 16;
            v129 = v126->f0x48_16 != 0;
            if (v128 >= v127 || ((v127 != 0) | v129) == 0) {
                v125 = NULL;
            } else {
                v125 = (struct s_1452b68c0_45 *)((uint64_t)v128 * 52 + v126->f0x0_64);
            }
        }
    }
    v130 = v125->f0x2c_8;
    v131 = v115 + (uint64_t)v113 * 52;
    if (v130 != 2) {
        if (v130 == 1) {
            return 0;
        }
        v132 = v125->f0xc_32;
        if ((v132 & 4) != 0 && v5->f0x1b_8 == 1) {
            return 0;
        }
        if ((((v132 & 0x16) != 0) | (v130 < 3)) != 0) {
            v133 = *(uint32_u *)&local_98[4];
            v134 = (uint8_t)v133 >> 1;
            *(uint8_t *)&local_80[28] = v134;
            v135 = ((uint64_t)v133 & 0xffffffffffffff00) | (v134 & 0xf);
            v136 = v135 - 8;
            *(uint64_u *)&local_80[56] = v135;
            v137 = (uint8_t)a2 >> 1;
            *(uint32_u *)&local_80[32] = v136;
            *(uint8_t *)&local_80[40] = v137;
            v138 = ((uint64_t)a2 & 0xffffffffffffff00) | (v137 & 0xf);
            *(uint64_u *)&local_80[48] = v138;
            v139 = v138 - 8;
            *(uint8_t *)&local_80[36] = (uint8_t)sub_144eb5580(v1, v118, v125, v131, v5, v108, (uint8_t)v136, 0, 0);
            *(uint32_u *)&local_98[20] = v139;
            v140 = sub_14509a7f0(v1, v118, v125, v131, v5, v108, (uint8_t)v139, 0);
            v141 = *(uint8_t *)&local_80[32];
            v142 = (int8_t)v140;
            if ((int8_t)v140 > v141) {
                v143 = (uint32_t)v5->f0x1b_8 - 1;
                v144 = v142 < v143 ? v142 : v143;
                if (v144 > v141) {
                    v145 = *(uint64_u *)&local_80[56];
                    v146 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
                    v147 = (v145 << 1) + 3;
                    v148 = (uint32_t)*(uint8_t *)&local_80[28] & 0xf;
                    for (;;) {
                        v149 = *(uint32_u *)&local_98[4];
                        v150 = *(ptr_u *)&local_98[8];
                        v151 = (v149 >> 18) & 1 ? 0 : ((uint8_t)(v148 + 1) > 15 ? 0 : (v149 > 0x95ffffff ? 0 : v147 | v146));
                        *(uint32_u *)local_98 = v151;
                        sub_1404ab6d0(v150, local_80, local_98);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v152 = *(uint32_u *)&local_80[12];
                            *(uint32_u *)((uint64_t)(v152 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v152 & 0xf) << 2) + 16) = v151;
                        }
                        v153 = (uint32_t)v148 + 1;
                        if ((uint32_t)(v144 + 8) == v153) break;
                        v147 = v147 + 2;
                        v148 = v153;
                    }
                }
            } else if (v142 - v141 < 0) {
                v154 = ~(v142 >> 31) & v142;
                if (v154 < v141) {
                    v155 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
                    v156 = ((uint64_t)((uint32_t)*(uint8_t *)&local_80[28] & 0xf) << 1) - 1;
                    v157 = v141;
                    for (;;) {
                        v158 = *(uint32_u *)&local_98[4];
                        v159 = *(ptr_u *)&local_98[8];
                        v160 = v158 > 0x95ffffff ? 0 : ((v158 >> 18) & 1 ? 0 : (uint8_t)v156 | v155);
                        *(uint32_u *)local_98 = v160;
                        sub_1404ab6d0(v159, local_80, local_98);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v161 = *(uint32_u *)&local_80[12];
                            *(uint32_u *)((uint64_t)(v161 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v161 & 0xf) << 2) + 16) = v160;
                        }
                        v162 = v157 - 1;
                        if (v162 <= v154) break;
                        v156 = v156 - 2;
                        v157 = v162;
                    }
                }
            }
            v163 = *(uint8_t *)&local_80[36];
            v164 = *(uint8_t *)&local_98[20];
            if (v163 > v164) {
                v165 = (uint32_t)*(uint8_t *)(v108 + 27) - 1;
                v166 = v163 < v165 ? (int32_t)v163 : v165;
                if (v166 < v164) {
                    v65 = *(ptr_u *)&local_98[8];
                    v66 = v65->f0x4_32 == 0;
                    return !v66;
                }
                v167 = *(uint64_u *)&local_80[48];
                v168 = (v167 << 1) + 1;
                v169 = (uint32_t)*(uint8_t *)&local_80[40] & 0xf;
                for (;;) {
                    v170 = *(ptr_u *)&local_98[8];
                    v171 = (a2 >> 18) & 1 ? 0 : ((uint8_t)v169 > 15 ? 0 : v168 | (a2 & 0xffffffe0));
                    *(uint32_u *)local_98 = v171;
                    sub_1404ab6d0(v170, local_80, local_98);
                    if (*(uint8_t *)&local_80[16] == 1) {
                        v172 = *(uint32_u *)&local_80[12];
                        *(uint32_u *)((uint64_t)(v172 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v172 & 0xf) << 2) + 16) = v171;
                    }
                    v173 = v169 + 1;
                    if ((uint32_t)(v166 + 9) == v173) {
                        v65 = *(ptr_u *)&local_98[8];
                        v66 = v65->f0x4_32 == 0;
                        return !v66;
                    }
                    v168 = v168 + 2;
                    v169 = v173;
                }
            }
            if (v163 - (int32_t)v164 >= 0) {
                v174 = *(ptr_u *)&local_98[8];
                *(uint32_u *)local_98 = a2;
                sub_1404ab6d0(v174, local_80, local_98);
                if (*(uint8_t *)&local_80[16] != 1) {
                    v65 = *(ptr_u *)&local_98[8];
                    v66 = v65->f0x4_32 == 0;
                    return !v66;
                }
                v175 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v175 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v175 & 0xf) << 2) + 16) = a2;
                v65 = *(ptr_u *)&local_98[8];
                v66 = v65->f0x4_32 == 0;
                return !v66;
            }
            v176 = ~((int32_t)v163 >> 31) & v163;
            if (v176 > v164) {
                v65 = *(ptr_u *)&local_98[8];
                v66 = v65->f0x4_32 == 0;
                return !v66;
            }
            v177 = *(uint64_u *)&local_80[48];
            v178 = (v177 << 1) + 1;
            v179 = (uint32_t)*(uint8_t *)&local_80[40] & 0xf;
            for (;;) {
                v180 = *(ptr_u *)&local_98[8];
                v181 = (a2 >> 18) & 1 ? 0 : ((uint8_t)v179 > 15 ? 0 : v178 | (a2 & 0xffffffe0));
                *(uint32_u *)local_98 = v181;
                sub_1404ab6d0(v180, local_80, local_98);
                if (*(uint8_t *)&local_80[16] == 1) {
                    v182 = *(uint32_u *)&local_80[12];
                    *(uint32_u *)((uint64_t)(v182 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v182 & 0xf) << 2) + 16) = v181;
                }
                if ((int32_t)((uint32_t)v179 - 8) <= v176) {
                    v65 = *(ptr_u *)&local_98[8];
                    v66 = v65->f0x4_32 == 0;
                    return !v66;
                }
                v178 = v178 - 2;
                v179 = (uint32_t)(v179 - 1);
            }
        }
    } else {
        v183 = v5->f0x1b_8;
        if (v183 == 1 || (v183 == *(uint8_t *)(v108 + 27) && ((uint8_t)(a2 ^ *(uint32_u *)&local_98[4]) & 0x1e) == 0)) {
            return 0;
        }
    }
    v184 = *(uint32_u *)&local_98[4];
    v185 = (((uint8_t)a2 >> 1) & 0xf) - 8;
    v186 = (uint8_t)v184 >> 1;
    v187 = v186 & 0xf;
    v188 = (((uint64_t)v184 & 0xffffffffffffff00) | v187) - 8;
    *(uint32_u *)&local_98[20] = v188;
    v189 = (uint8_t)sub_144eb5580(v1, v118, v125, v131, v5, v108, (uint8_t)v188, 0, 0);
    if (v189 == v185) {
        return 0;
    }
    v190 = v185 - (int32_t)v189;
    if (v185 > v189) {
        v191 = *(int8_t *)&local_98[20];
        v192 = (uint32_t)v5->f0x1b_8 - 1;
        v193 = v190 + v191;
        if (v192 <= v191) {
            v65 = *(ptr_u *)&local_98[8];
            v66 = v65->f0x4_32 == 0;
            return !v66;
        }
        v194 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
        v195 = (v187 << 1) + 3;
        v196 = (uint32_t)v191;
        for (;;) {
            v197 = *(uint32_u *)&local_98[4];
            v198 = *(ptr_u *)&local_98[8];
            v199 = (v197 >> 18) & 1 ? 0 : ((uint8_t)(v196 + 9) > 15 ? 0 : (v197 > 0x95ffffff ? 0 : v195 | v194));
            *(uint32_u *)local_98 = v199;
            sub_1404ab6d0(v198, local_80, local_98);
            if (*(uint8_t *)&local_80[16] == 1) {
                v200 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v200 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v200 & 0xf) << 2) + 16) = v199;
            }
            v201 = (uint32_t)v196 + 1;
            if (v201 >= (v193 >= v192 ? v192 : v193)) {
                v65 = *(ptr_u *)&local_98[8];
                v66 = v65->f0x4_32 == 0;
                return !v66;
            }
            v195 = v195 + 2;
            v196 = (uint32_t)v201;
        }
    }
    v202 = *(int8_t *)&local_98[20];
    v203 = v190 + v202;
    v204 = ~(v203 >> 31) & v203;
    if (v204 >= v202) {
        v65 = *(ptr_u *)&local_98[8];
        v66 = v65->f0x4_32 == 0;
        return !v66;
    }
    v205 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
    v206 = ((uint64_t)((uint32_t)v186 & 0xf) << 1) - 1;
    v207 = v202;
    for (;;) {
        v208 = *(uint32_u *)&local_98[4];
        v209 = *(ptr_u *)&local_98[8];
        v210 = v208 > 0x95ffffff ? 0 : ((v208 >> 18) & 1 ? 0 : (uint8_t)v206 | v205);
        *(uint32_u *)local_98 = v210;
        sub_1404ab6d0(v209, local_80, local_98);
        if (*(uint8_t *)&local_80[16] == 1) {
            v211 = *(uint32_u *)&local_80[12];
            *(uint32_u *)((uint64_t)(v211 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v211 & 0xf) << 2) + 16) = v210;
        }
        v212 = v207 - 1;
        if (v212 <= v204) {
            v65 = *(ptr_u *)&local_98[8];
            v66 = v65->f0x4_32 == 0;
            return !v66;
        }
        v206 = v206 - 2;
        v207 = v212;
    }
}

int8_t sub_1452b78e0(uint32_t a1, struct s_1452b78e0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v20, v22, v23, v26, v27, v28,
        v29, v31, v32, v35, v36, v37, v38, v39, v41, v43, v44, v45, v46, v47, v51, v52, v53, v56, v57,
        v58, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v76, v77, v81, v82, v83, v84,
        v89, v90, v92, v93, v95, v100, v103, v104, v105, v107, v108, v111, v112, v113, v114, v115, v116,
        v117, v119, v120, v121, v125, v126, v130, v133, v134, v136, v137, v138, v140, v141, v142, v144,
        v149, v150, v151, v152, v153, v154, v155, v158, v159, v160, v161, v162, v163, v164, v165, v168,
        v169, v170, v171, v172, v173, v174;
    void *v4, *v11, *v21, *v24, *v33, *v48, *v54, *v78, *v94, *v96, *v98, *v101, *v102, *v109, *v118,
        *v128, *v129, *v132, *v143, *v147, *v177;
    uint128_t v8, v12, v30, v34, v49, v50, v55, v63, v75, v88, v106, v110, v148, v166, v167;
    uint64_t v18, v42, v62, v73, v74, v79, v80, v85, v86, v87, v91, v97, v99, v122, v123, v124, v127,
        v131, v135, v145, v146, v156, v157, v175, v176;
    bool v25, v40;
    uint8_t v139;
    uint8_t local_108[68];
    uint8_t local_c4[12];
    uint8_t local_b8[16];
    uint8_t local_98[8];

    v1 = *(uint32_u *)&g_14a02e320;
    v2 = a1;
    if (v1 == 0) {
        v3 = 0;
    } else if ((~a1 & 0x7fff) != 0) {
        v4 = *(ptr_u *)&g_14a02e328;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v4 + (uint64_t)v10 * 1232;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + 16 + (uint64_t)v15 * 76);
                    if (v16 == a1 && (v16 & 0x7fff) != 0x7fff) {
                        v17 = (v10 << 4) | v15;
                        if (v17 == -1) {
                            v3 = 0;
                            goto L_b2;
                        }
                        sub_14082ab50(local_b8, a1);
                        v18 = (uint64_t)(v15 & 0xf) * 76 + ((uint64_t)v4 + (uint64_t)(v17 >> 4) * 1232);
                        v19 = *(uint32_u *)(v18 + 24);
                        if (v19 == 0) {
                            v3 = 0;
                            goto L_b2;
                        }
                        v20 = *(uint32_u *)local_b8;
                        *(uint32_u *)&local_108[32] = a1;
                        *(uint64_u *)&local_108[56] = v18 + ((uint64_t)v19 << 2) + 28;
                        *(uint32_u *)&local_108[64] = v20;
                        v21 = (void *)(v18 + 28);
                        v3 = 0;
                        for (;;) {
                            v22 = *(uint32_u *)v21;
                            v23 = *(uint32_u *)&g_14a02e310;
                            v24 = *(ptr_u *)&g_14a02e318;
                            v25 = v23 == 0;
                            if (v25 || ((uint8_t)v22 & 1) == 0) {
                                v26 = 0xffffffff;
                            } else {
                                v27 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                                v29 = (v28 >> 16) ^ v28;
                                v30 = (uint8_t)v29 & 0x7f;
                                v31 = v29 >> 7;
                                for (;;) {
                                    v32 = v31 & (v23 - 1);
                                    v33 = v24 + (uint64_t)v32 * 1168;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v35 != 0) {
                                        v36 = (uint16_t)v35;
                                        for (;;) {
                                            v37 = ctz32(v36);
                                            v38 = *(uint32_u *)(v33 + 16 + (uint64_t)v37 * 72);
                                            if (v38 == v22 && (v38 & 1) != 0) {
                                                v26 = v37 | (v32 << 4);
                                                goto break_b59;
                                            }
                                            v39 = (v36 - 1) & v36;
                                            if (v39 == 0) break;
                                            v36 = v39;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                                        v26 = 0xffffffff;
                                        break;
                                    }
                                    v31 = v32 + 1;
                                }
                            }
                        break_b59:
                            v40 = v26 == -1;
                            v41 = a2->f0x0_32;
                            v42 = v40 ? 0 : (v40 ? 0 : (uint64_t)(v26 >> 4) * 1168 + (uint64_t)v24 + (uint64_t)(v26 & 0xf) * 72 + 16) + 8;
                            if (v41 != 0 && ((uint8_t)v22 & 1) != 0) {
                                v43 = v41 - 1;
                                *(uint32_u *)&local_108[36] = v43;
                                v44 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                                v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                                v46 = (v45 >> 16) ^ v45;
                                v47 = v46 >> 7;
                                v48 = (void *)a2 + 16;
                                *(ptr_u *)&local_108[40] = v48;
                                v49 = (uint8_t)v46 & 0x7f;
                                v50 = v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v51 = v47;
                                v52 = v43;
                                for (;;) {
                                    v53 = v51 & v52;
                                    v54 = v48 + (uint64_t)v53 * 80;
                                    v55 = *(uint128_t *)v54;
                                    v56 = movemask8x16(v_eq8x16(v55, v50));
                                    if (v56 != 0) {
                                        v57 = (uint16_t)v56;
                                        for (;;) {
                                            v58 = ctz32(v57);
                                            v59 = *(uint32_u *)(v54 + ((uint64_t)v58 << 2) + 16);
                                            if (v59 == v22) {
                                                if ((v59 & 1) != 0) {
                                                    if ((v58 | (v53 << 4)) == -1) goto break_b61;
                                                    for (;;) {
                                                        v60 = *(uint32_u *)&local_108[36];
                                                        v2 = *(uint32_u *)&local_108[32];
                                                        v61 = v47 & v60;
                                                        v62 = *(uint64_u *)&local_108[40] + (uint64_t)v61 * 80;
                                                        v63 = *(uint128_t *)v62;
                                                        v64 = movemask8x16(v_eq8x16(v63, v50));
                                                        if (v64 != 0) {
                                                            v65 = (uint16_t)v64;
                                                            for (;;) {
                                                                v66 = ctz32(v65);
                                                                v67 = *(uint32_u *)(v62 + ((uint64_t)v66 << 2) + 16);
                                                                if (v67 == v22 && (v67 & 1) != 0) {
                                                                    v68 = (v61 << 4) | v66;
                                                                    if (v68 == -1) {
                                                                        *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v22;
                                                                        v3 = v3 + 1;
                                                                        goto L_b69;
                                                                    }
                                                                    v69 = v68 >> 4;
                                                                    v70 = v69;
                                                                    v71 = v66 & 0xf;
                                                                    v72 = v60;
                                                                    for (;;) {
                                                                        v73 = v69;
                                                                        v74 = *(uint64_u *)&local_108[40] + v73 * 80;
                                                                        v75 = *(uint128_t *)v74;
                                                                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                                                        v77 = v76 == 0 ? 16 : ctz32(v76);
                                                                        if (v69 != v70) {
                                                                            *(uint64_u *)&local_c4[4] = v74;
                                                                            *(uint32_u *)&local_108[52] = v3;
                                                                            if (v77 == 0) {
                                                                                v78 = *(ptr_u *)&local_108[40];
                                                                                v3 = *(uint32_u *)&local_108[52];
                                                                                break;
                                                                            }
                                                                            v79 = 0;
                                                                            for (;;) {
                                                                                v80 = v79 << 2;
                                                                                v81 = *(uint32_u *)(*(uint64_u *)&local_c4[4] + v80 + 16);
                                                                                v82 = ((v81 >> 16) ^ v81) * 0x85ebca6b;
                                                                                v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35;
                                                                                v84 = ((v83 >> 7) ^ (v83 >> 23)) & *(uint32_u *)&local_108[36];
                                                                                if (v70 - v84 + (v70 < v84 ? v41 : 0) <= (v69 < v84 ? v41 : 0) + (v69 - v84)) break;
                                                                                v79 = v79 + 1;
                                                                                if (v77 == v79) {
                                                                                    v85 = v77;
                                                                                    v72 = *(uint32_u *)&local_108[36];
                                                                                    v3 = *(uint32_u *)&local_108[52];
                                                                                    v78 = *(ptr_u *)&local_108[40];
                                                                                    goto L_b115;
                                                                                }
                                                                            }
                                                                            v74 = *(uint64_u *)&local_c4[4];
                                                                            v86 = v71;
                                                                            v3 = *(uint32_u *)&local_108[52];
                                                                            v72 = *(uint32_u *)&local_108[36];
                                                                            v87 = (uint64_t)v70 * 80 + *(uint64_u *)&local_108[40];
                                                                            *(uint8_t *)(v86 + v87) = *(uint8_t *)(v74 + v79);
                                                                            *(uint32_u *)(v87 + (v86 << 2) + 16) = *(uint32_u *)(v74 + v80 + 16);
                                                                            v88 = *(uint128_t *)v74;
                                                                            v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                                                                            v85 = v89 != 0 ? ctz32(v89) : 16;
                                                                        } else {
                                                                            v85 = v77;
                                                                            v79 = v71;
                                                                        }
                                                                        v78 = *(ptr_u *)&local_108[40];
                                                                        v90 = v85 - 1;
                                                                        if (v90 != (uint32_t)v79) {
                                                                            v91 = (uint32_t)v79;
                                                                            *(uint8_t *)(v74 + v91) = *(uint8_t *)(v74 + v90);
                                                                            *(uint32_u *)(v74 + (v91 << 2) + 16) = *(uint32_u *)(v74 + ((uint64_t)v90 << 2) + 16);
                                                                            v70 = v73;
                                                                            v71 = v90;
                                                                            v78 = *(ptr_u *)&local_108[40];
                                                                        } else {
                                                                            v70 = v73;
                                                                            v71 = v79;
                                                                        }
                                                                    L_b115:
                                                                        if ((uint32_t)v85 != 16) break;
                                                                        v69 = (v69 + 1) & v72;
                                                                    }
                                                                    *(uint8_t *)(v78 + (uint64_t)v70 * 80 + v71) = 128;
                                                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                                                    *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v22;
                                                                    v3 = v3 + 1;
                                                                    goto L_b69;
                                                                }
                                                                v92 = (v65 - 1) & v65;
                                                                if (v92 == 0) break;
                                                                v65 = v92;
                                                            }
                                                        }
                                                        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                                                        v47 = v61 + 1;
                                                    }
                                                    *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v22;
                                                    v3 = v3 + 1;
                                                    goto L_b69;
                                                }
                                            }
                                            v93 = (v57 - 1) & v57;
                                            if (v93 == 0) break;
                                            v57 = v93;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                                    v51 = v53 + 1;
                                    v52 = *(uint32_u *)&local_108[36];
                                    v48 = *(ptr_u *)&local_108[40];
                                }
                            }
                        break_b61:
                            if (*(uint32_u *)&local_108[64] == v22) {
                                v2 = *(uint32_u *)&local_108[32];
                            } else {
                                v94 = (void *)(v42 + 4);
                                v95 = *(uint32_u *)v94;
                                if (v95 != 0) {
                                    v96 = *(ptr_u *)(v42 + 8);
                                    v3 = v3;
                                    v97 = (uint64_t)v95 << 2;
                                    v98 = v96;
                                    v99 = v97;
                                    for (;;) {
                                        if (*(uint32_u *)v98 == *(uint32_u *)&local_108[32]) {
                                            v100 = ((uint64_t)v98 - (uint64_t)v96) >> 2;
                                            break;
                                        }
                                        if (v99 == 4) {
                                            v100 = 0xffffffff;
                                            break;
                                        }
                                        v98 = v98 + 4;
                                        v99 = v99 - 4;
                                    }
                                    if (v95 != 1) {
                                        v101 = v96 + ((uint64_t)v100 << 2);
                                        v102 = v101 + 4;
                                        memmove(v101, v102, v96 + v97 - (uint64_t)v102);
                                        *(uint32_u *)v94 = *(uint32_u *)v94 - 1;
                                        v2 = *(uint32_u *)&local_108[32];
                                        goto L_b69;
                                    }
                                }
                                if (v25) {
                                    v2 = *(uint32_u *)&local_108[32];
                                } else {
                                    v2 = *(uint32_u *)&local_108[32];
                                    if (((uint8_t)v22 & 1) != 0) {
                                        v103 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                                        v104 = ((v103 >> 13) ^ v103) * 0xc2b2ae35;
                                        v105 = (v104 >> 16) ^ v104;
                                        v106 = (uint8_t)v105 & 0x7f;
                                        v107 = v105 >> 7;
                                        for (;;) {
                                            v108 = v107 & (v23 - 1);
                                            v109 = v24 + (uint64_t)v108 * 1168;
                                            v110 = *(uint128_t *)v109;
                                            v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v111 != 0) {
                                                v112 = (uint16_t)v111;
                                                for (;;) {
                                                    v113 = ctz32(v112);
                                                    v114 = *(uint32_u *)(v109 + 16 + (uint64_t)v113 * 72);
                                                    if (v114 == v22 && (v114 & 1) != 0) {
                                                        v115 = v113 | (v108 << 4);
                                                        if (v115 == -1) goto L_b69;
                                                        sub_1452b8740(v115);
                                                        goto L_b69;
                                                    }
                                                    v116 = (v112 - 1) & v112;
                                                    if (v116 == 0) break;
                                                    v112 = v116;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                                            v107 = v108 + 1;
                                        }
                                    }
                                }
                            }
                        L_b69:
                            v21 = v21 + 4;
                            if ((uint64_t)v21 == *(uint64_u *)&local_108[56]) goto L_b2;
                        }
                    }
                    v117 = (v14 - 1) & v14;
                    if (v117 == 0) break;
                    v14 = v117;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = 0;
    } else {
        v3 = 0;
    }
L_b2:
    v118 = (void *)a2 + 16;
    v119 = a2->f0x0_32 << 4;
    if (v119 == 0) {
        v120 = 0;
    } else {
        v120 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v118 + (uint64_t)(v120 >> 4) * 80 + (v120 & 0xf)))) break;
            v121 = v120 + 1;
            if (v119 == v121) {
                v120 = v119;
                break;
            }
            v120 = v121;
        }
    }
    v122 = (uint64_t)v119 * 5;
    v123 = (uint64_t)(v120 >> 4) * 80 + ((uint64_t)(v120 & 0xf) << 2);
    if (v123 != v122) {
        *(uint64_u *)&local_108[56] = v122 + 16;
        v124 = v123 + 16;
        for (;;) {
            v125 = *(uint32_u *)(v118 + v124);
            *(uint32_u *)local_c4 = v125;
            sub_1452b84c0(local_b8, local_c4);
            v126 = *(uint32_u *)&local_b8[12];
            v127 = (uint64_t)(v126 >> 4) * 1168 + *(uint64_u *)local_b8 + (uint64_t)(v126 & 0xf) * 72;
            v128 = (void *)(v127 + 24);
            v129 = (void *)(v127 + 28);
            v130 = *(uint32_u *)v129;
            if (v130 == *(uint32_u *)v128) {
                sub_144a5d340(v128, (v130 < 2 ? 1 : v130 >> 1) + v130);
                v131 = *(uint32_u *)v129;
            } else {
                v131 = v130;
            }
            v132 = *(ptr_u *)(v127 + 32);
            *(uint32_u *)v129 = v131 + 1;
            v133 = v2;
            *(uint32_u *)(v132 + ((uint64_t)(uint32_t)v131 << 2)) = v2;
            *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v125;
            if (v120 == v119) {
                v134 = v119;
                goto continue_b17;
            }
            v134 = v120 + 1;
            for (;;) {
                if (v134 >= v119) {
                    if (v134 == v119) {
                        v134 = v119;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v118 + (uint64_t)(v134 >> 4) * 80 + (v134 & 0xf)))) break;
                v134 = v134 + 1;
            }
        continue_b17:
            v3 = v3 + 1;
            v124 = (uint64_t)(v134 >> 4) * 80 + ((uint64_t)(v134 & 0xf) << 2) + 16;
            if (v124 != *(uint64_u *)&local_108[56]) {
                v2 = v133;
                v120 = v134;
            } else {
                v2 = v133;
                break;
            }
        }
    }
    if (v3 == 0) {
        v135 = sub_144a5d3b0(v2);
        if ((uint32_t)v135 != -1) {
            sub_1404aca80((uint32_t)v135);
        }
    } else {
        v136 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v137 = ((v136 >> 13) ^ v136) * 0xc2b2ae35;
        v138 = (v137 >> 16) ^ v137;
        v139 = (uint8_t)v138 & 0x7f;
        v140 = v2;
        for (;;) {
            v141 = *(uint32_u *)&g_14a02e320;
            if (v141 == 0) {
                v142 = 0;
            } else {
                v143 = *(ptr_u *)&g_14a02e328;
                v144 = v141 - 1;
                v145 = (v138 >> 7) & v144;
                if ((v2 & 0x7fff) != 0x7fff) {
                    for (;;) {
                        v146 = (uint32_t)v145;
                        v147 = v143 + v146 * 1232;
                        v148 = *(uint128_t *)v147;
                        v149 = movemask8x16(v_eq8x16(v148, v_shuffle8x16((uint128_t)v139, (uint128_t)v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v149 != 0) {
                            v150 = (uint16_t)v149;
                            for (;;) {
                                v151 = ctz32(v150);
                                v152 = *(uint32_u *)(v147 + 16 + (uint64_t)v151 * 76);
                                if ((~v152 & 0x7fff) != 0 && v152 == v140) {
                                    v153 = v141 << 4;
                                    v154 = v151 | ((uint32_t)v145 << 4);
                                    if (v154 == v153) {
                                        v155 = v153;
                                        v3 = v3;
                                        v156 = v155 & 0xf;
                                        v157 = v155 >> 4;
                                        v158 = *(uint32_u *)(v143 + v157 * 1232 + v156 * 76 + 20);
                                        goto break_b42;
                                    }
                                    v3 = v3;
                                    v159 = v154;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v143 + (uint64_t)(v159 >> 4) * 1232 + (v159 & 0xf)))) goto continue_1452b8386;
                                        v160 = v159;
                                        v156 = v160 & 0xf;
                                        v157 = v160 >> 4;
                                        v158 = *(uint32_u *)(v143 + v157 * 1232 + v156 * 76 + 20);
                                        goto break_b42;
                                    continue_1452b8386:
                                        v161 = v159 + 1;
                                        v159 = v161;
                                    } while (v153 != v159);
                                    v162 = v153;
                                    v156 = v162 & 0xf;
                                    v157 = v162 >> 4;
                                    v158 = *(uint32_u *)(v143 + v157 * 1232 + v156 * 76 + 20);
                                    goto break_b42;
                                }
                                v163 = (v150 - 1) & v150;
                                v140 = v140;
                                v3 = v3;
                                if (v163 == 0) break;
                                v150 = v163;
                            }
                        }
                        v164 = movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0));
                        if (v164 != 0) {
                            v165 = v164;
                            break;
                        }
                        v145 = ((uint32_t)v145 + 1) & v144;
                    }
                } else {
                    v166 = *(uint128_t *)(v143 + v145 * 1232);
                    v165 = movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0));
                    v146 = v145;
                    while (v165 == 0) {
                        v145 = ((uint32_t)v145 + 1) & v144;
                        v167 = *(uint128_t *)(v143 + v145 * 1232);
                        v165 = movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0));
                        v146 = v145;
                    }
                }
                v168 = *(uint32_u *)&g_14a02e324;
                if (v168 != v141 * 1392 / 100) {
                    v169 = ctz32(v165);
                    v170 = v141 << 4;
                    v171 = ((uint32_t)v145 << 4) | v169;
                    *(uint8_t *)(v143 + v146 * 1232 + v169) = v139;
                    *(uint32_u *)&g_14a02e324 = v168 + 1;
                    if (v171 == v170) {
                        v172 = v170;
                    } else {
                        v173 = v171;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v143 + (uint64_t)(v173 >> 4) * 1232 + (v173 & 0xf)))) {
                                v172 = v173;
                                goto L_b41;
                            }
                            v174 = v173 + 1;
                            v173 = v174;
                        } while (v170 != v173);
                        v172 = v170;
                    }
                L_b41:
                    v156 = v172 & 0xf;
                    v157 = v172 >> 4;
                    v175 = v156 * 76 + (v157 * 1232 + (uint64_t)v143);
                    *(uint32_u *)(v175 + 16) = v140;
                    *(uint64_u *)(v175 + 20) = 16;
                    v158 = 16;
                    break;
                }
                v142 = v168;
            }
            sub_1404ad8b0(v142 << 1);
        }
    break_b42:
        v176 = v156 * 76 + ((uint64_t)v143 + v157 * 1232);
        if (v158 < v3) {
            *(uint32_u *)(v176 + 20) = v3;
        }
        v177 = (void *)(v176 + 28);
        if (v3 != 1) {
            if (v3 != 2) {
                memcpy(v177, local_98, (uint64_t)v3 << 2);
            } else {
                *(uint64_u *)v177 = *(uint64_u *)local_98;
            }
        } else {
            *(uint32_u *)v177 = *(uint32_u *)local_98;
        }
        *(uint32_u *)(v176 + 24) = v3;
    }
    return v3 != 0;
}

void sub_1452b84c0(struct s_1452b84c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28,
        v29, v30, v31, v32, v33, v34;
    void *v6, *v12;
    uint8_t v9;
    uint64_t v10, v11, v35;
    uint128_t v13, v26, v27;

    for (;;) {
        v1 = *(uint32_u *)&g_14a02e310;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = *(ptr_u *)&g_14a02e318;
            v7 = (v5 >> 16) ^ v5;
            v8 = v1 - 1;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v8;
            if (((uint8_t)v3 & 1) != 0) {
                for (;;) {
                    v11 = (uint32_t)v10;
                    v12 = v6 + v11 * 1168;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        for (;;) {
                            v16 = ctz32(v15);
                            v17 = *(uint32_u *)(v12 + 16 + (uint64_t)v16 * 72);
                            if (((v17 != v3) | (((uint8_t)v17 & 1) == 0)) == 0) {
                                v18 = v1 << 4;
                                v19 = v16 | ((uint32_t)v10 << 4);
                                if (v19 == v18) {
                                    v20 = v18;
                                } else {
                                    v21 = v19;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 1168 + (v21 & 0xf)))) {
                                            v20 = v21;
                                            goto L_b24;
                                        }
                                        v22 = v21 + 1;
                                        v21 = v22;
                                    } while (v18 != v21);
                                    v20 = v18;
                                }
                            L_b24:
                                a1->f0x8_32 = v18;
                                a1->f0xc_32 = v20;
                                a1->f0x10_8 = 0;
                                a1->f0x0_64 = (uint64_t)v6;
                                return;
                            }
                            v23 = (v15 - 1) & v15;
                            if (v23 == 0) break;
                            v15 = v23;
                        }
                    }
                    v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                    v10 = ((uint32_t)v10 + 1) & v8;
                }
            } else {
                v26 = *(uint128_t *)(v6 + v10 * 1168);
                v25 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                v11 = v10;
                while (v25 == 0) {
                    v10 = ((uint32_t)v10 + 1) & v8;
                    v27 = *(uint128_t *)(v6 + v10 * 1168);
                    v25 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    v11 = v10;
                }
            }
            v28 = *(uint32_u *)&g_14a02e314;
            if (v28 != v1 * 1392 / 100) {
                v29 = ctz32(v25);
                v30 = v1 << 4;
                v31 = ((uint32_t)v10 << 4) | v29;
                *(uint8_t *)(v6 + v11 * 1168 + v29) = v9;
                *(uint32_u *)&g_14a02e314 = v28 + 1;
                if (v31 == v30) {
                    v32 = v30;
                } else {
                    v33 = v31;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v33 >> 4) * 1168 + (v33 & 0xf)))) {
                            v32 = v33;
                            goto L_b14;
                        }
                        v34 = v33 + 1;
                        v33 = v34;
                    } while (v30 != v33);
                    v32 = v30;
                }
            L_b14:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v30;
                a1->f0xc_32 = v32;
                a1->f0x10_8 = 1;
                v35 = (uint64_t)(v32 >> 4) * 1168 + (uint64_t)v6 + (uint64_t)(v32 & 0xf) * 72;
                *(uint32_u *)(v35 + 16) = *(uint32_u *)a2;
                *(uint64_u *)(v35 + 32) = v35 + 40;
                *(uint64_u *)(v35 + 24) = 12;
                break;
            }
            v2 = v28;
        }
        sub_1407957e0(v2 << 1);
    }
    return;
}
