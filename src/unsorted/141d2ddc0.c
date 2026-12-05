#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2ddc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ad1be0.h"

void sub_141d2ddc0(struct s_141d2ddc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145ad1be0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = (uint64_t)v2 * 1920 + (uint64_t)v3;
    do {
        if (v5 == 0) goto continue_b26;
        v6 = 320;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)v4;
            if (v7 == 0) {
                v8 = (void *)(v5 + v6);
                *(v256_u *)(v8 - 288) = v256(0, 0, 0, 0);
                *(v256_u *)(v8 - 320) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint64_u *)v4;
            }
            if (v7 == 0) {
                v9 = (void *)(v5 + v6);
                *(v256_u *)(v9 - 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v9 - 256) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint64_u *)v4;
            }
            if (v7 == 0) {
                v10 = (void *)(v5 + v6);
                *(v256_u *)(v10 - 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v10 - 192) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint64_u *)v4;
            }
            if (v7 == 0) {
                v11 = (void *)(v5 + v6);
                *(v256_u *)(v11 - 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v11 - 128) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint64_u *)v4;
            }
            if (v7 == 0) {
                v12 = (void *)(v5 + v6);
                *(v256_u *)(v12 - 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v12 - 64) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint64_u *)v4;
            }
            if (v7 == 0) {
                v13 = (void *)(v5 + v6);
                *(v256_u *)(v13 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v13 = v256(0, 0, 0, 0);
            }
            v6 = v6 + 384;
        } while (v6 != 2240);
    continue_b26:
        v5 = v5 + 1920;
    } while (v5 != (uint64_t)a2 * 1920 + (uint64_t)v3);
    a1->f0x4_32 = a2;
    return;
}
