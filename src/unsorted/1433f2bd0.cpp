#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f2bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400050a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140073530.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400f8210.h"
#include "unsorted/1400f8220.h"
#include "unsorted/140196350.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140df2510.h"
#include "unsorted/140e28840.h"
#include "unsorted/141583ec0.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/14179d200.h"
#include "unsorted/1418eba70.h"
#include "unsorted/141e97100.h"
#include "unsorted/142618010.h"
#include "unsorted/14315afb0.h"
#include "unsorted/14315d330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f917a0.h"
#include "unsorted/145044160.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1454c57a0.h"
#include "unsorted/1455db8cc.h"

void sub_1433f2bd0(uint64_t a1, uint32_t a2)
{
    struct s_1433f2bd0_32 *v1;

    v1 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_149df7ad8));
    sub_1433f3100(v1->f0x24_32, ((void *)(v1->f0x28_64)), a2); return;
}

void sub_1433f2bf0(uint64_t a1, uint32_t a2, struct s_1418eba70_2 *a3)
{
    sub_1418eba70(((struct s_1418eba70_0 *)(*(uint64_u *)&g_149df7ad8)), a2, a3); return;
}

int32_t sub_1433f2c00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v6;
    void *v2, *v5;
    uint32_t v3;
    uint8_t v4;
    uint128_t v7, v8;
    uint8_t local_d8[16];
    uint8_t local_c8[28];
    uint8_t local_68[16];

    v1 = a4;
    sub_140073530(((struct class_14670d520 *)(local_d8)), a1, a2);
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_d8))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(uint128_t *)local_68 = 0;
    sub_141583ec0(((struct s_140014c20_0 *)(local_d8)), 4, ((struct s_140003fc0_0 *)(local_68)));
    v2 = *(ptr_u *)&local_68[8];
    v3 = *(uint32_u *)&local_68[4];
    v4 = 1;
    if (v3 != 0) {
        v5 = (void *)a5;
        v6 = 0;
        while (*(uint32_u *)(((char *)(v2)) + v6) != a4) {
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) goto L_b14;
        }
        sub_1416e2820(((struct class_14670d520 *)(local_d8)), 0x81f99c8a, a3, 0);
        sub_140e2db90(((struct s_140e2db90_0 *)(local_c8)));
        if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(local_d8)), a4, 0, ((struct s_140e2dbe0_3 *)(local_c8)), 1, 1) == 1) {
            v7 = *(uint32_u *)&local_c8[8];
            v8 = *(uint32_u *)&local_c8[24];
            if ((uint8_t)sub_140e2dad0(v7, v8) != 0) goto L_b10;
        }
        if ((uint32_t)sub_14315d330(((struct s_140014c20_0 *)(local_d8)), a4, ((struct s_14315d330_2 *)(local_c8)), 1, 0) != 1) {
            v1 = 0;
            v4 = 0;
            goto L_b14;
        }
        v7 = *(uint32_u *)&local_c8[8];
        v8 = *(uint32_u *)&local_c8[24];
    L_b10:
        if ((uint8_t)sub_140e2dad0(v7, v8) == 0) {
            v1 = 0;
        } else {
            sub_14315afb0(v5, local_c8, 1);
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        v4 = 0;
    }
L_b14:
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    if (v4 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1433f2d90(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v5;
    struct s_1433f2d90_32 *v2;
    void *v6, *v7;
    uint64_t v8;
    uint8_t v9;
    struct s_1433f2d90_33 *v10;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = *(uint64_u *)(((char *)(v7)) + 32);
    v9 = *(uint8_t *)(((char *)(v7)) + 28);
    v10 = (struct s_1433f2d90_33 *)sub_144f92180((uint32_t)((rbx & 0xffffffffffffff00) | v9), v8);
    if (v10 == NULL) {
        v10 = (struct s_1433f2d90_33 *)sub_144f921d0(v9, v8);
        if (v10 == NULL) {
            return 1;
        }
        v10 = (struct s_1433f2d90_33 *)sub_1400f8210(v10->f0x60_64, v10->f0x68_8);
        if (v10 == NULL) {
            return 1;
        }
    }
    v10 = (struct s_1433f2d90_33 *)sub_145044930(v10->f0x30_8, v10->f0x9c_32);
    if ((uint8_t)(uint64_t)v10 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1433f2e40(struct s_1433f2e40_0 *a1, uint32_t a2, struct s_1433f2e40_2 *a3)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15, v17, v20, v21, v22;
    uint64_t v2, v14, v16, v18, v19, v23;
    void *v4, *v8;
    uint128_t v5, v9;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[48];

    local_b4 = a2;
    v1 = a3->f0x0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x60_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x68_64;
            v5 = (uint8_t)a2 & 0x7f;
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v3 - 1);
                v8 = ((char *)(v4)) + (uint64_t)v7 * 208;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 12) != a2) goto continue_1433f2ec0;
                        v13 = (v7 << 4) | v12;
                        if (v13 == -1) goto break_b14;
                        v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12;
                        sub_140073530(((struct class_14670d520 *)(local_98)), *(uint32_u *)(v14 + 20), *(uint32_u *)(v14 + 24));
                        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) == 0) {
                            v2 = a3->f0x0_32;
                        } else {
                            sub_140522190(((struct class_14670d520 *)(local_98)));
                            v2 = *(uint64_u *)&local_98[8];
                            a3->f0x0_64 = v2;
                        }
                        if ((uint32_t)v2 != 0) goto L_b21;
                        goto break_b14;
                    continue_1433f2ec0:
                        v15 = (v11 - 1) & v11;
                        v11 = v15;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    break_b14:
        ((struct class_14670d520 *)((struct class_14670d520 *)local_68))->ctor(0, 0);
        *(uint64_u *)&local_98[8] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_98[16] = 0;
        }
        *(uint32_u *)&local_98[24] = 0;
        sub_14525fbb0(&local_98[28]);
        *(uint64_u *)&local_98[40] = 0;
        *(uint32_u *)&local_98[36] = 4;
        *(uint32_u *)local_98 = a2;
        v16 = *(uint64_u *)&local_98[4];
        v17 = *(uint32_u *)&local_98[12];
        *(uint32_u *)local_58 = *(uint32_u *)local_98;
        v18 = *(uint64_u *)&local_98[16];
        *(uint64_u *)&local_58[4] = v16;
        *(uint32_u *)&local_58[12] = v17;
        v19 = *(uint64_u *)&local_98[24];
        v20 = *(uint32_u *)&local_98[32];
        *(uint64_u *)&local_58[16] = v18;
        v21 = *(uint32_u *)&local_98[36];
        *(uint64_u *)&local_58[40] = 0;
        *(uint64_u *)&local_58[24] = v19;
        *(uint32_u *)&local_58[32] = v20;
        *(uint32_u *)&local_58[36] = v21;
        ((struct class_14670d520 *)((struct class_14670d520 *)local_68))->vf2(((struct s_14007d080_36 *)(local_58)));
        sub_140522190(((struct class_14670d520 *)(local_68)));
        a3->f0x0_64 = *(uint64_u *)&local_68[8];
        sub_14261a920(((struct s_140c10c20_0 *)(((char *)((void *)a1)) + 96)), ((struct s_1400155c0_1 *)(local_b0)), &local_b4);
        if (*(uint8_t *)&local_b0[16] == 1) {
            v22 = *(uint32_u *)&local_b0[12];
            v23 = (uint64_t)(v22 >> 4) * 208 + *(uint64_u *)local_b0 + (uint64_t)(v22 & 0xf) * 12;
            *(uint32_u *)(v23 + 16) = a2;
            *(uint64_u *)(v23 + 20) = a3->f0x0_64;
        }
        v2 = a3->f0x0_32;
    }
L_b21:
    sub_140073530(((struct class_14670d520 *)(local_98)), v2, a3->f0x4_32);
    return sub_1454c57a0(((struct class_14670d520 *)(local_98)));
}

void sub_1433f3090(struct s_1433f3090_0 *a1)
{
    struct s_1433f3090_33 *v1;

    v1 = (struct s_1433f3090_33 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0xaf0_32 = a1->f0x0_32;
    }
    return;
}

void sub_1433f30c0(struct s_1433f30c0_0 *a1)
{
    struct s_1433f30c0_33 *v1;
    uint32_t v2;

    v1 = (struct s_1433f30c0_33 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        if (v1->f0xa78_32 != v2) {
            v1->f0xa78_32 = v2;
        }
    }
    return;
}

void sub_1433f3100(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1433f3100_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_141e97100_36 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2->f0x60_32 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return;
        }
    }
    v2->f0x60_32 = 0xffffffff;
    v2->f0x38_32 = 5;
    return;
}
