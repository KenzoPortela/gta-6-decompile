#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5ee30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_141d5ee30(struct s_141d5ee30_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8, v10;
    struct class_146661e20 *v9;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 240;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_146661e20;
                v7 = (uint64_t)v1 + 224 + v5;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 - 208);
                *(uint64_u *)(v6 + 24) = *(uint64_u *)(v7 - 200);
                *(uint64_u *)(v6 + 32) = *(uint64_u *)(v7 - 192);
                *(uint64_u *)(v6 + 40) = *(uint64_u *)(v7 - 184);
                *(uint128_t *)(v6 + 48) = *(uint128_t *)(v7 - 176);
                *(uint128_t *)(v6 + 64) = *(uint128_t *)(v7 - 160);
                *(uint128_t *)(v6 + 80) = *(uint128_t *)(v7 - 144);
                *(uint64_u *)(v6 + 96) = *(uint64_u *)(v7 - 128);
                *(uint8_t *)(v6 + 104) = *(uint8_t *)(v7 - 120);
                *(uint8_t *)(v6 + 105) = *(uint8_t *)(v7 - 119);
                *(uint32_u *)(v6 + 108) = *(uint32_u *)(v7 - 116);
                *(ptr_u *)(v6 + 112) = (void *)&g_146661e20;
                *(uint32_u *)(v6 + 128) = *(uint32_u *)(v7 - 96);
                *(uint64_u *)(v6 + 136) = *(uint64_u *)(v7 - 88);
                *(uint64_u *)(v6 + 144) = *(uint64_u *)(v7 - 80);
                *(uint64_u *)(v6 + 152) = *(uint64_u *)(v7 - 72);
                *(uint128_t *)(v6 + 160) = *(uint128_t *)(v7 - 64);
                *(uint128_t *)(v6 + 176) = *(uint128_t *)(v7 - 48);
                *(uint128_t *)(v6 + 192) = *(uint128_t *)(v7 - 32);
                *(uint64_u *)(v6 + 208) = *(uint64_u *)(v7 - 16);
                *(uint8_t *)(v6 + 216) = *(uint8_t *)(v7 - 8);
                *(uint8_t *)(v6 + 217) = *(uint8_t *)(v7 - 7);
                *(uint32_u *)(v6 + 220) = *(uint32_u *)(v7 - 4);
                *(uint32_u *)(v6 + 224) = *(uint32_u *)v7;
                *(uint8_t *)(v6 + 228) = *(uint8_t *)(v7 + 4);
            }
            v5 = v5 + 240;
            if (v4 * 240 == v5) break;
        }
    }
    if (a3 != a2) {
        v8 = v4 * 240;
        v9 = (struct class_146661e20 *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                v9->vt = (void *)&g_146661e20;
                v9->f0x10_32 = 0x1ffff;
                v9->f0x18_64 = 0;
                *(uint64_u *)((void *)v9 + 32) = 0xffffffff00000000;
                *(uint64_u *)((void *)v9 + 40) = 0xffffffff00000000;
                v9->f0x6c_32 = 0;
                *(v256_u *)((void *)v9 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v9 + 74) = v256(0, 0, 0, 0);
                v9->f0x70_64 = (uint64_t)&g_146661e20;
                v9->f0x80_32 = 0x1ffff;
                v9->f0x88_64 = 0;
                *(uint64_u *)((void *)v9 + 144) = 0xffffffff00000000;
                *(uint64_u *)((void *)v9 + 152) = 0xffffffff00000000;
                *(v256_u *)((void *)v9 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v9 + 186) = v256(0, 0, 0, 0);
                v9->f0xdc_64 = 0;
                v9->f0xe4_8 = 0;
            }
            v9 = (void *)v9 + 240;
            v10 = v10 - 240;
        } while (v10 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
