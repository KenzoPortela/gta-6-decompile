#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c70880.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216210.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140c3d4e0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/141269f80.h"
#include "unsorted/1418532d0.h"
#include "unsorted/142d30730.h"
#include "unsorted/14345f270.h"
#include "unsorted/1449b2f90.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145311e80.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"
#include "unsorted/145e89a20.h"

int32_t class_14653a070::vf27(int32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_143c710b0(this, __noarg, __noarg, a4);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143c709f0(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_14345fa50(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14653a070::vf28()
{
    uint32_t v1;

    if (sub_143c70930(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = 1;
    } else {
        v1 = sub_143c70960(this) == 0;
    }
    return v1;
}

void *sub_143c70930(uint32_t a1)
{
    struct s_143c70930_32 *v1;
    void *v2;

    v1 = (struct s_143c70930_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0xfa_8 == 1 ? (void *)v1 : NULL;
    }
    return v2;
}

void *sub_143c70960(struct class_14653a070 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143c70960_32 *v3;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304))) != 0) {
        v1 = a1->f0x158_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_143c709f0(struct class_14653a070 *a1)
{
    void *v1, *v8, *v9, *v56, *v57;
    struct s_143c709f0_32 *v2;
    uint64_t v3, v4, v5, v7, v11, v18, v19, v20, v25, v26, v27, v32, v33, v34, v39, v40, v41, v46, v47,
        v48, v51, v52, v53, v55;
    bool v6, v21, v28, v35, v42, v49, v54;
    struct s_1408a52a0_0 *v10;
    struct s_141154e20_0 *v12;
    uint8_t v13;
    struct s_143c709f0_34 *v14;
    uint32_t v15, v16, v17, v22, v23, v24, v29, v30, v31, v36, v37, v38, v43, v44, v45;
    struct s_143c709f0_35 *v50;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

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
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(sub_143c70960(a1))));
    v1 = ((char *)((void *)a1)) + 304;
    sub_145e89a20(((struct class_146714218 *)(local_198)), ((struct s_1401013c0_1 *)(v1)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[64] = 0x60000;
    *(uint32_u *)&local_198[92] = 0;
    *(uint32_u *)&local_198[212] = 0x42700000;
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
            ((struct class_1466ae430 *)((struct class_1466ae430 *)v9))->ctor(((struct s_140fdecc0_1 *)(local_198)), ((struct s_14048a690_39 *)(v1)));
            *(uint32_u *)(((char *)(v9)) + 740) = 0x43480000;
            *(uint32_u *)(((char *)(v9)) + 708) = 0x41a00000;
            v10 = (struct s_1408a52a0_0 *)sub_143c70930(*(uint32_u *)(a1->f0x10_64 + 156));
            local_1a0 = 0;
            v11 = sub_1408a52a0(v10, &local_1a0);
            v12 = (struct s_141154e20_0 *)local_1a0;
            if (((uint8_t)v11 & (v12 != NULL)) != 0) {
                v13 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v9)) + 208) << 21) >> 21));
                if (v13 <= 3) {
                    switch ((uint64_t)v13) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v12, ((struct class_1466a9750 *)(v9))) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v9)));
                        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v15 = ((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32;
                        v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                        v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
                        v18 = v14->f0x20_64;
                        v14->f0x10_32 = v14->f0x10_32 - 1;
                        v19 = v17 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v14->f0x28_64 + (v19 << 2)) = ((uint32_t)v18 & 0x1ffff) | (v17 & 0xfffe0000);
                            v20 = v14->f0x20_64;
                            v21 = v18 == v20;
                            v14->f0x20_64 = v21 ? ((v18 & 0xffffffff00000000) + 0x100000000) | v19 : v20;
                            if (v21) goto L_b16;
                            v18 = v21 ? v18 : v20;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v12, v9) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v9)));
                        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v22 = ((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32;
                        v23 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                        v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
                        v25 = v14->f0x20_64;
                        v14->f0x10_32 = v14->f0x10_32 - 1;
                        v26 = v24 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v14->f0x28_64 + (v26 << 2)) = ((uint32_t)v25 & 0x1ffff) | (v24 & 0xfffe0000);
                            v27 = v14->f0x20_64;
                            v28 = v25 == v27;
                            v14->f0x20_64 = v28 ? ((v25 & 0xffffffff00000000) + 0x100000000) | v26 : v27;
                            if (v28) goto L_b16;
                            v25 = v28 ? v25 : v27;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v12, v9) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v9)));
                        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v29 = ((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32;
                        v30 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                        v31 = v30 < 0xfffe0000 ? v30 + 0x20000 : (v29 & 0x1ffff) | 0x20000;
                        v32 = v14->f0x20_64;
                        v14->f0x10_32 = v14->f0x10_32 - 1;
                        v33 = v31 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v14->f0x28_64 + (v33 << 2)) = ((uint32_t)v32 & 0x1ffff) | (v31 & 0xfffe0000);
                            v34 = v14->f0x20_64;
                            v35 = v32 == v34;
                            v14->f0x20_64 = v35 ? ((v32 & 0xffffffff00000000) + 0x100000000) | v33 : v34;
                            if (v35) goto L_b16;
                            v32 = v35 ? v32 : v34;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v12, ((struct class_1466a9750 *)(v9))) != 0) goto L_b18;
                        sub_140216210(((struct class_1466c1a00 *)(v9)));
                        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v36 = ((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32;
                        v37 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                        v38 = v37 < 0xfffe0000 ? v37 + 0x20000 : (v36 & 0x1ffff) | 0x20000;
                        v39 = v14->f0x20_64;
                        v14->f0x10_32 = v14->f0x10_32 - 1;
                        v40 = v38 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v14->f0x28_64 + (v40 << 2)) = ((uint32_t)v39 & 0x1ffff) | (v38 & 0xfffe0000);
                            v41 = v14->f0x20_64;
                            v42 = v39 == v41;
                            v14->f0x20_64 = v42 ? ((v39 & 0xffffffff00000000) + 0x100000000) | v40 : v41;
                            if (v42) goto L_b16;
                            v39 = v42 ? v39 : v41;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_140216210(((struct class_1466c1a00 *)(v9)));
            v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v43 = ((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32;
            v44 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
            v45 = v44 < 0xfffe0000 ? v44 + 0x20000 : (v43 & 0x1ffff) | 0x20000;
            v46 = v14->f0x20_64;
            v14->f0x10_32 = v14->f0x10_32 - 1;
            v47 = v45 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v14->f0x28_64 + (v47 << 2)) = ((uint32_t)v46 & 0x1ffff) | (v45 & 0xfffe0000);
                v48 = v14->f0x20_64;
                v49 = v46 == v48;
                v14->f0x20_64 = v49 ? ((v46 & 0xffffffff00000000) + 0x100000000) | v47 : v48;
                if (v46 != v48) {
                    v46 = v49 ? v46 : v48;
                } else {
                    break;
                }
            }
        L_b16:
            if (v14->f0x18_64 != 0) {
                sub_140189080(v14, v9);
            }
        L_b18:
            v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v51 = v50->f0x20_64;
            for (;;) {
                if ((uint32_t)v51 == 0x1fffe) break;
                v52 = (uint64_t)(uint32_t)v51 << 2;
                v53 = v50->f0x20_64;
                v54 = v51 == v53;
                v50->f0x20_64 = v54 ? (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000) : v53;
                if (v51 == v53) {
                    v50->f0x10_32 = v50->f0x10_32 + 1;
                    v55 = v50->f0x28_64 + v52;
                    *(uint32_u *)v55 = *(uint32_u *)v55 | v50->f0x30_32;
                    v56 = (void *)v50->f0x0_64;
                    if (v56 == NULL) break;
                    v57 = ((char *)(v56)) + v50->f0x8_32 * (uint32_t)v51;
                    if (v50->f0x18_64 != 0) {
                        sub_14004c030(v50, v57);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v57))->ctor(((struct s_1400016d0_33 *)(sub_143c70930(*(uint32_u *)(a1->f0x10_64 + 156)))), 2, 0);
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v57)), 0); return;
                }
                v51 = v54 ? v51 : v53;
            }
            __trap("bp");
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_143c710b0(struct class_14653a070 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143c710b0_33 *v1;

    v1 = (struct s_143c710b0_33 *)sub_143c70930(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && ((uint32_t)a1->f0xca_16 & 1) == 0) {
        if ((uint8_t)sub_140c3d4e0(v1->f0x9c_32, 537, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            return;
        }
    }
    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 2); return;
}
