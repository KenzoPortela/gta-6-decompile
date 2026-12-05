#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a4a50.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140c81290.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145764020.h"

void sub_1414a4a50(void *a1)
{
    uint16_t v1, v4, v11;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v12;
    void *v9;
    uint8_t local_38[28];

    sub_1414a5070();
    sub_1414a50f0();
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[24] = 0;
    if ((uint8_t)sub_145764020(a1, local_38) != 0) {
        v1 = *(uint16_u *)&local_38[8];
        if (v1 != 0) {
            v2 = 8;
            v3 = 0;
            v4 = v1;
            do {
                v5 = *(uint64_u *)local_38 + v2;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_1414a4c30(*(uint32_u *)(v5 - 8), v6);
                    v4 = *(uint16_u *)&local_38[8];
                }
                v3 = v3 + 1;
                v2 = v2 + 16;
            } while (v3 < v4);
        }
        if (*(uint16_u *)&local_38[24] != 0) {
            v7 = 0;
            do {
                v8 = *(uint64_u *)&local_38[16] + v7 * 24;
                sub_1414a4e20(*(uint32_u *)v8);
                v9 = (void *)(v8 + 16);
                if (*(uint16_u *)v9 == 0) goto continue_b11;
                v10 = 0;
                do {
                    sub_1414a4b50(*(uint32_u *)v8, *(uint64_u *)(*(uint64_u *)(v8 + 8) + (v10 << 3)));
                    v10 = v10 + 1;
                } while (v10 < *(uint16_u *)v9);
            continue_b11:
                v7 = v7 + 1;
            } while (v7 < *(uint16_u *)&local_38[24]);
        }
    }
    v11 = *(uint16_u *)&local_38[26];
    if (v11 != 0) {
        sub_1414a5010(*(uint64_u *)&local_38[16], v11);
    }
    if (*(uint16_u *)&local_38[10] != 0) {
        v12 = *(uint64_u *)local_38;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_1414a4b50(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v7;
    struct s_1414a4b50_32 *v2;
    uint64_t v4;
    void *v5, *v8;

    v1 = *(uint32_u *)&g_147c228b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147c228a8 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_1414a4b8a;
        sub_14135ee10(a2);
        v3 = v2->f0xc_32;
        if (v3 != v2->f0x8_32) {
            v4 = v3;
            v5 = (void *)v2->f0x10_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            if (v6 < 2) {
                v7 = v3;
                v5 = (void *)v2 + 24;
            } else {
                v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
                v7 = v2->f0xc_32;
            }
            if (v7 != 0) {
                memcpy(v5, v2->f0x10_64, (uint64_t)v7 << 3);
            }
            v8 = (void *)v2->f0x10_64;
            if (((v8 == NULL) | ((uint64_t)v2 + 24 == (uint64_t)v8)) == 0) {
                sub_144d9c130(v8);
            }
            v2->f0x10_64 = (uint64_t)v5;
            v2->f0x8_32 = v6;
            v4 = v2->f0xc_32;
        }
        v2->f0xc_32 = v4 + 1;
        *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
        break;
    continue_1414a4b8a:
        v2 = (struct s_1414a4b50_32 *)v2->f0x20_64;
    }
    return;
}

void sub_1414a4c30(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v8, v11, v13, v19;
    int32_t v2;
    void *v3, *v12, *v18, *v20;
    v256_t v4, v5, v7;
    uint64_t v6, v14, v15, v21;
    uint8_t v9;
    struct s_1414a4c30_32 *v10;
    struct s_1414a4c30_33 *v16, *v17;
    struct s_1414a4c30_34 *v22;

    v1 = *(uint32_u *)&g_147c22898;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147c22898 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_147c22890 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v6 = 0;
            do {
                v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v6,   v3,   0,   trunc128_256(v7),   0,   extract128_256(v7, 128));
                v6 = v6 + 4;
            } while ((((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc) != v6);
        }
        *(uint8_t *)&g_147c228a7 = 1;
        v8 = v2;
        v9 = 0;
    } else {
        v3 = *(ptr_u *)&g_147c22890;
        v10 = *(ptr_u *)(v3 + ((uint64_t)(a1 % v1) << 3));
        for (; v10 != NULL; v10 = v10->f0x10_64) {
            if (v10->f0x0_32 == a1) {
                return;
            }
        }
        v8 = v1;
        v9 = *(uint8_t *)&g_147c228a7 == 0;
    }
    v11 = *(uint32_u *)&g_147c228a0 + 1;
    *(uint32_u *)&g_147c228a0 = v11;
    if (v11 != v8 || v9 != 0) {
        v12 = v3;
    } else {
        v13 = (uint32_t)sub_1400f6200(v8);
        v14 = (uint64_t)v13 << 3;
        v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        if (v8 != 0) {
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v3 + (v15 << 3));
                while (v16 != NULL) {
                    v17 = (struct s_1414a4c30_33 *)v16->f0x10_64;
                    v18 = v12 + ((uint64_t)(v16->f0x0_32 % v13) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v8);
        }
        *(uint32_u *)&g_147c22898 = v13;
        if (v3 == NULL) {
            v19 = v13;
        } else {
            sub_144d9c130(v3);
            v19 = *(uint32_u *)&g_147c22898;
        }
        *(ptr_u *)&g_147c22890 = v12;
        v8 = v19;
    }
    v20 = v12 + ((uint64_t)(a1 % v8) << 3);
    v21 = *(uint64_u *)v20;
    v22 = (struct s_1414a4c30_34 *)sub_144f97130(24);
    if (v22 != NULL) {
        v22->f0x0_32 = a1;
        v22->f0x8_64 = a2;
        v22->f0x10_64 = v21;
    }
    *(ptr_u *)v20 = v22;
    return;
}

void sub_1414a4e20(uint32_t a1)
{
    uint32_t v1, v8, v11, v13, v19;
    int32_t v2;
    void *v3, *v12, *v18, *v20;
    v256_t v4, v5, v7;
    uint64_t v6, v14, v15, v21;
    uint8_t v9;
    struct s_1414a4e20_32 *v10;
    struct s_1414a4e20_33 *v16, *v17;
    struct s_1414a4e20_34 *v22;

    v1 = *(uint32_u *)&g_147c228b0;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147c228b0 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_147c228a8 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v6 = 0;
            do {
                v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v6,   v3,   0,   trunc128_256(v7),   0,   extract128_256(v7, 128));
                v6 = v6 + 4;
            } while ((((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc) != v6);
        }
        *(uint8_t *)&g_147c228bf = 1;
        v8 = v2;
        v9 = 0;
    } else {
        v3 = *(ptr_u *)&g_147c228a8;
        v10 = *(ptr_u *)(v3 + ((uint64_t)(a1 % v1) << 3));
        for (; v10 != NULL; v10 = v10->f0x20_64) {
            if (v10->f0x0_32 == a1) {
                return;
            }
        }
        v8 = v1;
        v9 = *(uint8_t *)&g_147c228bf == 0;
    }
    v11 = *(uint32_u *)&g_147c228b8 + 1;
    *(uint32_u *)&g_147c228b8 = v11;
    if (v11 != v8 || v9 != 0) {
        v12 = v3;
    } else {
        v13 = (uint32_t)sub_1400f6200(v8);
        v14 = (uint64_t)v13 << 3;
        v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        if (v8 != 0) {
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v3 + (v15 << 3));
                while (v16 != NULL) {
                    v17 = (struct s_1414a4e20_33 *)v16->f0x20_64;
                    v18 = v12 + ((uint64_t)(v16->f0x0_32 % v13) << 3);
                    v16->f0x20_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v8);
        }
        *(uint32_u *)&g_147c228b0 = v13;
        if (v3 == NULL) {
            v19 = v13;
        } else {
            sub_144d9c130(v3);
            v19 = *(uint32_u *)&g_147c228b0;
        }
        *(ptr_u *)&g_147c228a8 = v12;
        v8 = v19;
    }
    v20 = v12 + ((uint64_t)(a1 % v8) << 3);
    v21 = *(uint64_u *)v20;
    v22 = (struct s_1414a4e20_34 *)sub_144f97130(40);
    if (v22 != NULL) {
        v22->f0x0_32 = a1;
        v22->f0x10_64 = (uint64_t)v22 + 24;
        v22->f0x8_64 = 1;
        v22->f0x20_64 = v21;
    }
    *(ptr_u *)v20 = v22;
    return;
}

void sub_1414a5010(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 18) == 0) goto continue_b4;
        v4 = *(uint64_u *)(v3 + 8);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b4:
        v2 = v2 + 24;
    } while ((v1 << 3) + (v1 << 4) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

uint64_t sub_1414a5070(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1414a5070_32 *v8, *v9;

    v1 = *(uint32_u *)&g_147c22898;
    v2 = *(uint32_u *)&g_147c228a0;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_147c228a0 = 0;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_147c22890;
    v5 = 0;
    v6 = v2;
    do {
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_1414a5070_32 *)v8->f0x10_64;
            sub_144d9c130(v8);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = *(ptr_u *)&g_147c22890;
    continue_b5:
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    *(uint32_u *)&g_147c228a0 = 0;
    return (uint64_t)v4;
}

uint64_t sub_1414a50f0(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4, *v9;
    uint64_t v5, v7;
    struct s_1414a50f0_32 *v8, *v10;

    v1 = *(uint32_u *)&g_147c228b0;
    v2 = *(uint32_u *)&g_147c228b8;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_147c228b8 = 0;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_147c228a8;
    v5 = 0;
    v6 = v2;
    do {
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 != NULL) {
            do {
                v9 = (void *)v8->f0x10_64;
                v10 = (struct s_1414a50f0_32 *)v8->f0x20_64;
                v8->f0xc_32 = 0;
                if ((uint64_t)v8 + 24 != (uint64_t)v9 && v9 != NULL) {
                    sub_144d9c130(v9);
                }
                sub_144d9c130(v8);
                v6 = v6 - 1;
                v8 = v10;
            } while (v8 != NULL);
            v4 = *(ptr_u *)&g_147c228a8;
        }
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    *(uint32_u *)&g_147c228b8 = 0;
    return (uint64_t)v4;
}
