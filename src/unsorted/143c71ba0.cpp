#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c71ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/141636520.h"
#include "unsorted/14176bba0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/1449cde50.h"
#include "unsorted/1449cdf10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/145072400.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1458b3bb0.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

void sub_143c71ba0(struct class_14653ad30 *a1)
{
    struct s_1408a52a0_0 *v1;
    struct s_143c71ba0_33 *v2;
    uint64_t v3, v4, v5, v7, v12, v19, v20, v21, v26, v27, v28, v33, v34, v35, v40, v41, v42, v47, v48,
        v49, v52, v53, v54, v56, v60, v61, v62, v64;
    bool v6, v22, v29, v36, v43, v50, v55, v63;
    void *v8, *v9, *v10, *v11, *v57, *v58, *v65, *v66;
    struct s_141154e20_0 *v13;
    uint8_t v14;
    struct s_143c71ba0_34 *v15;
    uint32_t v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v38, v39, v44, v45, v46;
    struct s_143c71ba0_36 *v51;
    struct s_143c71ba0_35 *v59;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    sub_1458b3bb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32, ((struct class_146714218 *)(local_1d8)));
    v1 = (struct s_1408a52a0_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1466b8450 *)((struct class_1466b8450 *)v9))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 0);
            if ((uint8_t)sub_14163df40(((struct s_1401774e0_36 *)(a1)), 6) != 0) {
                v10 = ((char *)(v9)) + 768;
                *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
            } else if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 41) == 0) {
                if (v9 == NULL) goto L_b23;
            } else {
                v11 = ((char *)(v9)) + 768;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
            }
            local_78 = 0;
            v12 = sub_1408a52a0(v1, &local_78);
            v13 = (struct s_141154e20_0 *)local_78;
            if (((uint8_t)v12 & (v13 != NULL)) != 0) {
                v14 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v9)) + 208) << 21) >> 21));
                if (v14 <= 3) {
                    switch ((uint64_t)v14) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v13, ((struct class_1466a9750 *)(v9))) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v9)));
                        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v16 = ((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32;
                        v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                        v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                        v19 = v15->f0x20_64;
                        v15->f0x10_32 = v15->f0x10_32 - 1;
                        v20 = v18 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v18 & 0xfffe0000);
                            v21 = v15->f0x20_64;
                            v22 = v19 == v21;
                            v15->f0x20_64 = v22 ? ((v19 & 0xffffffff00000000) + 0x100000000) | v20 : v21;
                            if (v22) goto L_b21;
                            v19 = v22 ? v19 : v21;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v13, v9) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v9)));
                        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v23 = ((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32;
                        v24 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                        v25 = v24 < 0xfffe0000 ? v24 + 0x20000 : (v23 & 0x1ffff) | 0x20000;
                        v26 = v15->f0x20_64;
                        v15->f0x10_32 = v15->f0x10_32 - 1;
                        v27 = v25 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v15->f0x28_64 + (v27 << 2)) = ((uint32_t)v26 & 0x1ffff) | (v25 & 0xfffe0000);
                            v28 = v15->f0x20_64;
                            v29 = v26 == v28;
                            v15->f0x20_64 = v29 ? ((v26 & 0xffffffff00000000) + 0x100000000) | v27 : v28;
                            if (v29) goto L_b21;
                            v26 = v29 ? v26 : v28;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v13, v9) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v9)));
                        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v30 = ((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32;
                        v31 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                        v32 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
                        v33 = v15->f0x20_64;
                        v15->f0x10_32 = v15->f0x10_32 - 1;
                        v34 = v32 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v15->f0x28_64 + (v34 << 2)) = ((uint32_t)v33 & 0x1ffff) | (v32 & 0xfffe0000);
                            v35 = v15->f0x20_64;
                            v36 = v33 == v35;
                            v15->f0x20_64 = v36 ? ((v33 & 0xffffffff00000000) + 0x100000000) | v34 : v35;
                            if (v36) goto L_b21;
                            v33 = v36 ? v33 : v35;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v13, ((struct class_1466a9750 *)(v9))) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v9)));
                        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v37 = ((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32;
                        v38 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                        v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
                        v40 = v15->f0x20_64;
                        v15->f0x10_32 = v15->f0x10_32 - 1;
                        v41 = v39 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v15->f0x28_64 + (v41 << 2)) = ((uint32_t)v40 & 0x1ffff) | (v39 & 0xfffe0000);
                            v42 = v15->f0x20_64;
                            v43 = v40 == v42;
                            v15->f0x20_64 = v43 ? ((v40 & 0xffffffff00000000) + 0x100000000) | v41 : v42;
                            if (v43) goto L_b21;
                            v40 = v43 ? v40 : v42;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_1449d2b70(((struct class_1466b8450 *)(v9)));
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v44 = ((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32;
            v45 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
            v46 = v45 < 0xfffe0000 ? v45 + 0x20000 : (v44 & 0x1ffff) | 0x20000;
            v47 = v15->f0x20_64;
            v15->f0x10_32 = v15->f0x10_32 - 1;
            v48 = v46 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v48 << 2)) = ((uint32_t)v47 & 0x1ffff) | (v46 & 0xfffe0000);
                v49 = v15->f0x20_64;
                v50 = v47 == v49;
                v15->f0x20_64 = v50 ? ((v47 & 0xffffffff00000000) + 0x100000000) | v48 : v49;
                if (v47 != v49) {
                    v47 = v50 ? v47 : v49;
                } else {
                    break;
                }
            }
        L_b21:
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, v9);
            }
        L_b23:
            if ((uint8_t)sub_14163df40(((struct s_1401774e0_36 *)(a1)), 18) == 0) {
                sub_145072400(((struct s_1400ff690_0 *)(&local_78)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
                v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v52 = v51->f0x20_64;
                for (;;) {
                    if ((uint32_t)v52 == 0x1fffe) break;
                    v53 = (uint64_t)(uint32_t)v52 << 2;
                    v54 = v51->f0x20_64;
                    v55 = v52 == v54;
                    v51->f0x20_64 = v55 ? (*(uint32_u *)(v51->f0x28_64 + v53) & 0x1ffff) | (v52 & 0xffffffff00000000) : v54;
                    if (v52 == v54) {
                        v51->f0x10_32 = v51->f0x10_32 + 1;
                        v56 = v51->f0x28_64 + v53;
                        *(uint32_u *)v56 = *(uint32_u *)v56 | v51->f0x30_32;
                        v57 = (void *)v51->f0x0_64;
                        if (v57 == NULL) break;
                        v58 = ((char *)(v57)) + v51->f0x8_32 * (uint32_t)v52;
                        if (v51->f0x18_64 != 0) {
                            sub_14004c030(v51, v58);
                        }
                        ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v58))->ctor(((struct s_1401013c0_1 *)(&local_78)), 0, 0.34906584f, 0);
                        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v58)), 0);
                        return;
                    }
                    v52 = v55 ? v52 : v54;
                }
                __trap("bp");
            }
            v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v60 = v59->f0x20_64;
            for (;;) {
                if ((uint32_t)v60 == 0x1fffe) break;
                v61 = (uint64_t)(uint32_t)v60 << 2;
                v62 = v59->f0x20_64;
                v63 = v60 == v62;
                v59->f0x20_64 = v63 ? (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000) : v62;
                if (v60 == v62) {
                    v59->f0x10_32 = v59->f0x10_32 + 1;
                    v64 = v59->f0x28_64 + v61;
                    *(uint32_u *)v64 = *(uint32_u *)v64 | v59->f0x30_32;
                    v65 = (void *)v59->f0x0_64;
                    if (v65 == NULL) break;
                    v66 = ((char *)(v65)) + v59->f0x8_32 * (uint32_t)v60;
                    if (v59->f0x18_64 != 0) {
                        sub_14004c030(v59, v66);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v66))->ctor(v1, 2, 0);
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v66)), 0); return;
                }
                v60 = v63 ? v60 : v62;
            }
            __trap("bp");
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
