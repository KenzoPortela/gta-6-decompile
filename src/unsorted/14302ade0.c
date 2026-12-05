#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302ade0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/14300e070.h"
#include "unsorted/144d9a260.h"

void sub_14302ade0(void)
{
    struct s_14302ade0_32 *v1;
    uint32_t v2, v8, v9;
    uint64_t v3, v6;
    struct s_14302ade0_33 *v4, *v10;
    void *v5;
    struct s_14302ade0_34 *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000cf;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 207) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b6:
        if (v4->f0x94_32 == -1) break;
        sub_14302af00(v4);
        v7 = *(ptr_u *)&g_14abcd238;
        v8 = v7->f0x4_32;
        v9 = v4->f0x94_32 + 1;
        for (;;) {
            if (v9 >= v8) break;
            v10 = (struct s_14302ade0_33 *)(v7->f0x8_64 + (uint64_t)v9 * 192);
            if (v10->f0x90_32 == v4->f0x90_32) {
                v4 = v10;
                goto continue_b6;
            }
            v9 = v9 + 1;
        }
        v4 = (void *)v7 + 96;
    }
    return;
}

void sub_14302af00(void *a1)
{
    uint16_t v1, v12, v15;
    void *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v14;
    uint64_t v3, v5, v6, v13;

    v1 = *(uint16_u *)&g_147f035a8;
    v2 = *(ptr_u *)&g_147f035a0;
    if (v1 != *(uint16_u *)&g_147f035b0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, (v5 + 128) * 3);
        if (v1 != 0) {
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = v2 + v6;
                    *(uint8_t *)v7 = *(uint8_t *)v8;
                    v9 = v8 + 8;
                    *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                    v10 = v8 + 16;
                    *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                    *(uint64_u *)v9 = 0;
                    *(uint32_u *)v10 = 0;
                    *(uint8_t *)v8 = 1;
                }
                v6 = v6 + 24;
            } while (v5 + ((uint64_t)v1 << 4) != v6);
        }
        v11 = v4 + (uint64_t)v1 * 24;
        if (v4 != NULL) {
            *(uint64_u *)(v11 + 8) = 0;
            *(uint32_u *)(v11 + 16) = 0;
            *(uint8_t *)v11 = 1;
        }
        *(uint64_u *)(v11 + 32) = 0;
        *(uint32_u *)(v11 + 40) = 0;
        *(uint8_t *)(v11 + 24) = 1;
        *(uint64_u *)(v11 + 56) = 0;
        *(uint32_u *)(v11 + 64) = 0;
        *(uint8_t *)(v11 + 48) = 1;
        *(uint64_u *)(v11 + 80) = 0;
        *(uint32_u *)(v11 + 88) = 0;
        *(uint8_t *)(v11 + 72) = 1;
        *(uint64_u *)(v11 + 104) = 0;
        *(uint32_u *)(v11 + 112) = 0;
        *(uint8_t *)(v11 + 96) = 1;
        *(uint64_u *)(v11 + 128) = 0;
        *(uint32_u *)(v11 + 136) = 0;
        *(uint8_t *)(v11 + 120) = 1;
        *(uint64_u *)(v11 + 152) = 0;
        *(uint32_u *)(v11 + 160) = 0;
        *(uint8_t *)(v11 + 144) = 1;
        *(uint64_u *)(v11 + 176) = 0;
        *(uint32_u *)(v11 + 184) = 0;
        *(uint8_t *)(v11 + 168) = 1;
        *(uint64_u *)(v11 + 200) = 0;
        *(uint32_u *)(v11 + 208) = 0;
        *(uint8_t *)(v11 + 192) = 1;
        *(uint64_u *)(v11 + 224) = 0;
        *(uint32_u *)(v11 + 232) = 0;
        *(uint8_t *)(v11 + 216) = 1;
        *(uint64_u *)(v11 + 248) = 0;
        *(uint32_u *)(v11 + 256) = 0;
        *(uint8_t *)(v11 + 240) = 1;
        *(uint64_u *)(v11 + 272) = 0;
        *(uint32_u *)(v11 + 280) = 0;
        *(uint8_t *)(v11 + 264) = 1;
        *(uint64_u *)(v11 + 296) = 0;
        *(uint32_u *)(v11 + 304) = 0;
        *(uint8_t *)(v11 + 288) = 1;
        *(uint64_u *)(v11 + 320) = 0;
        *(uint32_u *)(v11 + 328) = 0;
        *(uint8_t *)(v11 + 312) = 1;
        *(uint64_u *)(v11 + 344) = 0;
        *(uint32_u *)(v11 + 352) = 0;
        *(uint8_t *)(v11 + 336) = 1;
        *(uint64_u *)(v11 + 368) = 0;
        *(uint32_u *)(v11 + 376) = 0;
        *(uint8_t *)(v11 + 360) = 1;
        v12 = *(uint16_u *)&g_147f035b0;
        if (v12 != 0) {
            v13 = 0;
            do {
                v14 = v2 + v13;
                v15 = *(uint16_u *)(v14 + 18);
                if (v15 != 0) {
                    sub_14300e0e0(*(uint64_u *)(v14 + 8), v15);
                }
                v13 = v13 + 24;
            } while ((uint64_t)((uint32_t)v12 << 3) * 3 != v13);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v3 = *(uint16_u *)&g_147f035a8;
        *(uint16_u *)&g_147f035b0 = v1 + 16;
        *(ptr_u *)&g_147f035a0 = v4;
    }
    *(uint16_u *)&g_147f035a8 = v3 + 1;
    sub_14302b150(a1, v4 + (uint64_t)(uint16_t)v3 * 24); return;
}

void sub_14302b150(void *a1, void *a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_14302b1b0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(ptr_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, "zmt", local_98);
    return;
}

void sub_14302b1b0(struct s_14302b1b0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a9c550;
    return;
}

int32_t sub_14302b1d0(void)
{
    uint64_t v1, v2, v3, v7;
    void *v4, *v6, *v8;
    uint16_t v5, v9;

    if (*(uint16_u *)&g_147f035a8 != 0) {
        v1 = 18;
        v2 = 0;
        do {
            v3 = *(uint64_u *)&g_147f035a0 + v1;
            v4 = (void *)(v3 - 10);
            sub_14300e0e0(*(uint64_u *)v4, *(uint16_u *)v3);
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(v3 - 2) = 0;
            *(uint8_t *)(v3 - 18) = 1;
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < *(uint16_u *)&g_147f035a8);
    }
    v5 = *(uint16_u *)&g_147f035b0;
    v6 = *(ptr_u *)&g_147f035a0;
    if (v5 != 0) {
        v7 = 0;
        do {
            v8 = v6 + v7;
            v9 = *(uint16_u *)(v8 + 18);
            if (v9 != 0) {
                sub_14300e0e0(*(uint64_u *)(v8 + 8), v9);
            }
            v7 = v7 + 24;
        } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v7);
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147f035a0 = 0;
    *(uint16_u *)&g_147f035a8 = 0;
    *(uint16_u *)&g_147f035b0 = 0;
    return 0;
}

int8_t sub_14302b290(void)
{
    sub_14302ade0();
    return 1;
}
