#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf9980.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c50.h"
#include "unsorted/140095400.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140343780.h"
#include "unsorted/140b833e0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d074e0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1419963a0.h"
#include "unsorted/1445c4280.h"
#include "unsorted/1451fa610.h"
#include "unsorted/1454c8ab0.h"
#include "unsorted/145a64c30.h"

void sub_141cf9980(struct class_146635ae0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v11, *v13, *v14, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v25, *v26, *v28, *v29,
        *v31, *v39, *v44, *v46, *v47, *v48, *v50, *v53, *v56, *v57, *v59, *v60, *v61, *v63, *v64, *v65,
        *v67, *v68, *v69, *v71, *v72, *v73, *v75;
    struct s_141cf9980_32 *v2, *v33;
    uint64_t v3, v4, v10, v12, v30, v32, v34, v35, v37, v38, v43, v45, v51, v52;
    int64_t v5, v8, v9, v36, v41, v42, v49;
    struct s_141cf9980_33 *v7;
    uint32_t v15, v19, v23, v27, v58, v62, v66, v70, v74;
    struct s_141cf9980_34 *v40;
    struct s_140eaf680_0 *v54;
    struct s_141cf9ea0_1 *v55;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x18_64 == 0) {
        return;
    }
    sub_140d074e0(local_a0, a2);
    v1 = (void *)a1->f0x18_64;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = *(uint64_u *)local_a0 & 0xfffffffffffffffc;
        v4 = sub_1454c8ab0(v3 + 12, *(uint64_u *)v3 & 0x7fffffffffffffff);
        v5 = v4 & v2->f0x8_64;
        v6 = (void *)v2 + (v5 << 6);
        v7 = v6 + 16;
        if (v7->f0x0_64 != -2 && *(uint64_u *)(v6 + 24) == (uint64_t)v5) {
            v8 = v5;
            v9 = v5;
            for (;;) {
                if (v8 == v5) {
                    if ((uint32_t)sub_140b83810((v7->f0x10_64 & 0xfffffffffffffffc) + 12, (*(uint64_u *)local_a0 & 0xfffffffffffffffc) + 12) == 0) {
                        if (v9 > -1) goto L_b33;
                        break;
                    }
                }
                v9 = v7->f0x0_64;
                if (v9 == -1) break;
                v10 = *(uint64_u *)v1 + (v9 << 6);
                v8 = *(uint64_u *)(v10 + 24);
                v7 = (struct s_141cf9980_33 *)(v10 + 16);
            }
        }
    }
    v11 = (void *)a5;
    sub_140d074e0(&local_50, a6);
    sub_140d074e0(&local_58, v11);
    sub_140d074e0(&local_60, a4);
    sub_140d074e0(&local_48, a3);
    sub_1451fa610(&local_90, &local_48);
    sub_1451fa610(&local_88, &local_60);
    sub_1451fa610(&local_80, &local_58);
    sub_1451fa610(local_78, &local_50);
    v12 = local_48;
    *(uint64_u *)&local_78[8] = 0x3f800000;
    v13 = (void *)(v12 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14abcc310;
        VCALL(v16, 12)(v16, v13);
    }
    v17 = (void *)(local_60 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14abcc310;
        VCALL(v20, 12)(v20, v17);
    }
    v21 = (void *)(local_58 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14abcc310;
        VCALL(v24, 12)(v24, v21);
    }
    v25 = (void *)(local_50 & 0xfffffffffffffffc);
    v26 = v25 + 8;
    v27 = *(uint32_u *)v26;
    *(uint32_u *)v26 = v27 - 1;
    if (v27 == 1) {
        v28 = *(ptr_u *)&g_14abcc310;
        VCALL(v28, 12)(v28, v25);
    }
    v29 = (void *)a1->f0x18_64;
    v30 = *(uint64_u *)local_a0 & 0xfffffffffffffffc;
    v31 = (void *)(v30 + 12);
    v32 = sub_1454c8ab0(v31, *(uint64_u *)v30 & 0x7fffffffffffffff);
    v33 = *(ptr_u *)v29;
    if (v33 == NULL) {
        v34 = 8;
        sub_141cf9f40(v29, v29, v34);
        v33 = *(ptr_u *)v29;
        v35 = v33->f0x8_64;
        v36 = v32 & v35;
        v37 = v33->f0x0_64;
        v38 = *(uint64_u *)((void *)v33 + (v36 << 6) + 16);
    } else {
        v35 = v33->f0x8_64;
        *(ptr_u *)&local_78[16] = v29;
        v36 = v35 & v32;
        v39 = (void *)v33 + (v36 << 6);
        v40 = v39 + 16;
        v38 = v40->f0x0_64;
        if (v38 != -2 && *(uint64_u *)(v39 + 24) == (uint64_t)v36) {
            *(ptr_u *)&local_a0[8] = (void *)v33 + 16;
            v41 = v36;
            v42 = v36;
            for (;;) {
                if (v41 == v36) {
                    if ((uint32_t)strcmp((v40->f0x10_64 & 0xfffffffffffffffc) + 12, v31) == 0) {
                        if (v42 < 0) break;
                        v43 = *(uint64_u *)&local_a0[8] + (v42 << 6);
                        sub_140eaf680(v43 + 16, local_a0);
                        sub_141cf9ef0(v43 + 24, &local_90);
                        goto L_b29;
                    }
                }
                v42 = v40->f0x0_64;
                if (v42 == -1) break;
                v40 = (struct s_141cf9980_34 *)(*(uint64_u *)&local_a0[8] + (v42 << 6));
                v41 = *(uint64_u *)((void *)v40 + 8);
            }
        }
        v37 = v33->f0x0_64;
        if (v37 * 5 > (v35 << 2) + 4) {
            v44 = *(ptr_u *)&local_78[16];
            v45 = (v35 + 1) << 1;
            sub_141cf9f40(v44, v44, v45);
            v33 = *(ptr_u *)v44;
            v35 = v33->f0x8_64;
            v36 = v32 & v35;
            v37 = v33->f0x0_64;
            v38 = *(uint64_u *)((void *)v33 + (v36 << 6) + 16);
        }
    }
    v33->f0x0_64 = v37 + 1;
    v46 = (void *)v33 + (v36 << 6);
    v47 = v46 + 16;
    if (v38 == -2) {
        *(uint64_u *)v47 = 0xffffffffffffffff;
        *(uint64_u *)(v46 + 24) = 0;
        sub_141996a30(v46 + 32, local_a0);
        sub_141cf9ea0(v46 + 40, &local_90);
        *(uint64_u *)(v46 + 24) = v36;
    } else {
        v48 = (void *)v33 + 16;
        v49 = v36;
        do {
            v49 = (v49 + 1) & v35;
            v50 = v48 + (v49 << 6);
        } while (*(uint64_u *)v50 != -2);
        v51 = *(uint64_u *)(v46 + 24);
        if (v51 != (uint64_t)v36) {
            v52 = v51;
            do {
                v53 = v48 + (v52 << 6);
                v52 = *(uint64_u *)v53;
            } while (v52 != (uint64_t)v36);
            v54 = v46 + 32;
            *(uint64_u *)v50 = v38;
            *(uint64_u *)(v50 + 8) = v51;
            sub_141996a30(v50 + 16, v54);
            v55 = v46 + 40;
            sub_141cf9ea0(v50 + 24, v55);
            *(uint64_u *)v53 = v49;
            v49 = 0xffffffffffffffff;
        } else {
            v54 = v46 + 32;
            *(uint64_u *)v50 = v38;
            *(uint64_u *)(v50 + 8) = v36;
            sub_141996a30(v50 + 16, v54);
            v55 = v46 + 40;
            sub_141cf9ea0(v50 + 24, v55);
        }
        sub_140eaf680(v54, local_a0);
        sub_141cf9ef0(v55, &local_90);
        *(uint64_u *)v47 = v49;
        *(uint64_u *)(v46 + 24) = v36;
    }
L_b29:
    v56 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
    v57 = v56 + 8;
    v58 = *(uint32_u *)v57;
    *(uint32_u *)v57 = v58 - 1;
    if (v58 == 1) {
        v59 = *(ptr_u *)&g_14abcc310;
        VCALL(v59, 12)(v59, v56);
    }
    v60 = (void *)(local_80 & 0xfffffffffffffffc);
    v61 = v60 + 8;
    v62 = *(uint32_u *)v61;
    *(uint32_u *)v61 = v62 - 1;
    if (v62 == 1) {
        v63 = *(ptr_u *)&g_14abcc310;
        VCALL(v63, 12)(v63, v60);
    }
    v64 = (void *)(local_88 & 0xfffffffffffffffc);
    v65 = v64 + 8;
    v66 = *(uint32_u *)v65;
    *(uint32_u *)v65 = v66 - 1;
    if (v66 == 1) {
        v67 = *(ptr_u *)&g_14abcc310;
        VCALL(v67, 12)(v67, v64);
    }
    v68 = (void *)(local_90 & 0xfffffffffffffffc);
    v69 = v68 + 8;
    v70 = *(uint32_u *)v69;
    *(uint32_u *)v69 = v70 - 1;
    if (v70 == 1) {
        v71 = *(ptr_u *)&g_14abcc310;
        VCALL(v71, 12)(v71, v68);
    }
L_b33:
    v72 = (void *)(*(uint64_u *)local_a0 & 0xfffffffffffffffc);
    v73 = v72 + 8;
    v74 = *(uint32_u *)v73;
    *(uint32_u *)v73 = v74 - 1;
    if (v74 == 1) {
        v75 = *(ptr_u *)&g_14abcc310;
        VCALL(v75, 12)(v75, v72);
    }
    return;
}

struct s_141cf9ea0_0 *sub_141cf9ea0(struct s_141cf9ea0_0 *a1, struct s_141cf9ea0_1 *a2)
{
    sub_1451fa610(a1, a2);
    sub_1451fa610((void *)a1 + 8, (void *)a2 + 8);
    sub_1451fa610((void *)a1 + 16, (void *)a2 + 16);
    sub_1451fa610((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}

struct s_141cf9ef0_0 *sub_141cf9ef0(struct s_141cf9ef0_0 *a1, struct s_141cf9ef0_1 *a2)
{
    sub_140eaf680(a1, a2);
    sub_140eaf680((void *)a1 + 8, (void *)a2 + 8);
    sub_140eaf680((void *)a1 + 16, (void *)a2 + 16);
    sub_140eaf680((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}

void sub_141cf9f40(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v29, v30, v31, v32, v33, v34, v35, v38,
        v40, v42, v43;
    uint8_t v3;
    void *v10, *v16, *v27, *v28, *v36, *v37, *v39, *v41, *v44, *v45, *v47, *v48, *v49, *v51, *v52, *v53,
        *v55, *v56, *v57, *v59, *v60, *v61, *v63, *v64, *v65, *v67, *v68;
    struct s_141cf9f40_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    struct s_141cf9ea0_1 *v46;
    uint32_t v50, v54, v58, v62, v66;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_1445cbe50(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_7c = 2;
    v11 = (struct s_141cf9f40_32 *)VCALL(v10, 14)(v10, a2, (v1 << 6) | 0x10, &local_7c);
    *(ptr_u *)local_b0 = v11;
    v11->f0x0_64 = 0;
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = (void *)v11 + 208;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(v16 - 192) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v16 - 128) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v16 - 64) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = v16 + 256;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = *(ptr_u *)a1;
    if (v24 != NULL) {
        *(uint64_u *)&local_b0[40] = v24->f0x8_64;
        v25 = 0;
        do {
            v26 = *(uint64_u *)a1 + (v25 << 6);
            v27 = (void *)(v26 + 16);
            if (*(uint64_u *)v27 == -2) goto continue_b30;
            v28 = (void *)(v26 + 32);
            v29 = *(uint64_u *)v28 & 0xfffffffffffffffc;
            v30 = sub_1454c8ab0(v29 + 12, *(uint64_u *)v29 & 0x7fffffffffffffff);
            if (v11 == NULL) {
                v31 = 8;
                sub_141cf9f40(local_b0, a2, v31);
                v11 = *(ptr_u *)local_b0;
            } else {
                v32 = v11->f0x8_64;
                if (v11->f0x0_64 * 5 > (v32 << 2) + 4) {
                    v33 = (v32 + 1) << 1;
                    sub_141cf9f40(local_b0, a2, v33);
                    v11 = *(ptr_u *)local_b0;
                }
            }
            v34 = v11->f0x8_64;
            v11->f0x0_64 = v11->f0x0_64 + 1;
            v35 = v30 & v34;
            v36 = (void *)v11 + (v35 << 6);
            v37 = v36 + 16;
            v38 = *(uint64_u *)v37;
            if (v38 != -2) {
                *(ptr_u *)&local_b0[24] = a2;
                *(ptr_u *)&local_b0[32] = a1;
                v39 = (void *)v11 + 16;
                v40 = v35;
                do {
                    v40 = (v40 + 1) & v34;
                    v41 = v39 + (v40 << 6);
                } while (*(uint64_u *)v41 != -2);
                v42 = *(uint64_u *)(v36 + 24);
                if (v42 != v35) {
                    v43 = v42;
                    do {
                        v44 = v39 + (v43 << 6);
                        v43 = *(uint64_u *)v44;
                    } while (v43 != v35);
                    *(uint64_u *)v41 = v38;
                    *(uint64_u *)(v41 + 8) = v42;
                    v45 = v36 + 32;
                    *(ptr_u *)&local_b0[16] = v44;
                    *(ptr_u *)&local_b0[8] = v45;
                    sub_141996a30(v41 + 16, v45);
                    v46 = v36 + 40;
                    sub_141cf9ea0(v41 + 24, v46);
                    *(uint64_u *)*(uint64_u *)&local_b0[16] = v40;
                    v40 = 0xffffffffffffffff;
                } else {
                    v47 = v36 + 32;
                    *(uint64_u *)v41 = v38;
                    *(uint64_u *)(v41 + 8) = v35;
                    *(ptr_u *)&local_b0[8] = v47;
                    sub_141996a30(v41 + 16, v47);
                    v46 = v36 + 40;
                    sub_141cf9ea0(v41 + 24, v46);
                }
                sub_140eaf680(*(uint64_u *)&local_b0[8], v28);
                sub_141cf9ef0(v46, v26 + 40);
                *(uint64_u *)v37 = v40;
                a1 = *(ptr_u *)&local_b0[32];
                a2 = *(ptr_u *)&local_b0[24];
            } else {
                *(uint64_u *)v37 = 0xffffffffffffffff;
                *(uint64_u *)(v36 + 24) = 0;
                sub_141996a30(v36 + 32, v28);
                sub_1451fa610(v36 + 40, v26 + 40);
                sub_1451fa610(v36 + 48, v26 + 48);
                sub_1451fa610(v36 + 56, v26 + 56);
                sub_1451fa610(v36 + 64, v26 + 64);
                *(uint64_u *)(v36 + 72) = *(uint64_u *)(v26 + 72);
            }
            *(uint64_u *)(v36 + 24) = v35;
            v48 = (void *)(*(uint64_u *)(v26 + 64) & 0xfffffffffffffffc);
            v49 = v48 + 8;
            v50 = *(uint32_u *)v49;
            *(uint32_u *)v49 = v50 - 1;
            if (v50 == 1) {
                v51 = *(ptr_u *)&g_14abcc310;
                VCALL(v51, 12)(v51, v48);
            }
            v52 = (void *)(*(uint64_u *)(v26 + 56) & 0xfffffffffffffffc);
            v53 = v52 + 8;
            v54 = *(uint32_u *)v53;
            *(uint32_u *)v53 = v54 - 1;
            if (v54 == 1) {
                v55 = *(ptr_u *)&g_14abcc310;
                VCALL(v55, 12)(v55, v52);
            }
            v56 = (void *)(*(uint64_u *)(v26 + 48) & 0xfffffffffffffffc);
            v57 = v56 + 8;
            v58 = *(uint32_u *)v57;
            *(uint32_u *)v57 = v58 - 1;
            if (v58 == 1) {
                v59 = *(ptr_u *)&g_14abcc310;
                VCALL(v59, 12)(v59, v56);
            }
            v60 = (void *)(*(uint64_u *)(v26 + 40) & 0xfffffffffffffffc);
            v61 = v60 + 8;
            v62 = *(uint32_u *)v61;
            *(uint32_u *)v61 = v62 - 1;
            if (v62 == 1) {
                v63 = *(ptr_u *)&g_14abcc310;
                VCALL(v63, 12)(v63, v60);
            }
            v64 = (void *)(*(uint64_u *)v28 & 0xfffffffffffffffc);
            v65 = v64 + 8;
            v66 = *(uint32_u *)v65;
            *(uint32_u *)v65 = v66 - 1;
            if (v66 == 1) {
                v67 = *(ptr_u *)&g_14abcc310;
                VCALL(v67, 12)(v67, v64);
            }
            *(uint64_u *)v27 = 0xfffffffffffffffe;
        continue_b30:
            v25 = v25 + 1;
        } while (v25 <= *(uint64_u *)&local_b0[40]);
        v68 = *(ptr_u *)&g_14abcc310;
        VCALL(v68, 12)(v68, *(uint64_u *)a1);
        v11 = *(ptr_u *)local_b0;
    }
    *(ptr_u *)a1 = v11;
    *(uint64_u *)local_b0 = 0;
    sub_145a64c30(local_b0);
    return;
}
