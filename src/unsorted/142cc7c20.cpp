#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc7c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/141269f80.h"
#include "unsorted/1418532d0.h"
#include "unsorted/142cb6520.h"
#include "unsorted/142cc7b70.h"
#include "unsorted/1449f26a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

uint64_t class_146364ad0::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc7c20_32 *v1;
    struct s_142cc7c20_33 *v2;
    uint32_t v3, v17, v18, v19, v24, v25, v26, v31, v32, v33, v38, v39, v40, v45, v46, v47;
    struct s_1408a52a0_0 *v4;
    struct s_142cc7c20_34 *v5;
    uint64_t v6, v7, v8, v10, v13, v20, v21, v22, v27, v28, v29, v34, v35, v36, v41, v42, v43, v48, v49,
        v50, v53, v54, v55, v57;
    bool v9, v23, v30, v37, v44, v51, v56;
    void *v11, *v12, *v58, *v59;
    struct s_141154e20_0 *v14;
    uint8_t v15;
    struct s_142cc7c20_35 *v16;
    struct s_142cc7c20_36 *v52;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142cc7c20_32 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142cc7c20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if (((v2->f0x38_32 & 0x200) | (v3 & 0x200000)) != 0) {
        return 0;
    }
    if (((uint8_t)v3 & 0x20) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1408a52a0_0 *)v2->f0x898_64;
    }
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    *(uint32_u *)&local_198[212] = 0x42700000;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x24_32))));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_1466c0820 *)((struct class_1466c0820 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_198)), 2, 8);
            local_1a0 = 0;
            v13 = sub_1408a52a0(v4, &local_1a0);
            v14 = (struct s_141154e20_0 *)local_1a0;
            if (((uint8_t)v13 & (v14 != NULL)) != 0) {
                v15 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v12)) + 208) << 21) >> 21));
                if (v15 <= 3) {
                    switch ((uint64_t)v15) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v14, ((struct class_1466a9750 *)(v12))) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v17 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                        v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                        v20 = v16->f0x20_64;
                        v16->f0x10_32 = v16->f0x10_32 - 1;
                        v21 = v19 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v21 << 2)) = ((uint32_t)v20 & 0x1ffff) | (v19 & 0xfffe0000);
                            v22 = v16->f0x20_64;
                            v23 = v20 == v22;
                            v16->f0x20_64 = v23 ? ((v20 & 0xffffffff00000000) + 0x100000000) | v21 : v22;
                            if (v23) goto L_b23;
                            v20 = v23 ? v20 : v22;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v14, v12) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v24 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v25 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                        v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                        v27 = v16->f0x20_64;
                        v16->f0x10_32 = v16->f0x10_32 - 1;
                        v28 = v26 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v28 << 2)) = ((uint32_t)v27 & 0x1ffff) | (v26 & 0xfffe0000);
                            v29 = v16->f0x20_64;
                            v30 = v27 == v29;
                            v16->f0x20_64 = v30 ? ((v27 & 0xffffffff00000000) + 0x100000000) | v28 : v29;
                            if (v30) goto L_b23;
                            v27 = v30 ? v27 : v29;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v14, v12) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v31 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                        v33 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
                        v34 = v16->f0x20_64;
                        v16->f0x10_32 = v16->f0x10_32 - 1;
                        v35 = v33 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v35 << 2)) = ((uint32_t)v34 & 0x1ffff) | (v33 & 0xfffe0000);
                            v36 = v16->f0x20_64;
                            v37 = v34 == v36;
                            v16->f0x20_64 = v37 ? ((v34 & 0xffffffff00000000) + 0x100000000) | v35 : v36;
                            if (v37) goto L_b23;
                            v34 = v37 ? v34 : v36;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v14, ((struct class_1466a9750 *)(v12))) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v38 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v39 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
                        v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
                        v41 = v16->f0x20_64;
                        v16->f0x10_32 = v16->f0x10_32 - 1;
                        v42 = v40 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v42 << 2)) = ((uint32_t)v41 & 0x1ffff) | (v40 & 0xfffe0000);
                            v43 = v16->f0x20_64;
                            v44 = v41 == v43;
                            v16->f0x20_64 = v44 ? ((v41 & 0xffffffff00000000) + 0x100000000) | v42 : v43;
                            if (v44) goto L_b23;
                            v41 = v44 ? v41 : v43;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_142cc8300(((struct class_1466c0820 *)(v12)));
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v45 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
            v46 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
            v47 = v46 < 0xfffe0000 ? v46 + 0x20000 : (v45 & 0x1ffff) | 0x20000;
            v48 = v16->f0x20_64;
            v16->f0x10_32 = v16->f0x10_32 - 1;
            v49 = v47 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v16->f0x28_64 + (v49 << 2)) = ((uint32_t)v48 & 0x1ffff) | (v47 & 0xfffe0000);
                v50 = v16->f0x20_64;
                v51 = v48 == v50;
                v16->f0x20_64 = v51 ? ((v48 & 0xffffffff00000000) + 0x100000000) | v49 : v50;
                if (v48 != v50) {
                    v48 = v51 ? v48 : v50;
                } else {
                    break;
                }
            }
        L_b23:
            if (v16->f0x18_64 != 0) {
                sub_140189080(v16, v12);
            }
        L_b26:
            v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v53 = v52->f0x20_64;
            for (;;) {
                if ((uint32_t)v53 == 0x1fffe) break;
                v54 = (uint64_t)(uint32_t)v53 << 2;
                v55 = v52->f0x20_64;
                v56 = v53 == v55;
                v52->f0x20_64 = v56 ? (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000) : v55;
                if (v53 == v55) {
                    v52->f0x10_32 = v52->f0x10_32 + 1;
                    v57 = v52->f0x28_64 + v54;
                    *(uint32_u *)v57 = *(uint32_u *)v57 | v52->f0x30_32;
                    v58 = (void *)v52->f0x0_64;
                    if (v58 == NULL) break;
                    v59 = ((char *)(v58)) + v52->f0x8_32 * (uint32_t)v53;
                    if (v52->f0x18_64 != 0) {
                        sub_14004c030(v52, v59);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v59))->ctor(v4, 2, 0);
                    return (uint64_t)v59;
                }
                v53 = v56 ? v53 : v55;
            }
            __trap("bp");
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

void sub_142cc8300(struct class_1466c0820 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7;

    a1->f0x340_64 = (uint64_t)&g_1466c7250;
    v1 = (void *)a1->f0x378_64;
    v2 = a1->f0x374_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
        v1 = (void *)a1->f0x378_64;
    }
    a1->f0x374_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x370_32 = 0;
    a1->f0x378_64 = 0;
    a1->f0x2cc_32 = 0;
    v4 = a1->f0x2d0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2bc_32 = 0;
    v5 = a1->f0x2c0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2ac_32 = 0;
    v6 = a1->f0x2b0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x29c_32 = 0;
    v7 = a1->f0x2a0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x298_32 = 0;
    a1->f0x2a0_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
