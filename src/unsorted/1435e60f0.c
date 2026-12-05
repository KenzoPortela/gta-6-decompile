#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e60f0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140117f00.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a5f20.h"
#include "unsorted/14032cf30.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14069c4e0.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1406bce60.h"
#include "unsorted/1408e02c0.h"
#include "unsorted/140c69310.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/140fb76d0.h"
#include "unsorted/1411536a0.h"
#include "unsorted/141702360.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142226b70.h"
#include "unsorted/14256ded0.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/143127240.h"
#include "unsorted/1435e4eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f4b590.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66640.h"
#include "unsorted/14503f4f0.h"
#include "unsorted/14576b4c0.h"

void sub_1435e60f0(uint32_t a1)
{
    struct s_140c69450_0 *v1;
    uint64_t v2;
    uint64_t local_10;

    if (a1 != 8) {
        sub_1435e6180(a1);
        sub_1435e63e0(*(uint64_u *)&g_14a9e88c0, a1);
        if (a1 != 1) {
            return;
        }
        sub_1435e6b90(); return;
    }
    v1 = *(ptr_u *)&g_14a210cb0;
    v2 = sub_144f4b590(v1, *(uint32_u *)&g_1492dc114);
    local_10 = v2;
    if (v2 != 0) {
        sub_140c69310(v1, &local_10);
    }
    sub_1435e6180(8);
    sub_1435e63e0(*(uint64_u *)&g_14a9e88c0, 8); return;
}

void sub_1435e6180(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v9, *v10, *v13, *v14, *v17, *v18;
    uint16_t v3, v7, v11, v15, v19;
    uint64_t v4, v8, v12, v16, v20, v21;

    if (a1 != 8) {
        return;
    }
    sub_14576b6b0(&g_14ab680e8, &g_14ab5cf60);
    sub_14576b6b0(&g_14ab68168, &g_14ab5cf88);
    sub_14576b6b0(&g_14ab68128, &g_14ab5cfb0);
    if (*(uint32_u *)&g_148ef7c20 != 0) {
        v1 = *(uint32_u *)&g_148ef7c20;
        *(uint32_u *)&g_148ef7c20 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_148ef7c28);
        }
        *(uint32_u *)&g_148ef7c20 = 0;
    }
    *(uint64_u *)&g_14ab5cee8 = 0;
    v2 = *(ptr_u *)&g_14ab5ce88;
    v3 = *(uint16_u *)&g_14ab5ce90;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v3 << 3 != v4);
        v2 = *(ptr_u *)&g_14ab5ce88;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14ab5ce88 = 0;
    *(uint32_u *)&g_14ab5ce90 = 0;
    v6 = *(ptr_u *)&g_14ab5ce98;
    v7 = *(uint16_u *)&g_14ab5cea0;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 8;
        } while ((uint32_t)v7 << 3 != v8);
        v6 = *(ptr_u *)&g_14ab5ce98;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14ab5ce98 = 0;
    *(uint32_u *)&g_14ab5cea0 = 0;
    v10 = *(ptr_u *)&g_14ab5cea8;
    v11 = *(uint16_u *)&g_14ab5ceb0;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v10 + v12);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            v12 = v12 + 8;
        } while ((uint32_t)v11 << 3 != v12);
        v10 = *(ptr_u *)&g_14ab5cea8;
    }
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_14ab5cea8 = 0;
    *(uint32_u *)&g_14ab5ceb0 = 0;
    v14 = *(ptr_u *)&g_14ab5ceb8;
    v15 = *(uint16_u *)&g_14ab5cec0;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v14 + v16);
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
            }
            v16 = v16 + 8;
        } while ((uint32_t)v15 << 3 != v16);
        v14 = *(ptr_u *)&g_14ab5ceb8;
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_14ab5ceb8 = 0;
    *(uint32_u *)&g_14ab5cec0 = 0;
    v18 = *(ptr_u *)&g_14ab5cec8;
    v19 = *(uint16_u *)&g_14ab5ced0;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = *(uint64_u *)(v18 + v20);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v20 = v20 + 8;
        } while ((uint32_t)v19 << 3 != v20);
        v18 = *(ptr_u *)&g_14ab5cec8;
    }
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_14ab5cec8 = 0;
    *(uint32_u *)&g_14ab5ced0 = 0;
    return;
}

uint128_t sub_1435e63e0(struct s_1435e63e0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2, v3, v7, v10, v13, v41, v44, v48, v51, v67, v69, v70, v74;
    struct s_1435e63e0_32 *v4;
    uint32_t v5, v6, v11, v14, v15, v17, v19, v20, v21, v22, v23, v24, v26, v28, v29, v30, v31, v32, v33,
        v35, v37, v38, v39, v40, v43, v45, v46, v47, v50, v53, v54, v55, v56, v58, v59, v60, v61, v63,
        v65, v66, v68, v72;
    struct s_14256ded0_0 *v8;
    struct s_1421b9400_0 *v9;
    void *v12, *v16, *v18, *v25, *v27, *v34, *v36, *v42, *v52, *v62, *v64, *v73, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90;
    struct s_1435e63e0_33 *v49;
    struct s_1406bce60_0 *v57;
    bool v71;
    uint32_t local_48;
    uint32_t local_44;

    ((void (*)(FD_ANYARGS))sub_141702360)(a1,   &v1);
    if (a2 == 1) {
        v2 = 0xffffffffffffb500;
        do {
            v3 = (uint64_t)a1 + (v2 << 1) + 0xa230;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL || (v4->f0x48_16 | v4->f0x8_16) == 0) goto continue_b19;
            v5 = *(uint32_u *)((uint64_t)a1 + v2 + 0x130048);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, v5);
            v6 = local_44 & 0xfffffff;
            sub_144da2320(((uint64_t)(v6 == 0xfffffff ? 0xffffffff : v6) << 2) + *(uint64_u *)&g_14abcc598, &local_48);
            if ((uint8_t)sub_144da2360(&local_48) != 0) {
                v7 = sub_14003b530(&g_14abcc4b8, v5);
                v8 = *(ptr_u *)v3;
                if (*(uint64_u *)*(uint64_u *)v7 != (uint64_t)v8 && v8 != NULL) {
                    sub_14256ded0(v8);
                    sub_144d9c130(v8);
                }
            }
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v5) != 0) {
                sub_1422275c0(v5);
            }
        continue_b19:
            *(uint64_u *)v3 = 0;
            v2 = v2 + 4;
        } while (v2 != 0);
        v9 = *(ptr_u *)&g_14a21b698;
        if (v9 != NULL) {
            sub_1421b9400(v9);
            sub_144d9c130(v9);
        }
        *(uint64_u *)&g_14a21b698 = 0;
    } else {
        if (a2 != 8) {
            return v1;
        }
        v10 = 0;
        do {
            v11 = *(uint32_u *)((uint64_t)a1 + (v10 << 2) + 0x12b548);
            if ((~v11 & 0x3fffff) == 0) goto continue_b6;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v11);
            sub_144f66640(local_48, 17);
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v11) != 0) {
                sub_1422275c0(v11);
            }
        continue_b6:
            *(uint64_u *)((void *)a1 + (v10 << 3) + 3120) = 0;
            v10 = v10 + 1;
        } while (v10 != 4800);
        *(uint32_u *)((uint64_t)a1 + 0x131764) = 0;
        v12 = (void *)((uint64_t)a1 + 0x131768);
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint64_u *)v12 = 0;
        *(uint32_u *)((uint64_t)a1 + 0x131760) = 0;
        sub_143128080();
    }
    if (a1->f0xb4f0_64 != 0) {
        v14 = *(uint32_u *)((uint64_t)a1 + 0x131f24);
        v15 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v14 % *(uint32_u *)&g_14abcc550) << 2));
        if (v15 != -1) {
            v16 = *(ptr_u *)&g_14abcc538;
            v17 = v15;
            for (;;) {
                v18 = v16 + (uint64_t)v17 * 12;
                if (*(uint32_u *)v18 == v14) break;
                v19 = *(uint32_u *)(v18 + 8);
                if (v19 == -1) goto L_b35;
                v17 = v19;
            }
            v20 = *(uint32_u *)(v18 + 4);
            if (v20 != -1) {
                v21 = v20 & 0x3fffff;
                if (v21 != 0x3fffff) {
                    v22 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v21;
                    if (a2 != 8) {
                        sub_1422275c0(v22);
                    } else {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v22);
                        sub_144f66640(local_48, 3);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v22);
                        sub_144f665e0(local_48);
                    }
                }
            }
        }
    L_b35:
        v23 = *(uint32_u *)((uint64_t)a1 + 0x131f28);
        v24 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v23 % *(uint32_u *)&g_14abcc550) << 2));
        if (v24 != -1) {
            v25 = *(ptr_u *)&g_14abcc538;
            v26 = v24;
            for (;;) {
                v27 = v25 + (uint64_t)v26 * 12;
                if (*(uint32_u *)v27 == v23) break;
                v28 = *(uint32_u *)(v27 + 8);
                if (v28 == -1) goto L_b45;
                v26 = v28;
            }
            v29 = *(uint32_u *)(v27 + 4);
            if (v29 != -1) {
                v30 = v29 & 0x3fffff;
                if (v30 != 0x3fffff) {
                    v31 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v30;
                    if (a2 != 8) {
                        sub_1422275c0(v31);
                    } else {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v31);
                        sub_144f66640(local_48, 3);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v31);
                        sub_144f665e0(local_48);
                    }
                }
            }
        }
    L_b45:
        v32 = *(uint32_u *)((uint64_t)a1 + 0x131f2c);
        v33 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v32 % *(uint32_u *)&g_14abcc550) << 2));
        if (v33 != -1) {
            v34 = *(ptr_u *)&g_14abcc538;
            v35 = v33;
            for (;;) {
                v36 = v34 + (uint64_t)v35 * 12;
                if (*(uint32_u *)v36 == v32) break;
                v37 = *(uint32_u *)(v36 + 8);
                if (v37 == -1) goto L_b55;
                v35 = v37;
            }
            v38 = *(uint32_u *)(v36 + 4);
            if (v38 != -1) {
                v39 = v38 & 0x3fffff;
                if (v39 != 0x3fffff) {
                    v40 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v39;
                    if (a2 != 8) {
                        sub_1422275c0(v40);
                    } else {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v40);
                        sub_144f66640(local_48, 3);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v40);
                        sub_144f665e0(local_48);
                    }
                }
            }
        }
    L_b55:
        v41 = a1->f0xb4f0_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        a1->f0xb4f0_64 = 0;
        sub_1435e6f80((void *)a1 + 0xb500);
    }
    v42 = (void *)((uint64_t)a1 + 0x13005c);
    v43 = *(uint32_u *)v42;
    if (v43 != 0) {
        v44 = 0;
        v45 = v43;
        do {
            v46 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x130060) + (v44 << 2));
            if ((~v46 & 0x3fffff) == 0) goto continue_b64;
            if (a2 == 8) {
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v46);
                sub_144f66640(local_48, 1);
            }
            sub_1422275c0(v46);
            v45 = *(uint32_u *)v42;
        continue_b64:
            v44 = v44 + 1;
        } while (v44 < v45);
    }
    v47 = *(uint32_u *)((uint64_t)a1 + 0x13133c);
    if (v47 != 0) {
        memset(*(uint64_u *)((uint64_t)a1 + 0x131340), 0, v47);
    }
    v48 = 0x4ad52;
    do {
        *(v256_u *)((void *)a1 + (v48 << 2)) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        v48 = v48 + 8;
    } while (v48 != 0x4c012);
    *(uint32_u *)v42 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13004c) = 0;
    if (a2 != 8) {
        *(uint32_u *)((uint64_t)a1 + 0x131758) = *(uint32_u *)&g_14ab5d014;
        return sub_14069c630(a1);
    }
    v49 = *(ptr_u *)&g_14a21b698;
    v50 = v49->f0xc_32;
    if (v50 == 0) {
        v51 = 0;
    } else {
        v52 = (void *)v49->f0x28_64;
        v53 = v49->f0x30_32;
        v51 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v52 + ((uint64_t)((uint32_t)v51 & 0x1ffff) << 2)) & v53) == 0) break;
            v54 = (uint32_t)v51 + 1;
            if (v50 == v54) {
                v55 = v50;
                goto L_b87;
            }
            v51 = v54;
        }
    }
    if ((uint32_t)v51 == v50) {
        v55 = v50;
    } else {
        v56 = v50;
        do {
            v57 = *(ptr_u *)(v49->f0x0_64 + v49->f0x8_32 * (uint32_t)v51 + 160);
            if (v57 != NULL) {
                sub_1406bce60(v57);
                v56 = v49->f0xc_32;
            }
            v58 = v51 + 1;
            v59 = v56 > v58 ? v56 : v58;
            for (;;) {
                if (v59 - 1 == (uint32_t)v51) {
                    v51 = v59;
                    break;
                }
                v60 = (uint32_t)v51 + 1;
                if ((~*(uint32_u *)(v49->f0x28_64 + ((uint64_t)(v60 & 0x1ffff) << 2)) & v49->f0x30_32) == 0) {
                    v51 = v60;
                    break;
                }
                v51 = v60;
            }
        } while ((uint32_t)v51 != v50);
        v49 = *(ptr_u *)&g_14a21b698;
        v55 = v49->f0xc_32;
    }
    if (v55 != 0) {
    L_b87:
        for (;;) {
            v61 = v55 - 1;
            v62 = (void *)v49->f0x0_64;
            v63 = v61 & 0x1ffff;
            if (((v62 == NULL) | ((~*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v63 << 2)) & v49->f0x30_32) != 0)) != 0) goto continue_b93;
            v64 = v62 + v63 * v49->f0x8_32;
            sub_1411536a0(v64);
            v65 = ((uint64_t)v64 - v49->f0x0_64) / v49->f0x8_32;
            v66 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v65 << 2)) & 0xfffe0000) | v65;
            v67 = v49->f0x20_64;
            v68 = v66 < 0xfffe0000 ? v66 + 0x20000 : (v65 & 0x1ffff) | 0x20000;
            v49->f0x10_32 = v49->f0x10_32 - 1;
            v69 = v68 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v49->f0x28_64 + (v69 << 2)) = ((uint32_t)v67 & 0x1ffff) | (v68 & 0xfffe0000);
                v70 = v49->f0x20_64;
                v71 = v67 == v70;
                v49->f0x20_64 = v71 ? ((v67 & 0xffffffff00000000) | v69) + 0x100000000 : v70;
                if (v67 != v70) {
                    v67 = v71 ? v67 : v70;
                } else {
                    break;
                }
            }
            if (v49->f0x18_64 != 0) {
                sub_140189080(v49, v64);
            }
        continue_b93:
            if (v55 != 1) {
                v55 = v61;
            } else {
                break;
            }
        }
    }
    v72 = a1->f0xc20_32;
    if (v72 != 0) {
        v73 = (void *)a1->f0xc28_64;
        v74 = 0;
        do {
            v75 = v73 + v74;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v75 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v75 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v75 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v75 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v75 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v75 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v75 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v75 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v75 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v75 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v75 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v75 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v75 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v75 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v75 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v74 = v74 + 272;
        } while ((uint64_t)v72 * 272 != v74);
    }
    a1->f0xc24_32 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x131758) = *(uint32_u *)&g_14ab5d014;
    return sub_14069c630(a1);
}

void sub_1435e6b90(void)
{
    struct s_1435e6bd0_0 *v1;

    v1 = *(ptr_u *)&g_14a9e88c0;
    if (v1 != NULL) {
        sub_1435e6bd0(v1);
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a9e88c0 = 0;
    return;
}

void sub_1435e6bd0(struct s_1435e6bd0_0 *a1)
{
    uint64_t v1, v3, v5, v9, v11, v13, v15, v18, v23, v26, v28, v32;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v12, *v14, *v16, *v22, *v25, *v27, *v29, *v30, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48;
    uint32_t v17, v19, v31;
    struct s_1435e6bd0_32 *v20, *v21;
    uint16_t v24;

    *(uint64_u *)((uint64_t)a1 + 0x131d90) = 32;
    if (*(uint16_u *)((uint64_t)a1 + 0x131d8a) != 0) {
        v1 = *(uint64_u *)((uint64_t)a1 + 0x131d80);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(uint32_u *)((uint64_t)a1 + 0x131774) = 0;
    v2 = (void *)((uint64_t)a1 + 0x131778);
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131770) = 0;
    *(uint64_u *)v2 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x131764) = 0;
    v4 = (void *)((uint64_t)a1 + 0x131768);
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131760) = 0;
    *(uint64_u *)v4 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13134c) = 0;
    v6 = (void *)((uint64_t)a1 + 0x131350);
    v7 = *(ptr_u *)v6;
    if ((uint64_t)a1 + 0x131358 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131348) = 256;
    *(uint64_u *)v6 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13133c) = 0;
    v8 = (void *)((uint64_t)a1 + 0x131340);
    v9 = *(uint64_u *)v8;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131338) = 0;
    *(uint64_u *)v8 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13132c) = 0;
    v10 = (void *)((uint64_t)a1 + 0x131330);
    v11 = *(uint64_u *)v10;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)((uint64_t)a1 + 0x131328) = 0;
    *(uint64_u *)v10 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13005c) = 0;
    v12 = (void *)((uint64_t)a1 + 0x130060);
    v13 = *(uint64_u *)v12;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)((uint64_t)a1 + 0x130058) = 0;
    *(uint64_u *)v12 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x13004c) = 0;
    v14 = (void *)((uint64_t)a1 + 0x130050);
    v15 = *(uint64_u *)v14;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)((uint64_t)a1 + 0x130048) = 0;
    *(uint64_u *)v14 = 0;
    v16 = (void *)((uint64_t)a1 + 0x12b538);
    v17 = *(uint32_u *)v16;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = *(ptr_u *)(*(uint64_u *)((uint64_t)a1 + 0x12b530) + (v18 << 3));
            if (v20 == NULL) goto continue_b21;
            do {
                v21 = (struct s_1435e6bd0_32 *)v20->f0x8_64;
                sub_144d9c130(v20);
                v20 = v21;
            } while (v20 != NULL);
            v19 = *(uint32_u *)v16;
        continue_b21:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = (void *)((uint64_t)a1 + 0x12b530);
    v23 = *(uint64_u *)v22;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint64_u *)v22 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x12b540) = 0;
    *(uint32_u *)v16 = 0;
    v24 = *(uint16_u *)((uint64_t)a1 + 0x12b52a);
    if (v24 != 0) {
        v25 = *(ptr_u *)((uint64_t)a1 + 0x12b520);
        v26 = 0;
        do {
            v27 = v25 + v26;
            if (*(uint16_u *)(v27 + 10) == 0) goto continue_b29;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        continue_b29:
            v26 = v26 + 16;
        } while ((uint32_t)v24 << 4 != v26);
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
    }
    sub_1435e6f80((void *)a1 + 0xb500);
    v29 = (void *)a1->f0xb510_64;
    if (((v29 == NULL) | ((uint64_t)a1 + 0xb520 == (uint64_t)v29)) == 0) {
        sub_144d9c130(v29);
    }
    a1->f0xb510_64 = 0;
    v30 = (void *)a1->f0xc28_64;
    v31 = a1->f0xc20_32;
    if (v31 != 0) {
        v32 = 0;
        do {
            v33 = v30 + v32;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v33 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v33 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v33 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v33 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v33 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v33 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v33 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v33 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v33 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v33 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v33 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v33 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v33 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v33 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v33 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v32 = v32 + 272;
        } while ((uint64_t)v31 * 272 != v32);
        v30 = (void *)a1->f0xc28_64;
    }
    a1->f0xc24_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a1->f0xc20_32 = 0;
    a1->f0xc28_64 = 0;
    a1->f0x18_64 = 96;
    return;
}

void sub_1435e6f80(struct s_1435e6f80_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v20 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v20 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v20;
    a1->f0x0_32 = 8192;
    return;
}
