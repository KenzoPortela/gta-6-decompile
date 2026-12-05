#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141607680.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1402191e0.h"
#include "unsorted/1402651e0.h"
#include "unsorted/140280e60.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140500370.h"
#include "unsorted/141094af0.h"
#include "unsorted/1410d43b0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141810d40.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452be290.h"
#include "unsorted/145451d40.h"
#include "unsorted/14578fc60.h"

int32_t class_146205370::vf3(int32_t a2, uint32_t a3)
{
    if (a2 < 0) {
        return 0;
    }
    if (a2 != 0) {
        if (a2 != 1) {
            return 1;
        }
    } else {
        if (a3 != 1) {
            return 0;
        }
        sub_1416076b0(this);
    }
    return 0;
}

void sub_1416076b0(struct class_146205370 *a1)
{
    uint32_t v1, v4, v6, v7, v11, v13, v14;
    uint64_t v2, v3, v8, v9, v16, v17, v18;
    void *v5, *v10, *v15, *v19;
    struct s_1416076b0_32 *v12;
    uint8_t local_328[768];

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = (void *)(a1->f0x28_64 + v2);
            if (*(uint32_u *)(((char *)(v5)) + 16) == 0) {
                sub_141607830(a1, ((struct s_1410d43b0_32 *)(v5)));
                v4 = a1->f0x24_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < v4);
    }
    sub_141607b10(a1);
    v6 = a1->f0x24_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        v7 = v6;
        do {
            v10 = (void *)(a1->f0x28_64 + v8);
            v11 = *(uint32_u *)v10;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        if ((uint8_t)sub_145451d40(*(uint32_u *)(((char *)(v15)) + v13 * v12->f0x8_32 + 156), 156) != 0) goto continue_b13;
                    }
                }
            }
            if (*(uint32_u *)(((char *)(v10)) + 16) == 1 && *(uint32_u *)(((char *)(v10)) + 4) != -1) {
                sub_141607cd0(((void *)(a1->f0x100_64)), ((struct s_141607cd0_1 *)(v10)));
                v7 = a1->f0x24_32;
            }
        continue_b13:
            v9 = v9 + 1;
            v8 = v8 + 24;
        } while (v9 < v7);
    }
    memset(local_328, 0, 768);
    v16 = sub_141607a10(v7, ((void *)(a1->f0x28_64)), local_328);
    if ((uint32_t)v16 != 0) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v16, *(uint32_u *)&g_14abbef40) < 0x2711) {
            return;
        }
    }
    if (v7 == 0) {
        return;
    }
    v17 = 0;
    v18 = 0;
    for (;;) {
        v19 = (void *)(a1->f0x28_64 + v17);
        if (*(uint32_u *)(((char *)(v19)) + 16) == 2 && *(uint32_u *)(((char *)(v19)) + 4) != -1) {
            sub_14578fc60(((struct s_141ba1ec0_33 *)(v19)));
            v7 = a1->f0x24_32;
        }
        v18 = v18 + 1;
        if (v18 >= v7) {
            return;
        }
        v17 = v17 + 24;
    }
}

void sub_141607830(struct class_146205370 *a1, struct s_141607830_1 *a2)
{
    uint32_t v1, v3, v4, v16;
    struct s_141607830_32 *v2;
    void *v5, *v17, *v22, *v23, *v24;
    struct s_141607830_33 *v6;
    struct s_141607830_34 *v7;
    struct s_141607830_35 *v8;
    int32_t v9, v12, v13;
    uint8_t v10;
    int64_t v11;
    uint64_t v14, v18;
    uint128_t v15, v19, v20, v21;
    uint8_t local_c0[92];

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141607830_33 *)sub_144dd79f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141607830_34 *)v6->f0x13b0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141607830_35 *)v6->f0x11e8_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v7->f0x14_32;
    if (v9 < 1) {
        return;
    }
    class_1461bf888__ctor_5((struct class_1461bf888 *)local_c0);
    if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) == 0) {
        return;
    }
    a2->f0x8_32 = v7->f0x2034_32;
    a2->f0x10_32 = 1;
    if ((v_fcmp_uge32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(((char *)((void *)v8)) + 0x2800)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v10 = (uint32_t)1 << ((uint8_t)((((uint32_t)(uint64_t)a2 - a1->f0x28_32) >> 3) * 0xffffffab) & 0x1f);
    v11 = 0;
    v12 = 8;
    v13 = v9;
    do {
        v14 = (uint64_t)v7 + 32 + (v11 << 6);
        if (((uint32_t)*(uint16_u *)(v14 + 42) & 0x110) == 0) goto continue_b13;
        v15 = *(uint128_t *)v14;
        v16 = a1->f0xf4_32;
        if (v16 != 0) {
            v17 = (void *)a1->f0x100_64;
            v18 = v16;
            do {
                v19 = v_fsub32x4(*(uint128_t *)v17, v15);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v22 = ((char *)(v17)) + 16;
                    *(uint8_t *)v22 = *(uint8_t *)v22 | v10;
                    goto continue_b13;
                }
                v17 = ((char *)(v17)) + 32;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        if (v16 == a1->f0xf0_32) goto continue_b13;
        if (v12 >= 1) {
            v23 = (void *)a1->f0x100_64;
            a1->f0xf4_32 = v16 + 1;
            v24 = ((char *)(v23)) + ((uint64_t)v16 << 5);
            *(uint128_t *)v24 = v15;
            *(uint8_t *)(((char *)(v24)) + 16) = v10;
            v13 = v7->f0x14_32;
            v12 = v12 - 1;
        }
    continue_b13:
        v11 = v11 + 1;
    } while (v11 < v13);
    return;
}

int32_t sub_141607a10(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v8, v9, v13, v14;
    uint64_t v2, v3, v15;
    uint8_t v4;
    void *v5, *v7, *v10, *v11, *v12;
    int32_t v6;
    uint32_t local_54;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1 == 0) {
        return v1;
    }
    v2 = a1;
    v3 = 0;
    v4 = 1;
    do {
        v5 = ((char *)(a2)) + v3;
        v6 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v6 == -1) goto continue_b3;
        v7 = ((char *)(a3)) + (int64_t)v6 * 12;
        v8 = *(uint32_u *)v7 + 1;
        *(uint32_u *)v7 = v8;
        v9 = *(uint32_u *)(((char *)(v5)) + 16);
        if (v9 == 3) {
            v10 = ((char *)(v7)) + 4;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        } else if (v9 == 2) {
            v11 = ((char *)(v7)) + 4;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            v12 = ((char *)(v7)) + 8;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v13 != 0) {
                local_54 = v1;
                v15 = sub_144e3f250(v14, v13);
                v1 = v1;
                if ((uint8_t)v15 != 0) {
                    *(uint32_u *)v12 = v14;
                }
            } else {
                *(uint32_u *)v12 = v14;
            }
            if ((uint8_t)sub_144e3f250(v14, v1) == 0) {
                v1 = v1;
            } else {
                v1 = v14;
            }
        }
        if ((v4 & 1) != 0) {
            v4 = *(uint32_u *)(((char *)(v7)) + 4) != v8 ? 0 : (uint32_t)v4;
        }
    continue_b3:
        v3 = v3 + 24;
    } while ((v2 << 3) + (v2 << 4) != v3);
    return (v4 & 1) != 0 ? 0 : v1;
}

void sub_141607b10(struct class_146205370 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v15, v16, v19;
    void *v3, *v26;
    uint64_t v4, v6, v7, v9, v10, v18, v20, v21, v22, v24, v25;
    uint8_t v5, v11, v12, v14, v17, v23;
    int32_t v8;
    int8_t v13, v27;
    uint8_t local_e8[48];

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_e8[40] = 0xffffffffffffffff;
    v2 = a1->f0xf4_32;
    if (v2 != 0) {
        v3 = (void *)(a1->f0x100_64 + 16);
        v4 = 0;
        do {
            v5 = *(uint8_t *)v3;
            rbx = (rbx & 0xffffffffffffff00) | v5;
            v6 = sub_141607c60((uint32_t)rbx);
            v7 = (uint64_t)local_e8 + v4;
            *(uint8_t *)(v7 + 112) = v6;
            *(uint8_t *)(v7 + 48) = v5;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 32;
        } while (v2 != v4);
        v8 = v1;
        v9 = __clobbered_r9;
        for (;;) {
            if (v8 < 1) break;
            v10 = (v9 & 0xffffffffffffff00) | 1;
            v11 = 255;
            v12 = 0;
            do {
                v13 = v10 - 1;
                v14 = *(uint8_t *)(local_e8 + v13 + 112);
                v15 = (int8_t)v10;
                v16 = v14 <= v12 ? (uint32_t)v11 : (uint32_t)(uint8_t)v13;
                v10 = v15 + 1;
                v11 = v16;
                v12 = v14 > v12 ? (uint32_t)v14 : (uint32_t)v12;
            } while (v2 > v15);
            if ((int8_t)v16 < 0) break;
            v9 = 0;
            v17 = 0;
            do {
                v18 = (uint64_t)local_e8 + v9 + 40;
                if (*(uint8_t *)v18 != 255 || !(((uint32_t)*(uint8_t *)(local_e8 + v16 + 48) >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_b18;
                v19 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                *(uint8_t *)v18 = v16;
                v20 = 0;
                do {
                    v21 = (uint64_t)local_e8 + v20;
                    v22 = v21 + 48;
                    v23 = *(uint8_t *)v22;
                    if ((v19 & v23) != 0) {
                        v24 = v21 + 112;
                        *(uint8_t *)v24 = *(uint8_t *)v24 - 1;
                        *(uint8_t *)v22 = v23 ^ (uint8_t)v19;
                    }
                    v20 = v20 + 1;
                } while (v2 != v20);
                v8 = v8 - 1;
                v17 = 1;
            continue_b18:
                v9 = v9 + 1;
            } while (v9 != v1);
            if ((v17 & 1) == 0) break;
        }
    }
    v25 = 0;
    v26 = (void *)(a1->f0x28_64 + 4);
    do {
        v27 = *(uint8_t *)(local_e8 + v25 + 40);
        if (v27 != -1) {
            *(uint32_u *)v26 = v27;
        }
        v25 = v25 + 1;
        v26 = ((char *)(v26)) + 24;
    } while (v1 != v25);
    return;
}

int8_t sub_141607c60(uint8_t a1)
{
    uint128_t v1, v2, v3, v4, v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = v_shuffle32x4(0, pshufb(v_mul16x8(v_zext8to16x8((uint64_t)v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), 0x10002000400080), 0x7050301) & u128(0x101010101010101, 0x101010101010101), 4, 1, 2, 3);
    v3 = v_subsatu8x16(v2, 0) | v_subsatu8x16(0, v2);
    v4 = v_add16x8(v3 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v3, 8));
    v5 = v_add32x4(v4 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v4, 16));
    return ((a1 >> 5) & 1) + ((a1 >> 6) & 1) + (a1 & 1) + (a1 >> 7) + (uint8_t)v_add64x2(v5 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v5, 32));
}

void sub_141607cd0(void *a1, struct s_141607cd0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141607cd0_32 *v2;
    void *v5, *v6, *v11;
    uint128_t v7, v8, v9, v10;
    struct s_141607cd0_33 *v12;
    struct s_141607cd0_34 *v13;
    struct s_14004d4a0_0 *v14;
    uint8_t v15;
    uint64_t v16;
    struct s_1450cb0e0_0 *v17;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[92];
    uint64_t local_50;

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)a2->f0x4_32 << 5));
    local_1d8 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_1d8, &local_1c8);
    v8 = v_fsub32x4(local_1c8, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    a2->f0x10_32 = 2;
    a2->f0xc_32 = *(uint32_u *)&g_14abbef40;
    v11 = ((char *)(v6)) + 156;
    v12 = (struct s_141607cd0_33 *)sub_144dd79f0(*(uint32_u *)v11);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_141607cd0_34 *)v12->f0x11e8_64;
    if (v13 == NULL) {
        return;
    }
    class_1461bf888__ctor_5((struct class_1461bf888 *)local_1b8);
    if ((uint8_t)sub_145156580(v13->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x2760_8, *(uint32_u *)&local_1b8[64], *(uint32_u *)&local_1b8[88]) == 0) {
        return;
    }
    v14 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(v6)));
    if (v14 != NULL) {
        *(uint8_t *)local_1b8 = 0;
        if ((uint8_t)sub_14004d4a0(v14, 0x41fdf5e6, local_1b8) != 0) {
            v15 = *(uint8_t *)local_1b8;
            a2->f0x14_8 = v15;
            if (v15 == 1) {
                sub_1402191e0(v14, 0x41fdf5e6);
                v16 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v11)));
                if (v16 != 0) {
                    sub_1402651e0(((struct s_140030170_0 *)(v16 + 8144)));
                }
            }
        }
    }
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1b8))->ctor_4();
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1b8)), 40000.0f);
    sub_141095310(v13, ((struct s_141095310_1 *)(local_1b8)));
    v17 = (struct s_1450cb0e0_0 *)local_50;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_50);
    }
    return;
}
