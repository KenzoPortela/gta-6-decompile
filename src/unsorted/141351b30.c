#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141351b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401e54c0.h"
#include "unsorted/1404658b0.h"
#include "unsorted/1408e96e0.h"
#include "unsorted/1409c97d0.h"
#include "unsorted/1412fcba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/1451a30d0.h"
#include "unsorted/14554e490.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_141351b30(void)
{
    uint32_t v1, v2, v5, v6;
    void *v3, *v4, *v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    uint8_t local_2018[8];
    uint8_t local_2010[8192];

    __chkstk();
    v1 = *(uint32_u *)&g_147c1efbc;
    *(uint64_u *)local_2018 = 1024;
    sub_1408e9850(local_2018, v1);
    v2 = *(uint32_u *)&g_147c1dfac;
    if (v2 != 0) {
        v3 = (void *)g_147c1dfb0;
        v4 = *(ptr_u *)&g_147c1cd00;
        do {
            v5 = *(uint32_u *)v3;
            v6 = *(uint32_u *)&g_147c1ccfc;
            if (v6 == 0) {
                v7 = v4;
            } else {
                v8 = (uint64_t)v6 << 2;
                v7 = v4;
                v9 = v8;
                while (*(uint32_u *)v7 != v5) {
                    if (v9 == 4) {
                        v7 = v4 + v8;
                        break;
                    }
                    v7 = v7 + 4;
                    v9 = v9 - 4;
                }
            }
            v10 = *(uint32_u *)&g_147c1ccfc;
            v11 = (uint64_t)v7 - (uint64_t)v4;
            if ((~v11 & 0x3fffffffc) == 0 || (uint64_t)v7 == (uint64_t)v4 + (v10 << 2)) goto continue_b9;
            v12 = (v11 >> 2) & 0xffffffff;
            v13 = *(uint32_u *)&g_147c1ccfc - 1;
            if (v12 != v13) {
                *(uint32_u *)(v4 + (v12 << 2)) = *(uint32_u *)(v4 + (v13 << 2));
                v4 = *(ptr_u *)&g_147c1cd00;
            }
            *(uint32_u *)&g_147c1ccfc = *(uint32_u *)&g_147c1ccfc - 1;
        continue_b9:
            v3 = v3 + 4;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 2) + (uint64_t)g_147c1dfb0);
    }
    sub_141351c40(local_2010, *(uint32_u *)&local_2018[4]);
    *(uint32_u *)&g_147c1dfac = 0;
    *(uint32_u *)&g_147c1efbc = 0;
    return 0;
}

void sub_141351c40(void *a1, int32_t a2)
{
    bool v1;
    int64_t v2;
    uint64_t v3, v5, v8, v11, v13, v14, v23, v24, v27, v28, v29, v32, v33;
    struct s_14554e490_0 *v4;
    struct s_141351c40_33 *v6;
    struct s_141351c40_34 *v7;
    struct s_141351c40_35 *v9;
    struct s_1412fcba0_0 *v10;
    struct s_141351c40_36 *v12;
    struct s_144e8f3d0_0 *v15;
    struct s_141351c40_37 *v16;
    uint32_t v17;
    void *v18, *v19;
    struct s_141351c40_38 *v20;
    uint128_t v21, v22, v25;
    struct s_141351c40_40 *v26;
    uint8_t v30;
    struct s_141351c40_41 *v31;
    uint8_t local_a8[64];

    v1 = a2 == 0;
    if (v1) {
        return;
    }
    v2 = (uint32_t)a2;
    if (v1 | (((uint32_t)a2 >> 31) & 1)) {
        sub_1401ddbe0(a1, v2, 13);
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1 + (v3 << 3));
            if (v4 != NULL) {
                sub_14554e490(v4);
            }
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1 + (v5 << 3));
            if (v6 == NULL) goto continue_b10;
            v7 = (struct s_141351c40_34 *)sub_1451a30d0(v6->f0x9c_32);
            if (v7 != NULL) {
                sub_14509c0b0(v6, v7->f0x18_32, 1, 1);
            }
        continue_b10:
            v5 = v5 + 1;
        } while ((uint64_t)v2 != v5);
        sub_1401ddbe0(a1, v2, 13);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(a1 + (v8 << 3));
            if (v9 == NULL) goto continue_b15;
            v10 = (struct s_1412fcba0_0 *)sub_144fbbe70(v9->f0x9c_32);
            if (v10 != NULL) {
                sub_1412fcba0(v10);
            }
        continue_b15:
            v8 = v8 + 1;
        } while ((uint64_t)v2 != v8);
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1 + (v11 << 3));
            if (v12 == NULL) goto continue_b20;
            v13 = sub_144eb0080(v12->f0x9c_32);
            if (v13 != 0) {
                sub_140150850(v13);
            }
        continue_b20:
            v11 = v11 + 1;
        } while ((uint64_t)v2 != v11);
    }
    sub_1409c97d0(a1, (uint32_t)a2);
    if (((*(uint32_u *)&g_147c1cca4 == 0) | (a2 < 1)) != 0) {
        return;
    }
    *(ptr_u *)&local_a8[56] = a1;
    *(uint64_u *)&local_a8[48] = v2;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(a1 + (v14 << 3));
        if (v15 == NULL) goto continue_b52;
        v16 = (struct s_141351c40_37 *)sub_144e8f3d0(v15);
        if ((void *)v16 == &g_14aad4060) goto continue_b52;
        if ((((uint128_t)v16->f0x10_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)v16 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b52;
        v17 = *(uint32_u *)&g_147c1cca4;
        if (v17 == 0) goto continue_b52;
        v18 = *(ptr_u *)&g_147c1cca8;
        v19 = v18;
        do {
            v20 = *(ptr_u *)v19;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v21 = *(uint128_t *)v20;
                v22 = *(uint128_t *)v16;
                v23 = v20->f0x10_64;
                v24 = v16->f0x10_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v22 = *(uint128_t *)v16;
                v21 = *(uint128_t *)v20;
                v24 = v16->f0x10_64;
                v23 = v20->f0x10_64;
            }
            v25 = *(uint64_u *)&g_14aad4070;
            *(uint128_t *)local_a8 = v22 & v21;
            if ((((uint128_t)(v24 & v23) ^ v25) | (*(uint128_t *)local_a8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b48;
            v26 = (struct s_141351c40_40 *)v20->f0x20_64;
            *(ptr_u *)&local_a8[8] = v26;
            *(ptr_u *)&local_a8[16] = (void *)v20 + 32;
            *(uint64_u *)&local_a8[24] = 0;
            *(ptr_u *)&local_a8[32] = (void *)v20 + 32;
            *(uint8_t *)&local_a8[40] = 255;
            v27 = v20->f0x38_64;
            *(uint64_u *)local_a8 = v27;
            v20->f0x38_64 = (uint64_t)local_a8;
            if (v26 != NULL) {
                for (;;) {
                    v28 = v26->f0x0_64;
                    v29 = v26->f0x8_64;
                    if (v28 != 0) {
                        ((fn_t)v29)(v28, v15);
                    } else {
                        ((fn_t)v29)(v15);
                    }
                    v30 = *(uint8_t *)&local_a8[40];
                    if ((v30 & 1) == 0) {
                        *(uint8_t *)&local_a8[40] = v30 | 1;
                        v26 = *(ptr_u *)&local_a8[8];
                    } else {
                        v31 = *(ptr_u *)&local_a8[8];
                        if (v31 == NULL) {
                            v32 = *(uint64_u *)&local_a8[16];
                            if (((((uint8_t)v32 & 1) == 0) | (v32 < 2)) != 0) {
                                v26 = NULL;
                            } else {
                                v33 = v32 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_a8[16] = v33;
                                v26 = *(ptr_u *)v33;
                                *(ptr_u *)&local_a8[8] = v26;
                            }
                        } else {
                            v26 = (struct s_141351c40_40 *)v31->f0x10_64;
                            *(ptr_u *)&local_a8[8] = v26;
                        }
                    }
                    if ((uint64_t)v26 == *(uint64_u *)&local_a8[24]) break;
                }
                v27 = *(uint64_u *)v20->f0x38_64;
            }
            v20->f0x38_64 = v27;
        continue_b48:
            v19 = v19 + 8;
        } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v17 << 3));
    continue_b52:
        v14 = v14 + 1;
        a1 = *(ptr_u *)&local_a8[56];
    } while (v14 != *(uint64_u *)&local_a8[48]);
    return;
}
