#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432cdca0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/140117f00.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1409f56d0.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141a664c0.h"
#include "unsorted/141a666a0.h"
#include "unsorted/142724980.h"
#include "unsorted/1432ce520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66640.h"
#include "unsorted/144fc2180.h"

void sub_1432cdca0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    int64_t v2;
    uint8_t local_28[16];

    if (a2 == NULL) {
        v1 = (uint64_t)local_28;
        a2 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a2);
        v1 = (uint64_t)local_28;
    }
    sub_1401bd1f0(v1, a2, v2);
    sub_141a66930(local_28, &g_146789896, 1);
    if (a3 != NULL) {
        sub_141a66930(local_28, a3, (uint32_t)strlen(a3));
    }
    v3 = *(uint64_u *)local_28;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb),   &v4);
    sub_1432ce0f0(a1, (uint32_t)v4);
    sub_1403c9020(local_28);
    return;
}

void sub_1432cdd50(struct s_1432cdd50_0 *a1)
{
    struct s_1432cdd50_32 *v1;
    uint32_t v2;
    struct s_1432cdd50_33 *v3, *v5;
    uint64_t v4, v6;

    v1 = *(ptr_u *)a1->f0x38_64;
    v2 = v1->f0x74_32;
    if (v2 != 0) {
        v3 = (struct s_1432cdd50_33 *)v1->f0x78_64;
        v4 = (uint64_t)v2 << 4;
        do {
            v5 = (struct s_1432cdd50_33 *)v3->f0x0_64;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v3->f0xf_8 < 0 ? (uint64_t)v3 : (v5 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v5),   &v6);
            sub_1432ce0f0(a1, (uint32_t)v6);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    return;
}

void sub_1432cddc0(struct s_1432cddc0_0 *a1)
{
    bool v1;
    struct s_1432cddc0_0 *v2, *v3;
    struct s_1403c9020_0 *v4;
    uint32_t v5, v8, v11, v17, v20;
    uint64_t v6, v9, v12, v15, v18, v21;
    struct s_1403c9020_0 *v7;
    void *v10, *v13, *v14;
    struct s_1403c9020_0 *v16;
    struct s_1403c9020_0 *v19;

    v1 = (int8_t)a1->f0xf_8 < 0;
    if (v1 || a1->f0xa_16 != 0) {
        if (v1) {
            a1->f0xf_8 = 128;
            v2 = a1;
            v2->f0x0_8 = 0;
        } else {
            a1->f0x8_16 = 0;
            v3 = (struct s_1432cddc0_0 *)a1->f0x0_64;
            if (v3 != NULL) {
                v3->f0x0_8 = 0;
            }
        }
    }
    v4 = (struct s_1403c9020_0 *)a1->f0x38_64;
    v5 = a1->f0x34_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v7 = (struct s_1403c9020_0 *)a1->f0x48_64;
    v8 = a1->f0x44_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 4;
        do {
            sub_1403c9020(v7);
            v7 = (void *)v7 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
        v7 = (struct s_1403c9020_0 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v10 = (void *)a1->f0x68_64;
    v11 = a1->f0x64_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = v10 + v12;
            *(uint32_u *)(v13 + 12) = 0;
            v14 = v13 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v13 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 24;
        } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v12);
        v10 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_32 = 0;
    v16 = (struct s_1403c9020_0 *)a1->f0x78_64;
    v17 = a1->f0x74_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 4;
        do {
            sub_1403c9020(v16);
            v16 = (void *)v16 + 16;
            v18 = v18 - 16;
        } while (v18 != 0);
        v16 = (struct s_1403c9020_0 *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x78_64 = 0;
    a1->f0x70_32 = 0;
    v19 = (struct s_1403c9020_0 *)a1->f0x88_64;
    v20 = a1->f0x84_32;
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 4;
        do {
            sub_1403c9020(v19);
            v19 = (void *)v19 + 16;
            v21 = v21 - 16;
        } while (v21 != 0);
        v19 = (struct s_1403c9020_0 *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0x88_64 = 0;
    a1->f0x80_32 = 0;
    return;
}

void sub_1432cdfb0(struct s_1432cdfb0_0 *a1)
{
    struct s_1432cdfb0_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_1403c9020_0 *v4;
    uint64_t v6;

    v1 = (struct s_1432cdfb0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (struct s_1403c9020_0 *)v3->f0x28_64;
            v5 = v3->f0x24_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                do {
                    sub_1403c9020(v4);
                    v4 = (void *)v4 + 16;
                    v6 = v6 - 16;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v3->f0x28_64;
            }
            v3->f0x24_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x20_32 = 0;
            v3->f0x28_64 = 0;
            sub_1403c9020((void *)v3 + 16);
            sub_1403c9020(v3);
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != (uint64_t)v2 * 48 + (uint64_t)v1);
        v1 = (struct s_1432cdfb0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1432ce070(struct s_1432ce070_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            VCALL(v4, 1)(v4);
            VCALL(v4, 0)(v4, 1);
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1432ce0f0(void *a1, uint32_t a2)
{
    void *v1, *v5, *v10, *v12, *v24, *v26, *v27, *v32, *v42, *v51, *v53, *v54, *v59, *v68;
    uint64_t v2, v3, v7, v17, v19, v23, v28, v34, v37, v38, v45, v49, v50, v55, v63, v64;
    bool v4;
    struct s_1432ce0f0_32 *v6, *v43;
    uint32_t v8, v9, v11, v13, v14, v15, v16, v20, v25, v29, v31, v33, v35, v36, v39, v40, v41, v44, v46,
        v52, v56, v58, v60, v61, v62, v65, v66, v67;
    uint8_t v18, v21, v22, v30, v47, v48, v57;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1 + 120;
    sub_140004b40(v1);
    v2 = sub_1432ce520(a1, a2, 1);
    v3 = sub_1432ce520(a1, a2, 0);
    v4 = v2 != 0;
    v5 = (void *)(v4 ? v2 : v3);
    if (v4 ^ (v3 == 0)) {
        sub_144d9dab0(v1); return;
    }
    v6 = *(ptr_u *)v5;
    v7 = *(uint64_u *)&g_14abcc548;
    v8 = v6->f0x1c_32;
    v9 = *(uint32_u *)(v7 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    v10 = *(ptr_u *)&g_14abcc538;
    v11 = v9;
    while (v11 != -1) {
        v12 = v10 + (uint64_t)v11 * 12;
        if (*(uint32_u *)v12 != a2) goto continue_1432ce17f;
        v13 = *(uint32_u *)(v12 + 4);
        if (v13 == -1) break;
        v14 = v13 & 0x3fffff;
        if (v14 == 0x3fffff) break;
        v15 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v14;
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, v15);
        v16 = local_44 & 0xfffffff;
        sub_144da2320(((uint64_t)(v16 != 0xfffffff ? v16 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_48);
        v17 = sub_144da2360(&local_48);
        v18 = v17;
        v19 = (uint32_t)((uint64_t)v5 == v2) << 4;
        v20 = *(uint32_u *)(a1 + v19 + 64);
        v21 = v20 == 0;
        v22 = (v8 == 0) | v21;
        if (v22 != 0) {
            v23 = (__clobbered_rdx & 0xffffffffffffff00) | v21;
            v24 = (void *)((__clobbered_r8 & 0xffffffffffffff00) | v22);
        } else {
            v25 = v20 - 1;
            local_49 = v17;
            v26 = a1 + (v19 | 0x40);
            v27 = v26 + 8;
            v23 = *(uint64_u *)v27;
            v28 = v25 & v8;
            v24 = (void *)(v23 + (v28 << 4));
            v29 = *(uint32_u *)v24;
            v30 = v29 != 0;
            if (v29 != 0 && v29 != v8) {
                do {
                    v28 = (uint32_t)(((v28 << 4) + (v23 + 16) - v23) >> 4) & v25;
                    v24 = (void *)(v23 + (v28 << 4));
                    v31 = *(uint32_u *)v24;
                    v30 = v31 != 0;
                } while (v31 != 0 && v31 != v8);
            }
            v18 = local_49;
            if (v30 != 0) {
                v32 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v25) << 4));
                v33 = *(uint32_u *)v32;
                v34 = v20;
                v35 = v33;
                while (v35 != 0) {
                    v36 = v34 - 1;
                    v37 = (uint32_t)v34;
                    v38 = ((uint64_t)(v35 & v36) << 4) + v23;
                    if ((uint32_t)(((((uint64_t)v24 < v38 ? v37 : 0) << 4) + (uint64_t)v24 - v38) >> 4) >= (uint32_t)(((((uint64_t)v32 >= v38 ? 0 : v37) << 4) + (uint64_t)v32 - v38) >> 4)) {
                        v39 = v36;
                    } else {
                        *(uint128_u *)v24 = *(uint128_u *)v32;
                        v40 = *(uint32_u *)v26;
                        v23 = *(uint64_u *)v27;
                        v39 = v40 - 1;
                        v34 = v40;
                        v24 = v32;
                    }
                    v32 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v32 - v23 + 16) >> 4) & v39) << 4));
                    v41 = *(uint32_u *)v32;
                    v35 = v41;
                }
                *(uint32_u *)v24 = 0;
                v42 = v26 + 4;
                *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
            }
        }
        v43 = *(ptr_u *)v5;
        VCALL(v43, 5)(v43, v23, v24);
        sub_144d9c130(v5);
        if (v18 == 0) {
            sub_144d9dab0(v1); return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v15);
        sub_144f66640(local_48, 1);
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v15);
        sub_144f665e0(local_48);
        sub_144d9dab0(v1); return;
    continue_1432ce17f:
        v44 = *(uint32_u *)(v12 + 8);
        v11 = v44;
    }
    v45 = (uint32_t)((uint64_t)v5 == v2) << 4;
    v46 = *(uint32_u *)(a1 + v45 + 64);
    v47 = v46 == 0;
    v48 = (v8 == 0) | v47;
    if (v48 != 0) {
        v49 = v46;
        v50 = (v7 & 0xffffffffffffff00) | v47;
        v51 = (void *)((__clobbered_r9 & 0xffffffffffffff00) | v48);
    } else {
        v52 = v46 - 1;
        v53 = a1 + (v45 | 0x40);
        v54 = v53 + 8;
        v50 = *(uint64_u *)v54;
        v55 = v52 & v8;
        v51 = (void *)(v50 + (v55 << 4));
        v56 = *(uint32_u *)v51;
        v57 = v56 != 0;
        if (v56 != 0 && v56 != v8) {
            do {
                v55 = (uint32_t)(((v55 << 4) + (v50 + 16) - v50) >> 4) & v52;
                v51 = (void *)(v50 + (v55 << 4));
                v58 = *(uint32_u *)v51;
                v57 = v58 != 0;
            } while (v58 != 0 && v58 != v8);
        }
        if (v57 == 0) {
            v49 = v46;
        } else {
            v59 = (void *)(v50 + ((uint64_t)((uint32_t)(((uint64_t)v51 - v50 + 16) >> 4) & v52) << 4));
            v60 = *(uint32_u *)v59;
            if (v60 == 0) {
                v49 = v46;
            } else {
                v49 = v46;
                v61 = v60;
                do {
                    v62 = v49 - 1;
                    v63 = (uint32_t)v49;
                    v64 = ((uint64_t)(v61 & v62) << 4) + v50;
                    if ((uint32_t)(((((uint64_t)v51 < v64 ? v63 : 0) << 4) + (uint64_t)v51 - v64) >> 4) >= (uint32_t)(((((uint64_t)v59 >= v64 ? 0 : v63) << 4) + (uint64_t)v59 - v64) >> 4)) {
                        v65 = v62;
                    } else {
                        *(uint128_u *)v51 = *(uint128_u *)v59;
                        v66 = *(uint32_u *)v53;
                        v50 = *(uint64_u *)v54;
                        v65 = v66 - 1;
                        v49 = v66;
                        v51 = v59;
                    }
                    v59 = (void *)(v50 + ((uint64_t)((uint32_t)(((uint64_t)v59 - v50 + 16) >> 4) & v65) << 4));
                    v67 = *(uint32_u *)v59;
                    v61 = v67;
                } while (v61 != 0);
                v6 = *(ptr_u *)v5;
            }
            *(uint32_u *)v51 = 0;
            v68 = v53 + 4;
            *(uint32_u *)v68 = *(uint32_u *)v68 - 1;
        }
    }
    VCALL(v6, 5)(v6, v49, v50, v51);
    sub_144d9c130(v5);
    sub_144d9dab0(v1); return;
}
