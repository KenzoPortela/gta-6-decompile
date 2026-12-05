#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f838b0.h"
#include "unsorted/140004850.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/1400f2970.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/14019c160.h"
#include "unsorted/140260530.h"
#include "unsorted/1404246d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f83d90.h"
#include "unsorted/144f83f30.h"

void sub_144f838b0(struct s_144f838b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v10, v12, v13;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v9, *v11;
    uint64_t v5;
    uint32_t local_44;

    a1->f0xc_32 = 0;
    v1 = a1->f0x448_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x450_64;
        v3 = v2 + 40;
        v4 = v2;
        for (;;) {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 16;
                *(uint64_u *)v8 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = v6 + 152;
            } while (v5 != 16);
            v4 = v4 + 2448;
            if ((uint64_t)v4 == (uint64_t)v1 * 2448 + (uint64_t)v2) break;
            v3 = v3 + 2448;
        }
    }
    a1->f0x44c_32 = 0;
    sub_144f83a30((void *)a1 + 24);
    sub_144f83d90((void *)a1 + 1112);
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) != 1 || a2 == 0) {
        return;
    }
    a1->f0x2cc_32 = 0;
    a1->f0x2dc_32 = 0;
    v10 = a1->f0x41c_32;
    if (v10 == 0) {
        sub_144f83a10(a1);
        return;
    }
    v11 = (void *)a1->f0x420_64;
    v12 = v10;
    for (;;) {
        if (*(uint32_u *)v11 != -1) {
            sub_144e089a0(&local_44);
            v13 = v12 - 1;
            *(uint32_u *)v11 = local_44;
            a1->f0x41c_32 = v13;
            v12 = v13;
        }
        if (v12 == 0) break;
        v11 = v11 + 4;
    }
    sub_144f83a10(a1);
    return;
}

void sub_144f83a10(void *a1)
{
    *(uint8_t *)(a1 + 921) = 0;
    *(uint8_t *)(a1 + 745) = 0;
    *(uint8_t *)(a1 + 793) = 0;
    return;
}

void sub_144f83a30(struct s_144f83a30_0 *a1)
{
    sub_144f83a80(a1);
    sub_1400f25f0((void *)a1 + 240);
    if ((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 566)) != 0) {
        sub_144f83f30((void *)a1 + 16, 1);
    }
    a1->f0x2a8_8 = 0;
    return;
}

void sub_144f83a80(struct s_144f83a80_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v5, v6;
    struct s_144f83b50_0 *v3;
    struct s_144f83b20_0 *v7;

    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    do {
        v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        sub_144f83bf0(v3);
        sub_144f83b50(v3);
        v2 = v2 - 1;
    } while (v2 != -1);
    v4 = a1->f0x4_32 - 1;
    if (v4 < 0) {
        return;
    }
    v5 = (uint64_t)(uint32_t)v4 << 3;
    v6 = 1;
    for (;;) {
        v7 = *(ptr_u *)(a1->f0x8_64 + v5);
        sub_144f83cb0(v7);
        if ((uint8_t)sub_144f83b20(v7) != 0) {
            sub_1400f2970(a1, a1->f0x8_64 + v5);
        }
        if ((int64_t)((uint32_t)v4 + v6 - 1) > 0) {
            v5 = v5 - 8;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_144f83b20(struct s_144f83b20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + v2 + 100);
        if (v3 != 0) break;
        if (((uint64_t)v1 << 4) - 16 != v2) {
            v2 = v2 + 16;
        } else {
            break;
        }
    }
    return v3 == 0;
}

void sub_144f83b50(struct s_144f83b50_0 *a1)
{
    uint32_t v1, v2, v7, v9, v12, v14;
    int32_t v3;
    void *v4, *v5, *v8, *v10, *v11;
    struct s_144f83b50_32 *v6;
    struct s_144f83b50_33 *v13;

    for (;;) {
        v1 = a1->f0x64_32;
        v2 = v1;
        do {
            v3 = v2 - 1;
            if (v3 < 0) {
                return;
            }
            v4 = (void *)a1->f0x68_64;
            v5 = v4 + ((uint64_t)(uint32_t)v3 << 3);
            v6 = *(ptr_u *)v5;
            v2 = v3;
        } while ((int32_t)v6->f0x10_32 > 1);
        v7 = v1 - 1;
        if (v7 != (uint32_t)v3) {
            v8 = v4 + ((uint64_t)v7 << 3);
            *(uint64_u *)v5 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = v6->f0x10_32;
            v6->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                v10 = (void *)v6->f0x0_64;
                VTCALL(v10, 0)(v6, 1, v10, v4);
            }
        }
        v11 = (void *)a1->f0x68_64;
        v12 = a1->f0x64_32 - 1;
        a1->f0x64_32 = v12;
        v13 = *(ptr_u *)(v11 + ((uint64_t)v12 << 3));
        if (v13 == NULL) continue;
        v14 = v13->f0x10_32;
        v13->f0x10_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
}

void sub_144f83bf0(struct s_144f83bf0_0 *a1)
{
    void *v1, *v4;
    struct s_1400f2f00_0 *v2;
    uint32_t v3, v7;
    uint64_t v5;
    struct s_144f83bf0_32 *v6;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        *(uint64_u *)(v1 + 16) = 0x3f800000;
        *(uint64_u *)(v1 + 24) = 0;
        *(uint64_u *)(v1 + 32) = 0x3f80000000000000;
        *(uint64_u *)(v1 + 40) = 0;
        *(uint64_u *)(v1 + 48) = 0;
        *(uint64_u *)(v1 + 56) = 0x3f800000;
        *(uint128_t *)(v1 + 64) = 0;
    }
    v2 = (struct s_1400f2f00_0 *)a1->f0x50_64;
    if (v2 != NULL) {
        sub_1400f2f00(v2);
    }
    v3 = a1->f0xe4_32;
    if (v3 == 0) {
        a1->f0xe4_32 = 0;
        return;
    }
    v4 = (void *)a1->f0xe8_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if (v6 == NULL) goto continue_b7;
        v7 = v6->f0x10_32;
        v6->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b7:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    a1->f0xe4_32 = 0;
    return;
}

int32_t sub_144f83cb0(struct s_144f83cb0_0 *a1)
{
    uint32_t v1, v3, v12, v14, v17, v19;
    uint8_t v2, v20;
    uint64_t v4, v10;
    void *v5, *v8, *v9, *v13, *v15, *v16;
    int32_t v6;
    int64_t v7;
    struct s_144f83cb0_32 *v11;
    struct s_144f83cb0_33 *v18;

    v1 = a1->f0x5c_32;
    if (v1 < 2) {
        return v1;
    }
    v2 = 1;
    v3 = v1;
    do {
        v4 = (uint64_t)a1 + 96 + ((uint32_t)v2 << 4);
        v5 = (void *)(v4 + 4);
        v6 = *(uint32_u *)v5 - 1;
        if (v6 < 0) goto continue_b7;
        v7 = (uint64_t)(uint32_t)v6 + 1;
        for (;;) {
            v8 = (void *)(v4 + 8);
            v9 = *(ptr_u *)v8;
            v10 = (uint64_t)v9 + (v7 << 3) - 8;
            v11 = *(ptr_u *)v10;
            if ((int32_t)v11->f0x10_32 >= 2) goto continue_b5;
            v12 = *(uint32_u *)v5;
            if ((uint32_t)v7 != v12) {
                v13 = v9 + ((uint64_t)(v12 - 1) << 3);
                *(uint64_u *)v10 = *(uint64_u *)v13;
                *(uint64_u *)v13 = 0;
                v14 = v11->f0x10_32;
                v11->f0x10_32 = v14 - 1;
                if (v14 == 1) {
                    v15 = (void *)v11->f0x0_64;
                    VTCALL(v15, 0)(v11, 1, v15, (void *)v11 + 16);
                }
            }
            v16 = *(ptr_u *)v8;
            v17 = *(uint32_u *)v5 - 1;
            *(uint32_u *)v5 = v17;
            v18 = *(ptr_u *)(v16 + ((uint64_t)v17 << 3));
            if (v18 == NULL) goto continue_b5;
            v19 = v18->f0x10_32;
            v18->f0x10_32 = v19 - 1;
            if (v19 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
        continue_b5:
            if (v7 > 1) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
        v3 = a1->f0x5c_32;
    continue_b7:
        v20 = v2 + 1;
        v2 = v20;
    } while (v3 > v2);
    return v3;
}
