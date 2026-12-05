#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ad9a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1407db570.h"
#include "unsorted/140c192b0.h"
#include "unsorted/14230f020.h"
#include "unsorted/1423ad7c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1423ad9a0(struct s_1423ad9a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    int32_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    v1 = a7;
    v2 = a1->f0x13c_32;
    sub_1423ada50(local_30, a2, a3, a4, a5, a6);
    if (v2 >= v1) {
        if (v1 == -1) {
            if (a1->f0x255_8 != 1) {
                sub_1423adcd0(a1, local_30);
            } else {
                v3 = (uint32_t)(v2 - 2);
                sub_1423adab0(a1, local_30, v3);
            }
        } else {
            v4 = (uint32_t)v1;
            sub_1423adab0(a1, local_30, v4);
        }
        if (a1->f0x255_8 == 1) {
            sub_1423add70(a1, 2);
        }
    }
    sub_144fb0750(*(uint64_u *)&local_30[8]);
    sub_144fb0750(*(uint64_u *)local_30);
    return;
}

struct s_1423ada50_0 *sub_1423ada50(struct s_1423ada50_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = sub_144fb5bf0(a2, 0xffffffff);
    a1->f0x8_64 = sub_144fb5bf0(a3, 0xffffffff);
    a1->f0x10_8 = a4;
    a1->f0x11_8 = v1;
    a1->f0x12_8 = v2;
    return a1;
}

void sub_1423adab0(struct s_1423adab0_0 *a1, struct s_1423adab0_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v7, *v8, *v12, *v13, *v17;
    uint32_t v2, v4;
    uint64_t v3, v5, v10, v16;
    struct s_1423adab0_32 *v9, *v11;
    uint16_t v14;
    uint8_t v15;
    uint16_t local_48;
    uint8_t local_46;

    v1 = (void *)a1->f0x140_64;
    v2 = a1->f0x13c_32;
    if (v2 != (uint32_t)a3) {
        v3 = (uint32_t)a3;
        if (v2 != a1->f0x138_32) {
            v4 = v2;
        } else {
            sub_1423addb0((void *)a1 + 312, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v4 = a1->f0x13c_32;
            v1 = (void *)a1->f0x140_64;
        }
        v5 = v4;
        v6 = v1 + v3 * 24;
        v7 = v1 + v5 * 24;
        if (v1 != NULL) {
            v8 = v1 + (uint64_t)(v4 - 1) * 24;
            *(uint64_u *)v7 = sub_144fb5bf0(*(uint64_u *)v8, 0xffffffff);
            *(uint64_u *)(v7 + 8) = sub_144fb5bf0(*(uint64_u *)(v8 + 8), 0xffffffff);
            *(uint16_u *)(v7 + 16) = *(uint16_u *)(v8 + 16);
            *(uint8_t *)(v7 + 18) = *(uint8_t *)(v8 + 18);
        }
        v9 = v7 - 24;
        if (v9 != v6) {
            v10 = (v3 << 3) + (v3 << 4) - ((v5 << 3) + (v5 << 4)) + 24;
            do {
                v11 = (void *)v9 - 24;
                sub_140c1b970(v9, *(uint64_u *)v11);
                sub_140c1b970((void *)v9 + 8, *(uint64_u *)((void *)v9 - 16));
                v9->f0x12_8 = *(uint8_t *)((void *)v9 - 6);
                v9->f0x10_16 = *(uint16_u *)((void *)v9 - 8);
                v9 = v11;
                v10 = v10 + 24;
            } while (v10 != 0);
        }
        a1->f0x13c_32 = a1->f0x13c_32 + 1;
        v12 = (void *)sub_144fb5bf0(a2->f0x0_64, 0xffffffff);
        v13 = (void *)sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
        v14 = a2->f0x10_16;
        local_48 = v14;
        v15 = a2->f0x12_8;
        local_46 = v15;
        sub_140c1b970(v6, v12);
        sub_140c1b970(v6 + 8, v13);
        *(uint8_t *)(v6 + 18) = v15;
        *(uint16_u *)(v6 + 16) = v14;
        sub_144fb0750(v13);
        sub_144fb0750(v12);
    } else {
        if (a1->f0x138_32 == (uint32_t)a3) {
            sub_1423addb0((void *)a1 + 312, ((uint32_t)a3 > 1 ? (uint32_t)a3 >> 1 : 1) + (uint32_t)a3);
            a3 = a1->f0x13c_32;
            v1 = (void *)a1->f0x140_64;
        }
        a1->f0x13c_32 = a3 + 1;
        if (v1 != NULL) {
            v16 = sub_144fb5bf0(a2->f0x0_64, 0xffffffff);
            v17 = v1 + (uint64_t)(uint32_t)a3 * 24;
            *(uint64_u *)v17 = v16;
            *(uint64_u *)(v17 + 8) = sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
            *(uint16_u *)(v17 + 16) = a2->f0x10_16;
            *(uint8_t *)(v17 + 18) = a2->f0x12_8;
        }
    }
    return;
}

int32_t sub_1423adcd0(struct s_1423adcd0_0 *a1, struct s_1423adcd0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    uint16_t v6;
    uint8_t v7;

    v1 = a1->f0x13c_32;
    if (v1 != a1->f0x138_32) {
        v2 = v1;
    } else {
        sub_1423addb0((void *)a1 + 312, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x13c_32;
    }
    v3 = (void *)a1->f0x140_64;
    a1->f0x13c_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = sub_144fb5bf0(a2->f0x0_64, 0xffffffff);
        v5 = v3 + (uint64_t)(uint32_t)v2 * 24;
        *(uint64_u *)v5 = v4;
        *(uint64_u *)(v5 + 8) = sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
        v6 = a2->f0x10_16;
        *(uint16_u *)(v5 + 16) = v6;
        v7 = a2->f0x12_8;
        *(uint8_t *)(v5 + 18) = v7;
        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    }
    return v2;
}

void sub_1423add70(struct s_1423add70_0 *a1, uint32_t a2)
{
    sub_14230f020(a1, a1->f0x13c_32);
    if (a1->f0x124_32 != a2) {
        a1->f0x124_32 = a2;
        VCALL(a1, 5)(a1, a2); return;
    }
    return;
}

void sub_1423addb0(struct s_1423addb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v9, v11;
    uint32_t v3;
    void *v4, *v7, *v10;
    uint64_t local_40;

    v1 = a2;
    sub_144fc9930(&local_40, 0);
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    sub_144fd9d80(local_40);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v4 + 16 + v6;
                *(uint64_u *)v7 = sub_144fb5bf0(*(uint64_u *)(v8 - 16), 0xffffffff);
                *(uint64_u *)(v7 + 8) = sub_144fb5bf0(*(uint64_u *)(v8 - 8), 0xffffffff);
                *(uint16_u *)(v7 + 16) = *(uint16_u *)v8;
                *(uint8_t *)(v7 + 18) = *(uint8_t *)(v8 + 2);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v9 = 0;
        do {
            v10 = v4 + v9;
            sub_144fb0750(*(uint64_u *)(v10 + 8));
            sub_144fb0750(*(uint64_u *)v10);
            v9 = v9 + 24;
        } while (v5 != v9);
    }
    v11 = a1->f0x8_64;
    sub_144fc9930(&local_40, 0);
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    sub_144fd9d80(local_40);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
