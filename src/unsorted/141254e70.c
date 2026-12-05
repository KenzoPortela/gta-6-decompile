#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141254e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005b720.h"
#include "unsorted/140066af0.h"
#include "unsorted/140067d10.h"
#include "unsorted/14007a980.h"
#include "unsorted/140140130.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402653d0.h"
#include "unsorted/140299090.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/14042eb80.h"
#include "unsorted/14061ae30.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140878980.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1409e8380.h"
#include "unsorted/140b3ec00.h"
#include "unsorted/140b9df60.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/140d744c0.h"
#include "unsorted/140e61130.h"
#include "unsorted/140e61470.h"
#include "unsorted/140ee35e0.h"
#include "unsorted/140fc8b30.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1411c3a00.h"
#include "unsorted/142559bc0.h"
#include "unsorted/142bc9490.h"
#include "unsorted/144984e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71260.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f99480.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1450e0910.h"
#include "unsorted/145126410.h"
#include "unsorted/145272f60.h"
#include "unsorted/145403d10.h"

void sub_141254e70(struct s_141254e70_0 *a1, struct s_1450bc1b0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint128_t v4, v5;
    struct s_14504fc60_0 *v6;
    uint32_t v7;

    v1 = a8;
    v2 = a7;
    v3 = a11;
    v4 = ((uint128_t)a6 << 64) | a5;
    v5 = ((uint128_t)a10 << 64) | a9;
    sub_1450bc1b0((void *)a1 + 224, a2);
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x30_64 = a4;
    *(uint128_u *)((void *)a1 + 8) = v4;
    *(uint128_u *)&a1->f0x38_64 = v5;
    a1->f0x20_64 = v1;
    a1->f0x28_64 = v2;
    a1->f0xc6_8 = v3;
    v6 = (struct s_14504fc60_0 *)a1->f0xe8_64;
    if (v6 == NULL) {
        return;
    }
    a1->f0xdc_32 = (uint32_t)sub_14504fc60(v6);
    v7 = a1->f0xa8_32;
    if (v7 != 0) {
        sub_14025cea0(*(uint64_u *)(a1->f0x38_64 + 80), v7, v3);
    }
    sub_1412552e0(a1);
    sub_1412550f0(a1);
    sub_1407f7090(a1, 1);
    sub_1407f7000(a1, 1);
    sub_141255030(a1);
    sub_141254f90(a1); return;
}

void sub_141254f90(struct s_141254f90_0 *a1)
{
    struct s_141254f90_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_141254f90_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        v3 = v1->f0x0_32;
    } else {
        v2 = 0;
        v3 = 0;
    }
    if (a1->f0x8_64 != 0) {
        sub_141255240(a1->f0xe8_64, a1->f0x40_64, (void *)a1 + 240, v3, v2);
        v1 = (struct s_141254f90_32 *)a1->f0x28_64;
    }
    if (v1 != NULL) {
        v4 = v1->f0xc_32;
        v5 = v1->f0x8_32;
    } else {
        v4 = 0;
        v5 = 0;
    }
    if (a1->f0x10_64 != 0) {
        sub_141255240(a1->f0xe8_64, (void *)a1 + 72, (void *)a1 + 688, v5, v4);
    }
    return;
}

void sub_141255030(struct s_141255030_0 *a1)
{
    struct s_141255030_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_141255030_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
    } else {
        v2 = 0;
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_1412551d0(a1->f0xc0_8, a1->f0xe8_64, a1->f0x40_64, (void *)a1 + 240, v3, v2, (void *)a1 + 208);
        v1 = (struct s_141255030_32 *)a1->f0x28_64;
    }
    if (v1 != NULL) {
        v4 = v1->f0x8_32;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_1412551d0(a1->f0xc0_8, a1->f0xe8_64, (void *)a1 + 72, (void *)a1 + 688, v5, v4, (void *)a1 + 212);
    }
    return;
}

void sub_1412550f0(struct s_1412550f0_0 *a1)
{
    struct s_1412550f0_32 *v1;
    uint8_t v2;
    struct s_1412550f0_33 *v3;
    struct s_1412550f0_35 *v4;
    void *v5;
    uint32_t v6;
    uint128_t v7;
    uint128_t local_28;

    v1 = (struct s_1412550f0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141255a20(a1, a1->f0x40_64, (void *)a1 + 240, v1);
        v2 = *(uint8_t *)(a1->f0x8_64 + 96);
    } else {
        v2 = 0;
    }
    v3 = (struct s_1412550f0_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_141255a20(a1, (void *)a1 + 72, (void *)a1 + 688, v3);
        v2 = v2 | *(uint8_t *)(a1->f0x10_64 + 96);
    }
    v4 = (struct s_1412550f0_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xe8_64 + 156));
    if (v2 != 0) {
        if ((uint8_t)sub_145128170((void *)v4 + 5296) != 0) {
            if ((v4->f0x170_32 & 0x800) == 0) {
                v5 = (void *)v4 + 5584;
                sub_1402653d0(v5);
                v6 = v4->f0x15e0_32;
                local_28 = *(uint128_t *)v5;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v6, 1,   &v7);
                a1->f0xcc_32 = v7;
            }
        }
    }
    return;
}

void sub_1412551d0(uint8_t a1, struct s_141255c60_0 *a2, struct s_1412551d0_2 *a3, struct s_141255c60_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint32_t v2;
    struct s_141255c60_1 *v3;
    uint128_t v4;

    v1 = (void *)a7;
    v2 = a6;
    v3 = (struct s_141255c60_1 *)a5;
    if (a3->f0x50_64 == 0) {
        return;
    }
    v4 = sub_141255c60(a2, v3, a4, v2, a1 & 1);
    *(uint32_u *)v1 = v4;
    sub_1407f7d00(a3, a4, &g_1466a5ad4, v4); return;
}

void sub_141255240(struct s_141255240_0 *a1, struct s_141255240_1 *a2, struct s_145403d10_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141255240_32 *v2;
    uint128_t v3, v5;
    struct s_141255240_33 *v4;

    v1 = a5;
    if (a2->f0x50_64 == 0) {
        return;
    }
    if (a4 == 1) {
        v2 = (struct s_141255240_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0xbf800000;
        } else {
            v4 = (struct s_141255240_33 *)sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64);
            if (v4 == NULL) {
                v3 = 0xbf800000;
            } else {
                v3 = v4->f0x3dc_32;
            }
        }
        v5 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), 0.0f)), 0, 32);
    } else {
        v5 = v1;
    }
    sub_1407f7d00(a2, a3, &g_1466a5ad0, v5); return;
}

void sub_1412552e0(struct s_1412552e0_0 *a1)
{
    struct s_1412552e0_32 *v1;
    struct s_140878bb0_1 *v2;
    void *v3, *v6, *v10;
    uint32_t v4, v7, v9;
    struct s_140878bb0_1 *v5;
    struct s_1412552e0_34 *v8;
    uint64_t v11;
    uint8_t v12;
    struct s_140e61130_0 *v13;
    uint8_t local_88[64];

    v1 = (struct s_1412552e0_32 *)a1->f0x20_64;
    v2 = (struct s_140878bb0_1 *)sub_141255520(a1->f0x8_64);
    v3 = (void *)a1 + 240;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_140878bb0(v3, v2, local_88);
    v4 = a1->f0xb0_32;
    if (v4 != 0) {
        if (((v1 != NULL) & (a1->f0x8_64 != 0)) == 1 && v1->f0x10_32 <= 2) {
            sub_14025cea0(*(uint64_u *)(a1->f0x38_64 + 80), v4, 1);
            sub_141255850(a1->f0x40_64, v2, v3, a1->f0x8_64);
        } else {
            sub_14025cea0(*(uint64_u *)(a1->f0x38_64 + 80), v4, 0);
            if (a1->f0xc7_8 == 0) {
                sub_1450e0910(a1->f0x40_64);
            }
        }
    }
    v5 = (struct s_140878bb0_1 *)sub_141255520(a1->f0x10_64);
    v6 = (void *)a1 + 688;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_140878bb0(v6, v5, local_88);
    v7 = a1->f0xb4_32;
    if (v7 != 0) {
        v8 = (struct s_1412552e0_34 *)a1->f0x10_64;
        if (v8 != NULL) {
            v9 = v8->f0x0_32;
            if (v9 == 0) {
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
            } else if (v1 == NULL) {
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
            } else if (v1->f0x14_32 > 2) {
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
            } else {
                v10 = (void *)a1 + 72;
                sub_1412557e0(a1, v10, v9);
                sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), a1->f0xb4_32, 1.0f);
                sub_141255850(v10, v5, v6, a1->f0x10_64);
            }
        } else {
            sub_14042fa70(*(uint64_u *)(a1->f0x38_64 + 80), v7, 0.0);
        }
    }
    v11 = sub_140299090(a1->f0x108_64);
    v12 = (uint8_t)sub_140299090(a1->f0x2c8_64);
    if (((uint8_t)v11 | v12) == 1) {
        if ((uint8_t)sub_1407f7d60(*(uint32_u *)(a1->f0xe8_64 + 156)) != 0) {
            v13 = (struct s_140e61130_0 *)sub_142559bc0(*(uint32_u *)(a1->f0xe8_64 + 156));
            if (v13 != NULL) {
                if ((uint8_t)v11 != 0) {
                    sub_140e61130(v13, v3);
                }
                if (v12 != 0) {
                    sub_140e61130(v13, v6);
                }
            }
        }
    }
    sub_1412555b0(a1, a1->f0x8_64, v2);
    sub_1412555b0(a1, a1->f0x10_64, v5);
    return;
}

uint64_t sub_141255520(struct s_141255520_0 *a1)
{
    uint32_t v1;
    struct s_140c05810_0 *v2;
    uint64_t local_18;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if (v1 != 0 && a1->f0x1c_32 != 0) {
        local_18 = 0;
        sub_141255580(&local_18, v1);
        v2 = (struct s_140c05810_0 *)local_18;
        if (v2 != NULL) {
            return sub_140c05810(v2, a1->f0x20_32, 1);
        }
    }
    return 0;
}

uint64_t sub_141255580(void *a1, uint32_t a2)
{
    struct s_141255580_32 *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL && v1->f0x30_32 == a2) {
            return (uint64_t)v1;
        }
        v1 = (struct s_141255580_32 *)sub_140c05930(a2);
    }
    *(ptr_u *)a1 = v1;
    return (uint64_t)v1;
}

uint64_t sub_1412555b0(struct s_1412555b0_0 *a1, struct s_1412555b0_1 *a2, struct s_1412555b0_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    void *v2, *v3;
    struct s_1412555b0_33 *v4;
    float v5, v6, v7, v8;
    uint64_t v9;
    uint128_t v10, v11;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a3 == NULL;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (((a2 == NULL) | v1) != 0) {
        return (uint64_t)v2;
    }
    v3 = (void *)a2->f0x68_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1412555b0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xe8_64 + 156));
    v2 = (void *)sub_140d74a50(v4->f0x1ea8_32, v4->f0x1eb0_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(v3 + 25) == 1) {
        if ((uint8_t)sub_144f99480(a3->f0x20_64, 0x1f38b3ea, &local_34, 1) != 0) {
            VCALL(a3, 34)(a3, local_34, &local_30, &local_2c);
            v5 = as_f32(local_2c);
            if (v5 != 3.4028235e38f) {
                v6 = as_f32(local_30);
                if (v6 != -3.4028235e38f) {
                    *(uint128_t *)(v2 + 640) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v5), 0, 4, 2, 3), (uint128_t)as_u32(v6), 0, 1, 4, 4);
                    a1->f0xc1_8 = 1;
                }
            }
        }
        v3 = (void *)a2->f0x68_64;
    }
    if (*(uint8_t *)(v3 + 27) == 1) {
        if ((uint8_t)sub_144f99480(a3->f0x20_64, 0xa07d821c, &local_34, 1) != 0) {
            VCALL(a3, 34)(a3, local_34, &local_30, &local_2c);
            v7 = as_f32(local_2c);
            if (v7 != 3.4028235e38f) {
                v8 = as_f32(local_30);
                if (v8 != -3.4028235e38f) {
                    *(uint128_t *)(v2 + 672) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v7), 0, 4, 2, 3), (uint128_t)as_u32(v8), 0, 1, 4, 4);
                    a1->f0xc3_8 = 1;
                }
            }
        }
        v3 = (void *)a2->f0x68_64;
    }
    if (*(uint8_t *)(v3 + 26) != 1) {
        return (uint64_t)v2;
    }
    v9 = sub_144f99480(a3->f0x20_64, 0x12935cbc, &local_34, 1);
    if ((uint8_t)v9 == 0) {
        v10 = 0xff7fffff;
        v11 = 0x7f7fffff;
    } else {
        v9 = VCALL(a3, 34)(a3, local_34, &local_30, &local_2c);
        v10 = local_30;
        v11 = local_2c;
    }
    if (f32_lessgreater(as_f32((uint32_t)v10), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v10), 3.4028235e38f)) {
        if (f32_lessgreater(as_f32((uint32_t)v11), -3.4028235e38f) || f32_unordered(as_f32((uint32_t)v11), -3.4028235e38f)) {
            *(uint128_t *)(v2 + 656) = v_shuffle32x4(v_shuffle32x4(v10, v11, 0, 4, 2, 3), v10, 0, 1, 4, 4);
            a1->f0xc2_8 = 1;
            v2 = (void *)v9;
        } else {
            v2 = (void *)v9;
        }
    } else {
        v2 = (void *)v9;
    }
    return (uint64_t)v2;
}

void sub_1412557e0(struct s_1412557e0_0 *a1, struct s_140210500_0 *a2, uint32_t a3)
{
    uint32_t local_1c;

    local_1c = a3;
    sub_1408e2260(a2, &local_1c);
    sub_1402130b0(a2);
    sub_1402104d0(a2, a1->f0xe8_64, &local_1c, 0);
    sub_140210740(a2, a1->f0x38_64, (void *)a1 + 172, (void *)a1 + 188);
    sub_140210500(a2); return;
}

void sub_141255850(struct s_141255850_0 *a1, struct s_1409e83a0_3 *a2, struct s_140e61470_0 *a3, struct s_141255850_3 *a4)
{
    struct s_140b9df60_0 *v1;
    struct s_1403854c0_0 *v2;
    uint16_t v3, v9, v15;
    void *v4, *v11, *v16;
    uint64_t v5, v6, v12, v13, v17, v18;
    struct s_144e4e3b0_3 *v7;
    uint32_t v8;
    struct s_140c05810_0 *v10;
    struct s_1409e83a0_3 *v14;
    uint8_t local_58[24];

    v1 = (struct s_140b9df60_0 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (a4->f0x4_32 != 0) {
        *(ptr_u *)&local_58[8] = a3;
        sub_140210b40(v1, (void *)a4 + 4, &g_1466d6148);
        *(uint64_u *)local_58 = 0;
        sub_140212360(local_58, a4->f0x4_32);
        v2 = *(ptr_u *)local_58;
        if (v2 != NULL) {
            v3 = a4->f0x10_16;
            if (v3 != 0) {
                v4 = (void *)a4->f0x8_64;
                v5 = 0;
                do {
                    v6 = *(uint64_u *)(v4 + v5);
                    *(uint64_u *)&local_58[16] = v6;
                    v7 = (struct s_144e4e3b0_3 *)sub_1403854c0(v2, &local_58[20]);
                    if (v7 != NULL) {
                        sub_140b9df60(a1->f0x50_64, (uint32_t)v6, v7);
                    }
                    v5 = v5 + 8;
                } while ((uint32_t)v3 << 3 != v5);
            }
        }
        a3 = *(ptr_u *)&local_58[8];
    }
    if (a4->f0x18_32 == 0) {
        return;
    }
    v8 = a4->f0x1c_32;
    if (v8 == 0) {
        return;
    }
    *(uint32_u *)local_58 = v8;
    sub_141255a10(a1->f0x50_64, (void *)a4 + 24, local_58);
    if (a2 != NULL) {
        sub_1411af230(a1->f0x50_64, a4->f0x1c_32, a2);
    }
    v9 = a4->f0x30_16;
    if (v9 != 0) {
        *(uint64_u *)local_58 = 0;
        sub_141255580(local_58, a4->f0x18_32);
        v10 = *(ptr_u *)local_58;
        if (v10 != NULL) {
            v11 = (void *)a4->f0x28_64;
            v12 = 0;
            do {
                v13 = *(uint64_u *)(v11 + v12);
                v14 = (struct s_1409e83a0_3 *)sub_140c05810(v10, v13 >> 32, 1);
                if (v14 != NULL) {
                    sub_1411af230(a1->f0x50_64, (uint32_t)v13, v14);
                }
                v12 = v12 + 8;
            } while ((uint32_t)v9 << 3 != v12);
        }
    }
    v15 = a4->f0x40_16;
    if (v15 != 0) {
        v16 = (void *)a4->f0x38_64;
        v17 = 0;
        for (;;) {
            v18 = *(uint64_u *)(v16 + v17);
            *(uint64_u *)local_58 = v18;
            sub_141255c10(a1, a3, local_58, v18 >> 32);
            v17 = v17 + 8;
            if ((uint32_t)v15 << 3 == v17) break;
        }
    }
    return;
}

void sub_141255a10(struct s_142bc9490_0 *a1, void *a2, void *a3)
{
    if (a1 != NULL) {
        sub_142bc9490(a1, a2, a3); return;
    }
    return;
}

void sub_141255a20(struct s_141255a20_0 *a1, struct s_141255a20_1 *a2, struct s_140e61470_0 *a3, struct s_141255a20_3 *a4)
{
    uint64_t v1, v5;
    struct s_140140130_0 *v2;
    void *v3, *v6;
    uint128_t v4;
    uint32_t v7;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2->f0x50_64 == 0) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0xe8_64 + 156));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
    }
    if (a4->f0x60_8 == 1) {
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0xe2cfe47f, &local_34) != 0) {
            sub_141255c10(a2, a3, &g_1466a5ae0, local_34);
        }
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0x322d0d63, &local_34) != 0) {
            sub_141255c10(a2, a3, &g_1466a5ae4, local_34);
        }
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0xc72f11e1, &local_34) != 0) {
            sub_141255c10(a2, a3, &g_1466a5adc, local_34);
        }
        v3 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0xe8_64 + 156)) + 0x2f00);
        if (v3 != NULL) {
            local_30 = 0;
            if ((uint8_t)sub_140b3ee00(v3, &local_30) != 0) {
                v4 = local_30;
                local_2c = 0x6f50198b;
                sub_1407f7d00(a2, a3, &local_2c, v4);
            }
        }
    } else {
        local_34 = 0;
        if ((uint8_t)sub_140140130(v2, 0xa68cadc3, &local_34) == 0) {
            v5 = 0x6fa34840;
        } else {
            v5 = local_34;
        }
        sub_141255c10(a2, a3, &g_1466a5adc, v5);
    }
    v6 = (void *)a1->f0x30_64;
    if (v6 != NULL) {
        v7 = (uint8_t)sub_145272f60(v6 + 24, 4, 3) != 0 ? (uint32_t)0x6fa34840 : 0xb8ccc339;
        sub_141255c10(a2, a3, &g_1466a5ad8, v7); return;
    }
    return;
}

void sub_141255c10(struct s_141255c10_0 *a1, struct s_140e61470_0 *a2, void *a3, uint32_t a4)
{
    sub_140210950(a1->f0x50_64, *(uint32_u *)a3, a4);
    sub_140e61470(a2, *(uint32_u *)a3, a4);
    sub_144984e80(a1->f0x50_64, *(uint32_u *)a3, a4); return;
}

float sub_141255c60(struct s_141255c60_0 *a1, struct s_141255c60_1 *a2, struct s_141255c60_2 *a3, int32_t a4, uint8_t a5)
{
    void *v1, *v13, *v18, *v26, *v34;
    struct s_141255c60_32 *v2;
    uint8_t v3;
    struct s_141255c60_34 *v4;
    struct s_141255c60_33 *v5;
    uint16_t v6, v12;
    float v7, v16, v17, v19, v24, v27, v28, v33;
    uint128_t v8, v20, v29, v30, v42, v43, v50, v52, v53, v54, v55, v59, v60, v64, v65;
    uint32_t v9, v21, v23, v31, v61, v62;
    struct s_1403854c0_0 *v10;
    uint64_t v11, v14, v15, v22, v25, v32, v35, v36, v37, v44, v45, v63;
    v256_t v38, v39, v40, v41, v46, v47, v48, v49, v51, v56, v57, v58;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[16];
    uint8_t local_128[88];

    v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
        v4 = NULL;
    } else {
        v2 = (struct s_141255c60_32 *)sub_144f3a100(v1, 0, 0);
        if (v2 == NULL) {
            v3 = 0;
            v2 = NULL;
            v4 = NULL;
        } else {
            v5 = (struct s_141255c60_33 *)v2->f0x20_64;
            if (v5 != NULL) {
                v6 = v5->f0x30_16;
                if (v6 != 0) {
                    v4 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)((uint32_t)v6 - 1) << 3));
                    if (v4 != NULL) {
                        if (a5 != 0) {
                            v3 = v4->f0x9_8;
                            goto L_b7;
                        }
                        v3 = v4->f0xa_8;
                        goto L_b7;
                    }
                }
            }
            v3 = 0;
            v4 = NULL;
        }
    }
L_b7:
    if (a4 == 0) {
        if (v3 != 0) {
            if (!(as_f32((uint32_t)sub_140fc8c60(v2)) > 0.0f)) {
                v7 = 1.0f;
                v8 = sub_14504fc60(a1);
                return as_f32((uint32_t)v8) * v7;
            }
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                *(uint64_u *)local_128 = 0;
                sub_140212360(local_128, v9);
                v10 = *(ptr_u *)local_128;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = a2->f0x10_16;
                    if (v12 != 0) {
                        v13 = (void *)a2->f0x8_64;
                        v14 = 0;
                        v11 = 0;
                        do {
                            *(uint64_u *)local_138 = *(uint64_u *)(v13 + v14);
                            v15 = sub_1403854c0(v10, &local_138[4]);
                            v11 = v15 != 0 ? v15 : v11;
                            v14 = v14 + 8;
                        } while ((uint32_t)v12 << 3 != v14);
                        goto L_b39;
                    }
                    v11 = 0;
                }
            L_b39:
                v16 = 1.0f;
                v17 = 0.0f;
            } else {
                v18 = (void *)sub_141255520(a2);
                if (v18 == NULL) {
                    v19 = 1.0f;
                    v20 = sub_141256370(a1);
                    return f32_min_x86(as_f32((uint32_t)v20), v19);
                }
                *(uint64_u *)local_128 = 0;
                *(uint64_u *)&local_128[16] = 0;
                *(uint64_u *)&local_128[32] = 0;
                *(uint64_u *)&local_128[48] = 0;
                *(uint64_u *)&local_128[64] = 0;
                *(uint8_t *)local_138 = 0;
                *(uint64_u *)&local_128[80] = 0;
                sub_14061ae30(a3, 0.01f, local_128, local_138);
                if ((uint8_t)sub_1412563e0(a1->f0x9c_32) != 0) {
                    v21 = a3->f0x7c_32;
                    *(uint64_u *)&local_138[8] = v21;
                    if (v21 == 0) {
                        v11 = 0;
                        v16 = 1.0f;
                        v17 = 0.0f;
                    } else {
                        local_160 = 0;
                        *(uint32_u *)local_170 = 0;
                        local_154 = 0;
                        local_168 = 0;
                        *(uint64_u *)local_140 = 0;
                        v22 = 0;
                        v23 = 0;
                        v24 = 0.0f;
                        do {
                            if (v22 >= a3->f0x7c_32) {
                                v25 = 0xffffffff;
                            } else {
                                v25 = *(uint16_u *)(a3->f0x80_64 + (v22 << 1));
                            }
                            v26 = (void *)VCALL(v18, 37)(v18, v25);
                            if (v22 >= a3->f0x7c_32) {
                                v27 = 0.0f;
                            } else {
                                v27 = *(float_u *)(((int64_t)(int32_t)a3->f0x78_32 << 3) + a3->f0x90_64 + (v22 << 2));
                            }
                            v28 = 100.0f * v27;
                            if (v26 != NULL && v28 > 0.0f) {
                                ((void (*)(FD_ANYARGS))sub_1411c3a00)(v4, v26,   &v29);
                                if (f32_lessgreater(as_f32((uint32_t)v29), -1.0f) || f32_unordered(as_f32((uint32_t)v29), -1.0f)) {
                                    v30 = VCALL(v26, 4)(v26);
                                    if (local_154 != *(uint32_u *)local_170) {
                                        local_150 = *(uint32_u *)local_170;
                                    } else {
                                        v31 = *(uint32_u *)local_170;
                                        v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                                        local_150 = v32;
                                        local_148 = sub_144d9c140(4, v32 << 2);
                                        if (v31 != 0) {
                                            memcpy(local_148, local_168, (uint64_t)*(uint32_u *)local_170 << 2);
                                        }
                                        if (local_168 != 0) {
                                            sub_144d9c130(local_168);
                                        }
                                        local_168 = local_148;
                                    }
                                    *(float_u *)(local_168 + ((uint64_t)local_154 << 2)) = as_f32((uint32_t)v30) * as_f32((uint32_t)v29) / v28;
                                    if (v22 >= a3->f0x7c_32) {
                                        v33 = 0.0f;
                                    } else {
                                        v33 = *(float_u *)(a3->f0x90_64 + (v22 << 2));
                                    }
                                    *(uint64_u *)local_170 = v23;
                                    if (v23 != *(uint32_u *)local_140) {
                                        v34 = (void *)local_160;
                                    } else {
                                        v35 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                                        *(uint64_u *)local_140 = v35;
                                        v34 = (void *)sub_144d9c140(4, v35 << 2);
                                        if (v23 != 0) {
                                            memcpy(v34, local_160, *(uint64_u *)local_170 << 2);
                                        }
                                        if (local_160 != 0) {
                                            sub_144d9c130(local_160);
                                        }
                                    }
                                    v36 = *(uint64_u *)local_170;
                                    local_154 = local_154 + 1;
                                    local_160 = (uint64_t)v34;
                                    *(float_u *)(v34 + (v36 << 2)) = v33;
                                    v23 = v23 + 1;
                                    v24 = v24 + v33;
                                    goto continue_b60;
                                }
                            }
                            local_150 = *(uint32_u *)local_170;
                        continue_b60:
                            v22 = v22 + 1;
                            *(uint32_u *)local_170 = local_150;
                        } while (*(uint64_u *)&local_138[8] != v22);
                        if (((v23 == 0) | !(v24 > 0.0f)) != 0) {
                            v17 = 0.0f;
                        } else {
                            v37 = v23;
                            v38 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                            v39 = zext256_64(v37 - 1);
                            v40 = xor256(v_shuffle64x4(v39, v39, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v41 = zext256_32(as_u32(1.0f / v24));
                            v42 = 0;
                            v43 = 0;
                            v44 = 0;
                            do {
                                v45 = local_168;
                                v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                                v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                                v48 = v_shuffle64x4(v47, v47, 0, 2, 1, 3);
                                v49 = xor256(v48, v_eq32x8(v38, v38));
                                v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
                                v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vmaskmovps mem=read",   v44,   local_160,   trunc128_256(v51),   extract128_256(v51, 128),   &v52,   &v53);
                                __unknown("unlifted vmaskmovps mem=read",   v44,   v45,   trunc128_256(v51),   extract128_256(v51, 128),   &v54,   &v55);
                                v44 = v44 + 8;
                                v56 = concat256_128(v43, v42);
                                v57 = v_fmuladd32x8(v_shuffle32x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(concat256_128(v52, v53), concat256_128(v54, v55)), v56);
                                v42 = trunc128_256(v57);
                                v43 = extract128_256(v57, 128);
                            } while (((v37 + 7) & 0xfffffffffffffff8) != v44);
                            v58 = v_select32x8(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v56, v57);
                            v59 = v_fadd32x4(v_shuffle32x4(extract128_256(v58, 128), trunc128_256(v58), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v58, 128), trunc128_256(v58), 1, 3, 5, 7));
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                        }
                        if (local_168 != 0) {
                            sub_144d9c130(local_168);
                        }
                        if (local_160 != 0) {
                            sub_144d9c130(local_160);
                        }
                        v16 = 1.0f;
                        v11 = 0;
                    }
                } else {
                    v61 = a3->f0x7c_32;
                    v62 = (uint32_t)sub_141256390(v61, a3->f0x90_64);
                    if (v61 <= v62) {
                        v63 = 0xffffffff;
                    } else {
                        v63 = *(uint16_u *)(a3->f0x80_64 + ((int64_t)(int32_t)v62 << 1));
                    }
                    v11 = VCALL(v18, 37)(v18, v63);
                    if (a3->f0x7c_32 <= v62) {
                        v16 = 0.0f;
                        v17 = 0.0f;
                    } else {
                        v16 = *(float_u *)(((int64_t)(int32_t)a3->f0x78_32 << 3) + a3->f0x90_64 + ((uint64_t)v62 << 2)) * 100.0f;
                        v17 = 0.0f;
                    }
                }
            }
            if (v16 > 0.0f && v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_1411c3a00)(v4, v11,   &v64);
                if (f32_lessgreater(as_f32((uint32_t)v64), -1.0f) || f32_unordered(as_f32((uint32_t)v64), -1.0f)) {
                    VCALL(v11, 4)(v11,   &v65);
                    v17 = as_f32((uint32_t)v65) * as_f32((uint32_t)v64) / v16;
                }
            }
            if (!(v17 > 0.0f)) {
                v19 = 1.0f;
                v20 = sub_141256370(a1);
                return f32_min_x86(as_f32((uint32_t)v20), v19);
            }
            v19 = v17 / as_f32((uint32_t)sub_140fc8c60(v2));
            v20 = sub_141256370(a1);
            return f32_min_x86(as_f32((uint32_t)v20), v19);
        }
    } else if ((uint32_t)(a4 - 1) < 2) {
        v7 = 1.0f;
        v8 = sub_14504fc60(a1);
        return as_f32((uint32_t)v8) * v7;
    }
    if (a4 > 2) {
        v7 = 0.0f;
        v8 = sub_14504fc60(a1);
        return as_f32((uint32_t)v8) * v7;
    }
    v7 = 1.0f;
    v8 = sub_14504fc60(a1);
    return as_f32((uint32_t)v8) * v7;
}

float sub_141256370(struct s_14504fc60_0 *a1)
{
    float v1;

    v1 = as_f32((uint32_t)sub_14504fc60(a1)) * 6.0f;
    return v1;
}

uint64_t sub_141256390(uint32_t a1, void *a2)
{
    uint64_t v1, v5;
    void *v2, *v3;
    float v4, v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        if (a1 == 1) {
            v2 = a2;
        } else {
            v3 = a2 + 4;
            v4 = *(float_u *)a2;
            v2 = a2;
            v5 = ((uint64_t)a1 << 2) - 4;
            do {
                v6 = *(float_u *)v3;
                v2 = v6 > v4 ? v3 : v2;
                v3 = v3 + 4;
                v4 = f32_max_x86(v6, v4);
                v5 = v5 - 4;
            } while (v5 != 0);
        }
        v1 = ((uint64_t)v2 - (uint64_t)a2) >> 2;
    }
    return v1;
}

int32_t sub_1412563e0(uint32_t a1)
{
    void *v1;
    struct s_1412563e0_32 *v2;
    struct s_1412563e0_34 *v3;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412563e0_32 *)sub_144f3a100(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) != 0) {
        if (*(uint32_u *)(v2->f0x28_64 + 4) == 7) {
            return 1;
        }
        v3 = (struct s_1412563e0_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            return (uint32_t)(v3->f0x4_32 == 7);
        }
    }
    return 0;
}
