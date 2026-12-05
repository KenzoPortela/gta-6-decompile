#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444db290.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216210.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140d35050.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/144a0ba90.h"
#include "unsorted/144a0e330.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

void sub_1444db290(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1;
    struct s_1444db290_32 *v2;
    uint32_t v3, v4, v18, v19, v20, v25, v26, v27, v32, v33, v34, v39, v40, v41, v46, v47, v48;
    struct s_1444db290_34 *v5;
    struct s_1444db290_35 *v6;
    uint64_t v7, v8, v9, v11, v14, v21, v22, v23, v28, v29, v30, v35, v36, v37, v42, v43, v44, v49, v50,
        v51;
    bool v10, v24, v31, v38, v45, v52;
    void *v12, *v13;
    struct s_141154e20_0 *v15;
    uint8_t v16;
    struct s_1444db290_36 *v17;
    uint64_t local_1c0;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1b8 = v1;
    *(uint64_u *)&local_1b8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444db290_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
    if (v2 == NULL) {
        return;
    }
    if (a2 > 6) {
        return;
    }
    v3 = a5;
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[212] = 0x42700000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    local_58 = *(uint128_t *)a3;
    sub_1452fe1a0(local_1b8, &local_58);
    *(float_u *)&local_1b8[212] = a4;
    *(uint32_u *)&local_1b8[64] = v3;
    v4 = v2->f0x9c_32;
    if (sub_144fe39f0(v4) != 0) {
        v5 = (struct s_1444db290_34 *)sub_1408a3b20(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144fe39f0(v4) + 120))), 482);
        if (v5 != NULL) {
            v5->f0x254_32 = a2;
            sub_144a0e330(v5, ((struct s_140fdecc0_1 *)(local_1b8)));
            return;
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_1466b2bf0 *)((struct class_1466b2bf0 *)v13))->ctor(a2, ((struct s_140fdecc0_1 *)(local_1b8)));
            local_1c0 = 0;
            v14 = sub_1408a52a0(v2, &local_1c0);
            v15 = (struct s_141154e20_0 *)local_1c0;
            if (((uint8_t)v14 & (v15 != NULL)) != 0) {
                v16 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v13)) + 208) << 21) >> 21));
                if (v16 <= 3) {
                    switch ((uint64_t)v16) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v15, ((struct class_1466a9750 *)(v13))) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v13)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v18 = ((uint64_t)v13 - v17->f0x0_64) / v17->f0x8_32;
                        v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                        v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                        v21 = v17->f0x20_64;
                        v17->f0x10_32 = v17->f0x10_32 - 1;
                        v22 = v20 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v22 << 2)) = ((uint32_t)v21 & 0x1ffff) | (v20 & 0xfffe0000);
                            v23 = v17->f0x20_64;
                            v24 = v21 == v23;
                            v17->f0x20_64 = v24 ? ((v21 & 0xffffffff00000000) + 0x100000000) | v22 : v23;
                            if (v24) goto L_b23;
                            v21 = v24 ? v21 : v23;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v15, v13) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v13)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v25 = ((uint64_t)v13 - v17->f0x0_64) / v17->f0x8_32;
                        v26 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                        v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                        v28 = v17->f0x20_64;
                        v17->f0x10_32 = v17->f0x10_32 - 1;
                        v29 = v27 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v29 << 2)) = ((uint32_t)v28 & 0x1ffff) | (v27 & 0xfffe0000);
                            v30 = v17->f0x20_64;
                            v31 = v28 == v30;
                            v17->f0x20_64 = v31 ? ((v28 & 0xffffffff00000000) + 0x100000000) | v29 : v30;
                            if (v31) goto L_b23;
                            v28 = v31 ? v28 : v30;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v15, v13) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v13)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v32 = ((uint64_t)v13 - v17->f0x0_64) / v17->f0x8_32;
                        v33 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                        v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
                        v35 = v17->f0x20_64;
                        v17->f0x10_32 = v17->f0x10_32 - 1;
                        v36 = v34 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v36 << 2)) = ((uint32_t)v35 & 0x1ffff) | (v34 & 0xfffe0000);
                            v37 = v17->f0x20_64;
                            v38 = v35 == v37;
                            v17->f0x20_64 = v38 ? ((v35 & 0xffffffff00000000) + 0x100000000) | v36 : v37;
                            if (v38) goto L_b23;
                            v35 = v38 ? v35 : v37;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v15, ((struct class_1466a9750 *)(v13))) != 0) {
                            return;
                        }
                        sub_140216210(((struct class_1466c1a00 *)(v13)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v39 = ((uint64_t)v13 - v17->f0x0_64) / v17->f0x8_32;
                        v40 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
                        v41 = v40 < 0xfffe0000 ? v40 + 0x20000 : (v39 & 0x1ffff) | 0x20000;
                        v42 = v17->f0x20_64;
                        v17->f0x10_32 = v17->f0x10_32 - 1;
                        v43 = v41 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v43 << 2)) = ((uint32_t)v42 & 0x1ffff) | (v41 & 0xfffe0000);
                            v44 = v17->f0x20_64;
                            v45 = v42 == v44;
                            v17->f0x20_64 = v45 ? ((v42 & 0xffffffff00000000) + 0x100000000) | v43 : v44;
                            if (v45) goto L_b23;
                            v42 = v45 ? v42 : v44;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_140216210(((struct class_1466c1a00 *)(v13)));
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v46 = ((uint64_t)v13 - v17->f0x0_64) / v17->f0x8_32;
            v47 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
            v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
            v49 = v17->f0x20_64;
            v17->f0x10_32 = v17->f0x10_32 - 1;
            v50 = v48 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v17->f0x28_64 + (v50 << 2)) = ((uint32_t)v49 & 0x1ffff) | (v48 & 0xfffe0000);
                v51 = v17->f0x20_64;
                v52 = v49 == v51;
                v17->f0x20_64 = v52 ? ((v49 & 0xffffffff00000000) + 0x100000000) | v50 : v51;
                if (v49 != v51) {
                    v49 = v52 ? v49 : v51;
                } else {
                    break;
                }
            }
        L_b23:
            if (v17->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v17, v13);
            return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
