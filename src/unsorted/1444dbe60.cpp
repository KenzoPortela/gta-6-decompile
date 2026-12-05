#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dbe60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140350170.h"
#include "unsorted/14040c660.h"
#include "unsorted/14087ac50.h"
#include "unsorted/140a42a50.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141416270.h"
#include "unsorted/141416500.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142dc90c0.h"
#include "unsorted/143c79190.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1455db8cc.h"

void sub_1444dbe60(void *a1, struct s_1444dbe60_1 *a2)
{
    int32_t v1;
    uint128_t v2, v27, v38;
    uint32_t v3, v5, v6, v7, v12, v13, v19, v20, v21, v23, v24, v48;
    struct s_145224ba0_1 *v4;
    uint8_t v8, v9, v10, v11, v14, v15, v16, v17, v18;
    void *v22, *v36, *v46, *v47;
    uint64_t v25, v26, v31, v32, v33, v35, v39, v41, v42, v43, v45;
    struct s_1444dbe60_35 *v28;
    struct s_1444dbe60_36 *v29;
    struct s_1444dbe60_37 *v30;
    bool v34, v44;
    struct class_1463425e0 *v37;
    struct s_1444dbe60_38 *v40;
    uint32_t local_468;
    uint8_t local_438[16];
    uint8_t local_428[88];
    uint8_t local_3d0[36];
    uint8_t local_3a8[32];
    uint8_t local_388[344];
    uint8_t local_230[312];
    uint8_t local_f8[128];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x40_32;
    if (((v1 != -1) & (v1 < 1)) != 0) {
        return;
    }
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 4);
    if (v2 == 0) {
        v3 = v1;
        v4 = NULL;
    } else {
        *(uint64_u *)local_428 = v2;
        *(uint64_u *)&local_428[8] = (uint64_t)(v2 >> 64);
        if ((uint64_t)v2 == 0) {
            v3 = v1;
            v4 = NULL;
        } else {
            v4 = (struct s_145224ba0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_428)));
            v3 = a2->f0x40_32;
        }
    }
    *(uint32_u *)&local_428[40] = 0;
    *(v256_u *)&local_428[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_428 = (void *)&g_14670bfe8;
    *(uint128_t *)&local_428[48] = 0;
    *(uint32_u *)&local_428[64] = 6;
    *(uint64_u *)&local_3d0[8] = 0;
    *(uint128_u *)&local_428[72] = 0;
    *(uint8_t *)local_3d0 = 0;
    v5 = a2->f0x14_32;
    *(uint128_u *)&local_3d0[16] = 0;
    *(uint32_u *)&local_3d0[32] = v5;
    *(v256_u *)local_388 = v256(0, 0, 0, 0);
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_388[48] = v3;
    v6 = a2->f0x44_32;
    *(uint128_u *)&local_388[56] = 0;
    *(uint32_u *)&local_388[72] = v6;
    v7 = a2->f0x0_32;
    *(uint128_t *)&local_388[80] = 0;
    *(uint32_u *)&local_388[96] = v7;
    v8 = a2->f0x48_8;
    *(uint128_u *)&local_388[104] = 0;
    *(uint8_t *)&local_388[120] = v8;
    v9 = a2->f0x4c_8;
    *(uint128_t *)&local_388[128] = 0;
    *(uint8_t *)&local_388[144] = v9;
    *(uint128_u *)&local_388[152] = 0;
    *(uint8_t *)&local_388[168] = 0;
    v10 = a2->f0x4d_8;
    *(uint128_t *)&local_388[176] = 0;
    *(uint8_t *)&local_388[192] = v10;
    v11 = a2->f0x4e_8;
    *(uint128_u *)&local_388[200] = 0;
    *(uint8_t *)&local_388[216] = v11;
    v12 = a2->f0x50_32;
    *(uint32_u *)&local_388[240] = 0;
    *(uint128_t *)&local_388[224] = 0;
    *(uint32_u *)&local_388[244] = v12;
    *(uint32_u *)&local_388[248] = 0;
    *(uint8_t *)&local_388[252] = 0;
    v13 = a2->f0x54_32;
    *(uint128_t *)&local_388[256] = 0;
    *(uint32_u *)&local_388[272] = v13;
    v14 = a2->f0x58_8;
    *(uint128_u *)&local_388[280] = 0;
    *(uint8_t *)&local_388[296] = v14;
    *(uint128_t *)&local_388[304] = 0;
    *(uint8_t *)&local_388[320] = 0;
    v15 = a2->f0x49_8;
    *(uint128_u *)&local_388[328] = 0;
    *(uint8_t *)local_230 = v15;
    v16 = a2->f0x4a_8;
    *(uint128_t *)&local_230[8] = 0;
    *(uint8_t *)&local_230[24] = v16;
    v17 = a2->f0x4b_8;
    *(uint128_u *)&local_230[32] = 0;
    *(uint8_t *)&local_230[48] = v17;
    v18 = a2->f0x60_8;
    *(uint128_t *)&local_230[56] = 0;
    *(uint8_t *)&local_230[72] = v18;
    *(uint128_u *)&local_230[80] = 0;
    *(uint8_t *)&local_230[96] = 0;
    *(uint128_t *)&local_230[104] = 0;
    *(uint8_t *)&local_230[120] = 0;
    *(uint128_u *)&local_230[128] = 0;
    *(uint32_u *)&local_230[144] = 0;
    *(uint128_t *)&local_230[152] = 0;
    *(uint32_u *)&local_230[168] = 0;
    *(uint64_u *)&local_230[172] = 0xbf800000;
    *(uint8_t *)&local_230[180] = 0;
    *(uint128_t *)&local_230[184] = 0;
    *(uint32_u *)&local_230[200] = 0;
    *(uint64_u *)&local_230[204] = 0xbf800000;
    *(uint8_t *)&local_230[212] = 0;
    v19 = a2->f0x5c_32;
    *(uint128_t *)&local_230[216] = 0;
    *(uint32_u *)&local_230[232] = v19;
    v20 = a2->f0x64_32;
    *(uint128_u *)&local_230[240] = 0;
    *(uint32_u *)&local_230[256] = v20;
    *(uint128_t *)&local_230[264] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_230[280] = 0;
        v21 = 0;
    } else {
        v21 = *(uint32_u *)&local_230[284] & 0x7f;
    }
    *(uint32_u *)&local_230[284] = v21;
    *(uint128_t *)&local_230[296] = 0;
    sub_14087ac50(((struct class_1464029b0 *)(local_f8)));
    *(uint128_t *)&local_f8[112] = 0;
    sub_1411f2c10(((struct class_1464029b0 *)(local_f8)));
    sub_1451b9ca0(local_3a8, ((char *)((void *)a2)) + 32);
    v22 = ((char *)((void *)a2)) + 48;
    sub_1451b9ca0(local_388, v22);
    *(ptr_u *)&local_3d0[8] = v4;
    v23 = *(uint32_u *)&local_428[64];
    if (*(uint32_u *)&local_388[96] == 0) {
        if (v23 != 1) {
            *(uint32_u *)&local_428[64] = 1;
        }
        if (*(uint8_t *)local_230 != 0) {
            v24 = 1;
        } else {
            v25 = (uint64_t)local_230;
            v24 = 1;
            *(uint8_t *)v25 = 1;
        }
    } else {
        if (v23 != 6) {
            *(uint32_u *)&local_428[64] = 6;
        }
        if (*(uint8_t *)local_3d0 != 0) {
            v24 = 3;
        } else {
            v26 = (uint64_t)local_3d0;
            v24 = 3;
            *(uint8_t *)v26 = 1;
        }
    }
    v27 = *(uint128_u *)a1;
    if (v27 != 0) {
        *(uint64_u *)local_438 = v27;
        *(uint64_u *)&local_438[8] = (uint64_t)(v27 >> 64);
        if ((uint64_t)v27 != 0) {
            v28 = (struct s_1444dbe60_35 *)sub_14526e340(((struct s_1404372d0_0 *)(local_438)));
            if (v28 != NULL) {
                v29 = (struct s_1444dbe60_36 *)sub_144f3a1d0(v28->f0x9c_32);
                if (v29 != NULL) {
                    if ((uint8_t)sub_142dc90e0(v29->f0x8_64) != 0) {
                        v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v31 = v30->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v31 == 0x1fffe) break;
                            v32 = (uint64_t)(uint32_t)v31 << 2;
                            v33 = v30->f0x20_64;
                            v34 = v31 == v33;
                            v30->f0x20_64 = v34 ? (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000) : v33;
                            if (v31 == v33) {
                                v30->f0x10_32 = v30->f0x10_32 + 1;
                                v35 = v30->f0x28_64 + v32;
                                *(uint32_u *)v35 = *(uint32_u *)v35 | v30->f0x30_32;
                                v36 = (void *)v30->f0x0_64;
                                if (v36 == NULL) break;
                                v37 = ((struct class_1463425e0 *)(((char *)(v36)) + v30->f0x8_32 * (uint32_t)v31));
                                if (v30->f0x18_64 != 0) {
                                    sub_14004c030(v30, v37);
                                }
                                ((struct class_1463425e0 *)(v37))->ctor(((struct s_141416500_1 *)(local_428)));
                                v38 = *(uint128_u *)a1;
                                local_468 = 0;
                                v39 = (uint64_t)local_58;
                                goto L_b42;
                            }
                            v31 = v34 ? v31 : v33;
                        }
                        __trap("bp");
                    }
                }
            }
        }
    }
    v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v41 = v40->f0x20_64;
    for (;;) {
        if ((uint32_t)v41 == 0x1fffe) break;
        v42 = (uint64_t)(uint32_t)v41 << 2;
        v43 = v40->f0x20_64;
        v44 = v41 == v43;
        v40->f0x20_64 = v44 ? (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000) : v43;
        if (v41 == v43) {
            v40->f0x10_32 = v40->f0x10_32 + 1;
            v45 = v40->f0x28_64 + v42;
            *(uint32_u *)v45 = *(uint32_u *)v45 | v40->f0x30_32;
            v46 = (void *)v40->f0x0_64;
            if (v46 == NULL) break;
            v37 = ((struct class_1463425e0 *)(((char *)(v46)) + v40->f0x8_32 * (uint32_t)v41));
            if (v40->f0x18_64 != 0) {
                sub_14004c030(v40, v37);
            }
            local_68 = *(uint128_t *)v22;
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v37))->ctor_2(v24, v4, &local_68);
            sub_143c7aca0(((struct s_143c7aca0_0 *)(((char *)((void *)v37)) + 432)), ((struct s_143c7aca0_0 *)(local_428)));
            v47 = ((char *)((void *)v37)) + 296;
            v48 = *(uint32_u *)v47;
            if (!((v48 >> 8) & 1)) {
                *(uint32_u *)v47 = v48 | 0x100;
            }
            v38 = *(uint128_u *)a1;
            local_468 = 0;
            v39 = (uint64_t)local_78;
            goto L_b42;
        }
        v41 = v44 ? v41 : v43;
    }
    __trap("bp");
L_b42:
    *(uint128_t *)v39 = v38;
    sub_141a5f680(((struct s_141322e40_0 *)(v39)), ((struct s_1400016d0_33 *)(v37)), 199, 0.0, local_468, 0, 0, 0, 0);
    return;
}
