#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571e570.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1408febf0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140b57090.h"
#include "unsorted/140b60410.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d64990.h"
#include "unsorted/140ea7550.h"
#include "unsorted/140ec0300.h"
#include "unsorted/140ec0670.h"
#include "unsorted/140ec0690.h"
#include "unsorted/141125d10.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/1419fdc20.h"
#include "unsorted/141a1b690.h"
#include "unsorted/14458c8e0.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/144d34f80.h"
#include "unsorted/144d88030.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/145b86540.h"
#include "unsorted/145e577e0.h"
#include "unsorted/145f1bbd0.h"

void sub_14571e570(struct s_14571e570_0 *a1)
{
    void *v1;

    sub_14571eb00(a1);
    v1 = ((char *)((void *)a1)) + 192;
    a1->f0xb8_8 = 0;
    a1->f0xe0_64 = 0;
    sub_14571ec20(a1, ((struct s_14041fc70_0 *)(v1)));
    if (a1->f0xb8_8 == 1) {
        a1->f0xb8_8 = 0;
        a1->f0xe0_64 = 0;
    }
    sub_14041fc70(((struct s_14041fc70_0 *)(v1)));
    a1->f0xe0_64 = 0;
    return;
}

void sub_14571e5e0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_14571e5e0_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9, *v12;

    sub_14571e6a0(a1, a2);
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = a4 & v2;
    v4 = ((char *)((void *)v1)) + v3 * 24;
    v5 = ((char *)(v4)) + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v4)) + 32) = *(uint64_u *)a3;
    } else {
        v7 = ((char *)((void *)v1)) + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = ((char *)(v7)) + v8 * 24;
        } while (*(uint64_u *)v9 != -2);
        v10 = *(uint64_u *)(((char *)(v4)) + 24);
        if (v10 != v3) {
            v11 = v10;
            do {
                v12 = ((char *)(v7)) + v11 * 24;
                v11 = *(uint64_u *)v12;
            } while (v11 != v3);
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(((char *)(v9)) + 8) = v10;
            *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v4)) + 32);
            *(uint64_u *)v12 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(((char *)(v9)) + 8) = v3;
            *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v4)) + 32);
        }
        *(uint64_u *)(((char *)(v4)) + 32) = *(uint64_u *)a3;
        *(uint64_u *)v5 = v8;
    }
    *(uint64_u *)(((char *)(v4)) + 24) = v3;
    return;
}

void sub_14571e6a0(void *a1, uint64_t a2)
{
    struct s_14571e6a0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        sub_140ec0300(a1, ((void *)(a2)), ((void *)(8))); return;
    }
    v2 = v1->f0x8_64;
    if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
        sub_140ec0300(a1, ((void *)(a2)), ((void *)((v2 + 1) << 1))); return;
    }
    return;
}

void sub_14571e6e0(void *a1, void *a2, void *a3)
{
    struct s_14571e6e0_32 *v1, *v17, *v30;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v24, v31, v32, v33;
    void *v4, *v6, *v16, *v22, *v34, *v35, *v36;
    uint8_t v9;
    uint128_t v19, v21, v23, v25, v28;
    v256_t v20, v26, v27, v29;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 74;
        v17 = (struct s_14571e6e0_32 *)VCALL(v16, 14)(v16, a2, v7 * 24 + 16, &local_7c);
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = u128(0x1, 0x0);
        v22 = ((char *)((void *)v17)) + 16;
        v23 = u128(0x3, 0x2);
        v24 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v25 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v25 & 1) != 0) {
                *(uint64_u *)v22 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 24) = 0xfffffffffffffffe;
            }
            v26 = concat256_128(v23, v21);
            v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 72) = 0xfffffffffffffffe;
            }
            v29 = v_add64x4(v26, v256(0x4, 0x4, 0x4, 0x4));
            v21 = trunc128_256(v29);
            v22 = ((char *)(v22)) + 96;
            v23 = extract128_256(v29, 128);
            v24 = v24 - 4;
        } while (v24 != 0);
        v30 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v30 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v31 = v30->f0x8_64;
        v32 = 32;
        v33 = 0;
        do {
            v34 = (void *)(*(uint64_u *)a1 + v32);
            v35 = ((char *)(v34)) - 16;
            if (*(uint64_u *)v35 != -2) {
                sub_14458c8e0(&local_88, ((uint64_t)(a2)), v34, sub_140eafa70(((struct s_140eaf320_0 *)(*(uint64_u *)v34))));
                *(uint64_u *)v35 = 0xfffffffffffffffe;
            }
            v33 = v33 + 1;
            v32 = v32 + 24;
        } while (v33 <= v31);
        v36 = *(ptr_u *)&g_14abcc310;
        VCALL(v36, 12)(v36, *(uint64_u *)a1);
        v17 = (struct s_14571e6e0_32 *)local_88;
        *(ptr_u *)a1 = v17;
    }
    return;
}

void class_14631caf0::vf2(struct s_140eb34f0_0 *a2)
{
    float v1;
    uint32_t v2;
    uint32_t local_1c;

    if (a2 != NULL) {
        sub_140eb34f0(a2);
        a2->f0x0_32 = 3;
        a2->f0x4_32 = this->f0x14_32;
        a2->f0x8_32 = this->f0x18_32;
        a2->f0xc_f32 = this->f0xc_f32 * 100.0f;
        sub_140ec0670(&local_1c, this->f0x8_32);
        v1 = this->f0x10_f32;
        v2 = local_1c;
        a2->f0x10_32 = (ror32(v2, 16) & 0xff00ff) | ((f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1) * 255.0f), 0, 32)))) << 24) | (v2 & 0xff00));
        if (this->f0x21_8 == 1) {
            a2->f0x14_8 = a2->f0x14_8 | 0x20;
        }
    }
    return;
}

void sub_14571eb00(struct s_14571eb00_0 *a1)
{
    void *v1, *v5;
    struct s_14571eb00_32 *v2;
    struct s_14571eb00_33 *v3;
    uint8_t v4;
    struct s_1408febf0_0 *v6;
    struct s_14571eb00_34 *v7;
    uint32_t v8;
    uint8_t local_48[32];

    v1 = (void *)a1->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14571eb00_32 *)VCALL(v1, 8)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14571eb00_33 *)v2->f0x150_64;
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)local_48 = a1->f0xc0_32;
    *(uint64_u *)&local_48[8] = a1->f0xc8_64;
    *(uint128_u *)&local_48[16] = *(uint128_u *)(((char *)((void *)a1)) + 208);
    a1->f0xc0_32 = 0;
    v4 = a1->f0xb8_8;
    a1->f0xb8_8 = 0;
    a1->f0xe0_64 = 0;
    v5 = ((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2);
    v6 = ((struct s_1408febf0_0 *)(*(ptr_u *)(((char *)(v5)) + 16)));
    if (v6 == NULL) {
        v6 = ((struct s_1408febf0_0 *)(*(ptr_u *)(((char *)(v5)) + 8)));
    }
    v7 = (struct s_14571eb00_34 *)sub_1408febf0(((struct s_1408febf0_0 *)(((uint8_t)(uint64_t)v6 & 1) == 0 ? (uint64_t)v6 : (uint64_t)v6 - 1)));
    sub_144d882c0(((struct class_14663e700 *)(v7->f0xa0_64)), v3, ((struct class_14663e700 *)(v7)), ((struct s_140d5fa90_0 *)(local_48)));
    sub_14041fc70(((struct s_14041fc70_0 *)(((char *)((void *)a1)) + 192)));
    sub_140b60410(((char *)((void *)a1)) + 192, local_48);
    a1->f0xb8_8 = v4;
    v8 = *(uint32_u *)local_48;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    return;
}

void sub_14571ec20(struct s_14571ec20_0 *a1, struct s_14571ec20_1 *a2)
{
    uint64_t v1;
    struct s_14571ec20_33 *v2;
    struct s_140d64990_0 *v3;
    struct s_140d64990_1 *v4;
    void *v5, *v14;
    struct s_14571ec20_35 *v6;
    uint32_t v7, v8, v9, v11, v13, v15, v17, v18;
    struct s_14571ec20_34 *v10, *v12;
    struct s_14571ec20_37 *v16;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_78[4];
    uint8_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_28;

    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    v1 = a1->f0x10_64 + 536;
    v2 = ((struct class_146634c98 *)(*(ptr_u *)v1));
    local_a0 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v3 = (struct s_140d64990_0 *)sub_140d3d720(a1, ((struct s_14005c700_37 *)(&g_1467311a0)));
    v4 = (struct s_140d64990_1 *)sub_140d64a50(a1, a2->f0x0_32, ((struct class_14663e700 *)(a2->f0x10_64)));
    if ((uint8_t)sub_140d64990(v3, v4) == 0) {
        sub_141126550(((struct s_140aa0d40_1 *)(a2)), &local_58, &local_a0);
        if (local_58 == 1) {
            sub_145e577e0(&local_a0, ((void *)(&g_14678d164)), 1);
            sub_145f1bbd0(((struct s_1402bd670_32 *)(*(uint64_u *)(a1->f0x10_64 + 16))), &local_a0);
            v5 = (void *)a1->f0x38_64;
            VCALL(v5, 1)(v5, 1, *(uint64_u *)local_a0);
        }
    } else {
        v6 = (struct s_14571ec20_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)v1)), ((void *)("getStackTrace")), 13, 0);
        local_28 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_78)), &local_28);
        sub_140ea93a0(((struct s_140a869e0_0 *)(&local_58)), ((struct s_14059c4b0_33 *)(a1->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_78)));
        v7 = *(uint32_u *)local_78;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
            }
        }
        v8 = v6->f0x18_32;
        v6->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v6, __noarg);
        }
        v9 = a2->f0x0_32 & 0x1f;
        if (v9 != 12) {
            if (v9 == 0) goto L_b9;
            if (v9 == 10 && (v10 = ((struct s_140003ab0_36 *)(a2->f0x10_64)), v10->f0x8_64 + 128 == (uint64_t)v10)) goto L_b9;
        } else if (a2->f0x10_64 == 0) goto L_b9;
        sub_14571efd0(local_78, a1, ((uint64_t)(&local_58)), a2, ((uint64_t)(local_98)));
        if (*(uint8_t *)local_78 == 1) {
            sub_141126550(((struct s_140aa0d40_1 *)(local_98)), local_78, &local_a0);
            if (*(uint8_t *)local_78 != 1) goto L_b33;
        }
    L_b9:
        v11 = a2->f0x0_32 & 0x1f;
        if (v11 != 12) {
            if (v11 == 0 || (v11 == 10 && (v12 = ((struct s_140003ab0_36 *)(a2->f0x10_64)), v12->f0x8_64 + 128 == (uint64_t)v12))) goto L_14571eeb2;
        } else if (a2->f0x10_64 == 0) goto L_14571eeb2;
        if (*(uint32_u *)(local_a0 + 32) == 0) {
        L_14571eeb2:
            sub_141126550(((struct s_140aa0d40_1 *)(a2)), local_78, &local_a0);
            if (*(uint8_t *)local_78 != 1) goto L_b33;
        }
        v13 = local_48;
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_48)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
            }
        }
        sub_140a86af0(local_50);
        v14 = (void *)a1->f0x38_64;
        VCALL(v14, 1)(v14, 1, *(uint64_u *)local_a0);
        goto L_b17;
    L_b33:
        v15 = local_48;
        if ((v15 & 0x1e) >= 10) {
            if ((v15 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_48)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
            }
        }
        sub_140a86af0(local_50);
    }
L_b17:
    v16 = (struct s_14571ec20_37 *)local_a0;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v16, __noarg);
    }
    v18 = *(uint32_u *)local_98;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    return;
}

void sub_14571ef40(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2, v3;
    uint32_t local_14;

    v1 = (void *)sub_140ec0690(((struct s_140ec0690_0 *)(*(uint64_u *)(((char *)(a1)) - 24))));
    if (v1 != NULL) {
        v2 = a2 - 1;
        if (v2 > 2) {
            v3 = 4096;
        } else {
            v3 = *(uint32_u *)(g_14663fd18 + ((uint64_t)v2 << 2));
        }
        local_14 = v3;
        sub_14571ef90(v1, &local_14, __noarg, a3);
    }
    return;
}

void sub_14571ef90(void *a1, void *a2, ...)
{
    uint64_t r9;
    uint8_t local_c[12];
    uint64_t shadow_3;

    shadow_3 = r9;
    *(ptr_u *)&local_c[4] = &shadow_3;
    *(uint32_u *)local_c = *(uint32_u *)a2;
    VCALL(a1, 1)(a1, local_c, "%s", &shadow_3);
    return;
}

void sub_14571efd0(void *a1, struct s_14571efd0_1 *a2, uint64_t a3, struct s_14571efd0_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v12;
    void *v2;
    uint8_t v4;
    uint32_t v5, v8, v9, v10, v11, v14, v15;
    struct s_14571efd0_35 *v6;
    struct s_14571efd0_36 *v7;
    struct s_14571efd0_34 *v13;
    uint8_t local_98[24];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a5;
    if ((a4->f0x0_32 & 0x1f) == 12) {
        v2 = (void *)a4->f0x10_64;
        if (v2 != NULL) {
            VCALL(v2, 10)(v2, a1, a3, v1, 0, 0);
            return;
        }
    }
    *(uint64_u *)&local_58[8] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)local_58 = 0;
    sub_1405961f0(((struct s_1405961f0_0 *)(local_68)), a2, a4, ((void *)(a3)), 2);
    if ((*(uint8_t *)local_58 & 0x1f) != 0) {
        v3 = *(uint64_u *)local_68;
        if (v3 != 2 && ((v3 < 2) & (uint8_t)v3) == 0) {
            *(uint32_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 0;
            sub_140596160(local_68, local_78, a2, ((struct s_140dc9340_0 *)(local_98)), 1);
            v4 = *(uint8_t *)local_78;
            if (v4 != 1) {
                *(uint8_t *)a1 = 0;
            } else {
                v5 = *(uint32_u *)local_98 & 0x1f;
                if (v5 != 0) {
                    if (v5 == 10) {
                        v6 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_98[16]));
                        if (v6->f0x8_64 + 128 == (uint64_t)v6) goto L_14571f243;
                    } else if (v5 == 12 && *(uint64_u *)&local_98[16] == 0) goto L_14571f243;
                    *(uint32_u *)local_78 = 0;
                    sub_1411feaf0(a2, ((struct s_1411feaf0_1 *)(local_98)), ((uint64_t)(a4)), ((struct s_140596330_34 *)(v1)), ((uint64_t)(local_78)), 0, 0, 1);
                    goto L_b24;
                }
            L_14571f243:
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_78)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
                sub_1445df7b0(a2, local_78);
                v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[8]));
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_140d0a190(v7, __noarg);
                }
            }
        L_b24:
            v9 = *(uint32_u *)local_98;
            if ((v9 & 0x1e) >= 10) {
                if ((v9 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
                }
            }
            if (v4 != 0) {
                *(uint8_t *)a1 = a2->f0xb8_8 ^ 1;
                goto L_b19;
            }
            goto L_b19;
        }
    }
    v10 = a4->f0x0_32;
    if ((*(uint8_t *)(((char *)(sub_1453f0c50(a2, v10, ((void *)(a4->f0x10_64))))) + 136) & 2) == 0) {
        v11 = v10 & 0x1f;
        if (v11 > 4 && v11 != 10) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_98)), 1069, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
            sub_145b86540(a2, local_98);
            v12 = (uint64_t)local_98;
            goto L_b16;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_98)), 1006, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    sub_1445df7b0(a2, local_98);
    v12 = (uint64_t)local_98;
L_b16:
    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v12 + 8)));
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 != 1) {
        *(uint8_t *)a1 = a2->f0xb8_8 ^ 1;
    } else {
        sub_140d0a190(v13, __noarg);
        *(uint8_t *)a1 = a2->f0xb8_8 ^ 1;
    }
L_b19:
    v15 = *(uint32_u *)local_58;
    if ((v15 & 0x1e) < 10) {
        return;
    }
    if ((v15 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        return;
    }
    sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
    return;
}
