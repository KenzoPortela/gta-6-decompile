#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d1f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14087f1f0.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/142035410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455c0510.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1435d1f30(struct s_1435d1f30_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v5, v17, v19, v21, v26, v27, v28, v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42,
        v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v59, v62, v64, v65, v66, v72, v74, v80,
        v90, v91, v93, v95;
    uint64_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v23, v34, v44, v45, v55, v63, v67,
        v68, v70, v71, v73, v75, v79, v81, v82, v84, v86, v87, v88, v94, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113;
    void *v3, *v16, *v18, *v22, *v24, *v25, *v56, *v58, *v60, *v61, *v69, *v76, *v77, *v78, *v89, *v92;
    struct s_1435d1f30_33 *v4;
    uint8_t v31;
    uint128_t v35;
    float v83;
    int32_t v85;
    uint8_t local_1b8[37];
    uint8_t local_138[192];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a1->f0x14_32 != 0) {
        a1->f0x14_32 = 0;
    }
    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148d3b7d4;
    *(uint32_u *)&local_138[148] = a2;
    if (v1 == *(uint32_u *)&g_148d3b7d0) {
        sub_142035410((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_148d3b7d4;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_148d3b7d8;
    *(uint32_u *)&g_148d3b7d4 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 56;
    if (v3 != NULL) {
        *(v256_u *)((void *)v4 + 16) = v256(0, 0, 0, 0);
        v4->f0x30_32 = 0x3fffff;
    }
    v5 = a1->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
    } else if (v5 < 14) {
        v6 = 1;
    } else {
        v7 = mulhi_u64((uint64_t)v5 * 100 + 86, 0x2f149902f149903) - 1;
        v8 = (v7 >> 1) | v7;
        v9 = (v8 >> 2) | v8;
        v10 = (v9 >> 4) | v9;
        v11 = (v10 >> 8) | v10;
        v12 = (v11 >> 16) | v11;
        v6 = (((v12 >> 32) | v12) + 1) >> 4;
    }
    v13 = (v6 << 4) + (v6 << 7);
    __chkstk();
    v14 = (uint64_t)local_1b8 - v13;
    *(uint128_t *)&local_138[176] = 0;
    *(uint64_u *)&local_138[184] = v14;
    *(uint32_u *)&local_138[176] = v6;
    if (v6 != 0) {
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)((void *)(v14 + v15) + 8) = 0x8080808080808080;
            v15 = v15 + 144;
        } while (v13 != v15);
    }
    v16 = (void *)v4 + 32;
    if (*(uint32_u *)v16 >= v5) {
        v17 = v5;
    } else {
        v18 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v19 = *(uint32_u *)((void *)v4 + 36);
        if (v19 != 0) {
            memcpy(v18, v4->f0x28_64, (uint64_t)v19 << 2);
        }
        v20 = v4->f0x28_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v4->f0x28_64 = (uint64_t)v18;
        *(uint32_u *)v16 = v5;
        v17 = a1->f0x4_32;
    }
    *(ptr_u *)&local_138[168] = a1;
    if (v17 == 0) {
        v21 = 0;
        v22 = (void *)v4 + 20;
        v23 = v14;
    } else {
        v24 = (void *)a1->f0x8_64;
        *(ptr_u *)&local_138[160] = v24 + (uint64_t)v17 * 112;
        do {
            v25 = v24 + 40;
            *(uint32_u *)local_1b8 = *(uint32_u *)v25;
            v26 = (uint32_t)sub_1401df0b0(local_1b8);
            v27 = *(uint32_u *)&local_138[180];
            v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = (uint8_t)v30 & 0x7f;
            if ((uint32_t)v6 == 0) {
                __trap("bp");
            }
            v23 = *(uint64_u *)&local_138[184];
            v32 = v6 - 1;
            v33 = (v30 >> 7) & v32;
            for (;;) {
                v34 = v23 + (uint64_t)v33 * 144;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    for (;;) {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) == v26) {
                            v39 = (uint32_t)v6 << 4;
                            v40 = v38 | (v33 << 4);
                            if (v40 == v39) {
                                v41 = v39;
                            } else {
                                v42 = v40;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v42 & 0xf) + ((uint64_t)(v42 >> 4) * 144 + v23)))) {
                                        v41 = v42;
                                        goto L_b43;
                                    }
                                    v43 = v42 + 1;
                                    v42 = v43;
                                } while (v39 != v42);
                                v41 = v39;
                            }
                        L_b43:
                            v44 = v41 >> 4;
                            v45 = v41 & 0xf;
                            goto continue_b36;
                        }
                        v46 = (v37 - 1) & v37;
                        if (v46 == 0) break;
                        v37 = v46;
                    }
                }
                v47 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v47 == 0) goto continue_1435d21b3;
                v48 = *(uint32_u *)&local_138[180];
                if (v48 == (uint32_t)v6 * 1392 / 100) break;
                v49 = ctz32(v47);
                *(uint8_t *)(v34 + v49) = v31;
                *(uint32_u *)&local_138[180] = v48 + 1;
                v50 = (v33 << 4) | v49;
                v51 = (uint32_t)v6 << 4;
                if (v50 == v51) {
                    v52 = v51;
                } else {
                    v53 = v50;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v53 & 0xf) + ((uint64_t)(v53 >> 4) * 144 + v23)))) {
                            v52 = v53;
                            goto L_b35;
                        }
                        v54 = v53 + 1;
                        v53 = v54;
                    } while (v51 != v53);
                    v52 = v51;
                }
            L_b35:
                v45 = v52 & 0xf;
                v44 = v52 >> 4;
                v55 = v44 * 144 + v23 + (v45 << 3);
                *(uint32_u *)(v55 + 16) = v26;
                *(uint32_u *)(v55 + 20) = v27;
                goto continue_b36;
            continue_1435d21b3:
                v33 = (v33 + 1) & v32;
            }
            __trap("bp");
        continue_b36:
            *(uint32_u *)v25 = v26;
            v24 = v24 + 112;
            v56 = (void *)v4 + 36;
            v57 = *(uint32_u *)v56;
            v58 = (void *)v4->f0x28_64;
            *(uint32_u *)v56 = v57 + 1;
            *(uint32_u *)(v58 + ((uint64_t)v57 << 2)) = *(uint32_u *)(v44 * 144 + v23 + (v45 << 3) + 20);
        } while ((uint64_t)v24 != *(uint64_u *)&local_138[160]);
        v59 = *(uint32_u *)&local_138[180];
        if (v4->f0x14_32 >= v59) {
            v21 = v59;
            v22 = (void *)v4 + 20;
            a1 = *(ptr_u *)&local_138[168];
        } else {
            a1 = *(ptr_u *)&local_138[168];
            v60 = (void *)v4 + 16;
            if (*(uint32_u *)v60 >= v59) {
                v21 = v59;
                v22 = (void *)v4 + 20;
            } else {
                v61 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                v62 = v4->f0x14_32;
                if (v62 != 0) {
                    memcpy(v61, v4->f0x18_64, (uint64_t)v62 << 2);
                }
                v63 = v4->f0x18_64;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                v4->f0x18_64 = (uint64_t)v61;
                *(uint32_u *)v60 = v59;
                v21 = v59;
                v22 = (void *)v4 + 20;
            }
        }
    }
    *(uint32_u *)v22 = v21;
    v64 = (uint32_t)v6 << 4;
    if (v64 == 0) {
        v65 = 0;
    } else {
        v65 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v65 & 0xf) + ((uint64_t)(v65 >> 4) * 144 + v23)))) break;
            v66 = v65 + 1;
            if (v64 == v66) {
                v65 = v64;
                break;
            }
            v65 = v66;
        }
    }
    v67 = (uint64_t)v64 * 9;
    v68 = (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v65 & 0xf) << 3);
    if (v68 != v67) {
        v69 = (void *)v4->f0x18_64;
        v70 = v68 + 16;
        do {
            v71 = v23 + v70;
            *(uint32_u *)(v69 + ((uint64_t)*(uint32_u *)(v71 + 4) << 2)) = *(uint32_u *)v71;
            if (v65 == v64) {
                v72 = v64;
                goto continue_b68;
            }
            v72 = v65 + 1;
            for (;;) {
                if (v72 >= v64) {
                    if (v72 == v64) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v72 & 0xf) + ((uint64_t)(v72 >> 4) * 144 + v23)))) goto continue_b68;
                v72 = v72 + 1;
            }
            v72 = v64;
        continue_b68:
            v70 = (uint64_t)(v72 >> 4) * 144 + ((uint64_t)(v72 & 0xf) << 3) + 16;
            v65 = v72;
        } while (v70 != v67 + 16);
    }
    if (a1->f0x4_32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_138[152] = 0;
        }
        *(uint64_u *)local_1b8 = 64;
        if (a1->f0x4_32 != 0) {
            *(ptr_u *)&local_138[136] = v4;
            v73 = 0;
            v74 = 0;
            do {
                v75 = a1->f0x8_64 + v73 * 112;
                v76 = (void *)(v75 + 52);
                if (*(uint32_u *)v76 == 0) goto continue_b91;
                v77 = (void *)(v75 + 56);
                v78 = *(ptr_u *)v77;
                if (*(uint32_u *)v78 < 0x40000000) goto continue_b91;
                v79 = *(uint64_u *)&g_146df5b88;
                if (v74 == 0) {
                    v80 = 0;
                    do {
                        v79 = (uint64_t)(uint32_t)v79 * 0x5cdcfaa7 + (v79 >> 32);
                        v81 = (uint64_t)local_138 + ((uint64_t)(v80 >> 5) << 2) + 152;
                        *(uint32_u *)v81 = (*(uint32_u *)v81 & ~((uint32_t)1 << (v80 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v80 & 0x1f)) & -(int32_t)((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v79 & 0x7fff) * 0.0030517578f) < 66));
                        v80 = v80 + 1;
                    } while (v80 != 64);
                    v82 = 0;
                    do {
                        v79 = (uint64_t)(uint32_t)v79 * 0x5cdcfaa7 + (v79 >> 32);
                        *(uint32_u *)(local_138 + (v82 << 2) - 120) = f32_to_i32_trunc((float)(int32_t)((uint32_t)v79 & 0x7fff) * 0.0008544922f);
                        v82 = v82 + 1;
                    } while (v82 != 64);
                    v74 = 64;
                }
                v83 = (float)(int32_t)v4->f0x14_32;
                v84 = (uint64_t)(uint32_t)v79 * 0x5cdcfaa7 + (v79 >> 32);
                *(uint64_u *)&g_146df5b88 = v84;
                v85 = f32_to_i32_trunc(3.0517578e-5f * v83 * (float)(int32_t)((uint32_t)v84 & 0x7fff));
                *(uint32_u *)(v75 + 40) = *(uint32_u *)(v4->f0x18_64 + ((uint64_t)(uint32_t)v85 << 2));
                *(uint32_u *)(v4->f0x28_64 + (v73 << 2)) = v85;
                if (*(uint32_u *)v76 == 0) goto continue_b91;
                *(uint32_u *)&local_138[160] = v74;
                v86 = 0;
                v87 = 0;
                do {
                    v88 = v86 << 2;
                    v89 = v78 + v88;
                    v90 = *(uint32_u *)v89;
                    v91 = (uint32_t)sub_1455c0510(v90);
                    if ((*(uint32_u *)(local_138 + ((uint64_t)(v91 >> 5) << 2) + 152) >> (v91 & 0x1f)) & 1) {
                        sub_1435d28c0(v78 + v87, *(uint32_u *)(g_146470350 + ((uint64_t)*(uint32_u *)(local_138 + ((uint64_t)v91 << 2) - 120) << 2)));
                        v78 = *(ptr_u *)v77;
                        v92 = v78 + v88;
                        *(uint32_u *)v92 = *(uint32_u *)v92 & 0x3fffffff;
                    } else {
                        *(uint32_u *)v89 = v90 | 0x10000000;
                    }
                    v86 = v86 + 1;
                    v87 = v87 + 4;
                } while (v86 < *(uint32_u *)v76);
                a1 = *(ptr_u *)&local_138[168];
                v74 = *(uint32_u *)&local_138[160];
                v4 = *(ptr_u *)&local_138[136];
            continue_b91:
                v73 = v73 + 1;
            } while (v73 < a1->f0x4_32);
            v6 = *(uint32_u *)&local_138[176];
            v23 = *(uint64_u *)&local_138[184];
        }
    }
    v93 = a1->f0x24_32;
    *(uint64_u *)local_1b8 = a1->f0x28_64;
    *(uint64_u *)&local_1b8[8] = (uint64_t)v93 * 9 + (uint64_t)v93 * 18 + v93;
    *(uint128_u *)&local_1b8[16] = 0;
    *(uint64_u *)&local_1b8[29] = 0;
    *(uint64_u *)(v14 - 16) = 0;
    *(uint8_t *)(v14 - 24) = 0;
    *(uint8_t *)(v14 - 40) = 0;
    *(uint8_t *)(v14 - 32) = 45;
    *(uint32_u *)(v14 - 48) = 8;
    v94 = sub_140ad0ad0(v93, 28, 0, local_1b8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v95 = *(uint32_u *)&local_138[148];
    v4->f0x8_64 = v94;
    v4->f0x0_64 = (uint64_t)a1;
    v4->f0x30_32 = v95;
    if ((uint32_t)v6 == 0) {
        return;
    }
    v96 = (uint32_t)v6;
    v97 = 0;
    do {
        v98 = v23 + v97;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v98 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v98 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v98 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v98 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v98 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v98 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v98 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v98 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v98 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v98 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v98 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v98 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v98 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v98 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v98 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v97 = v97 + 144;
    } while ((v96 << 4) + (v96 << 7) != v97);
    return;
}

void sub_1435d28c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (*(uint32_u *)a1 & 0xffffffc0) | a2;
    return;
}
