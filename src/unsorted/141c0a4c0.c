#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c0a4c0.h"
#include "unsorted/140117f00.h"
#include "unsorted/140196350.h"
#include "unsorted/141026440.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

void sub_141c0a4c0(void *a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v15, v17, v18;
    uint64_t v3, v13;
    void *v4, *v6, *v14, *v16;
    uint32_t local_128;

    v1 = *(uint32_u *)&g_14abcc4c4;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x684571bb % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
    } else {
        v4 = *(ptr_u *)&g_14abcc538;
        v5 = v2;
        for (;;) {
            v6 = v4 + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == 0x684571bb) break;
            v7 = *(uint32_u *)(v6 + 8);
            if (v7 == -1) {
                v3 = 0x3fffff;
                goto L_b7;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 4);
        if (v8 == -1) {
            v3 = 0x3fffff;
        } else {
            v3 = ((v1 & 0x3f) << 22) | (v8 & 0x3fffff);
        }
    }
L_b7:
    sub_1451d0a60(&local_128, v3, v1);
    sub_144fefc40(a1 + 328, local_128, (__clobbered_r8 & 0xffffffffffff0000) | 20);
    v9 = 0;
    do {
        sub_144e4cc20(&local_128, "navmeshes_manifest%i", v9);
        v10 = *(uint32_u *)&g_14abcc4c4;
        v11 = (uint32_t)sub_144fc21d0(&local_128, 0);
        v12 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v11 % *(uint32_u *)&g_14abcc550) << 2));
        if (v12 == -1) {
            v13 = 0x3fffff;
            goto continue_b15;
        }
        v14 = *(ptr_u *)&g_14abcc538;
        v15 = v12;
        for (;;) {
            v16 = v14 + (uint64_t)v15 * 12;
            if (*(uint32_u *)v16 == v11) break;
            v17 = *(uint32_u *)(v16 + 8);
            if (v17 == -1) {
                v13 = 0x3fffff;
                goto continue_b15;
            }
            v15 = v17;
        }
        v18 = *(uint32_u *)(v16 + 4);
        if (v18 == -1) {
            v13 = 0x3fffff;
        } else {
            v13 = ((v10 & 0x3f) << 22) | (v18 & 0x3fffff);
        }
    continue_b15:
        sub_141c0a610(a1 + 280, v13, v10, (__clobbered_r9 & 0xffffffffffff0000) | 20);
        v9 = v9 + 1;
    } while (v9 != 10);
    return;
}

void sub_141c0a610(struct s_141c0a610_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint32_t local_1c;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = (void *)a1 + ((uint64_t)v1 << 2) + 8;
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)v2 = 0xfffffff;
        sub_1451d0a60(&local_1c, a2, a3);
        sub_144fefc40(v2, local_1c, a4);
    }
    return;
}

void sub_141c0a660(struct class_1461fd4e0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v9, v10;
    uint64_t v5;
    void *v6, *v8;
    uint8_t local_128[256];

    v1 = 0;
    do {
        sub_144e4cc20(local_128, "spatial_manifest%i", v1);
        v2 = *(uint32_u *)&g_14abcc4c4;
        v3 = (uint32_t)sub_144fc21d0(local_128, 0);
        v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v3 % *(uint32_u *)&g_14abcc550) << 2));
        if (v4 == -1) {
            v5 = 0x3fffff;
            goto continue_b8;
        }
        v6 = *(ptr_u *)&g_14abcc538;
        v7 = v4;
        for (;;) {
            v8 = v6 + (uint64_t)v7 * 12;
            if (*(uint32_u *)v8 == v3) break;
            v9 = *(uint32_u *)(v8 + 8);
            if (v9 == -1) {
                v5 = 0x3fffff;
                goto continue_b8;
            }
            v7 = v9;
        }
        v10 = *(uint32_u *)(v8 + 4);
        if (v10 == -1) {
            v5 = 0x3fffff;
        } else {
            v5 = ((v2 & 0x3f) << 22) | (v10 & 0x3fffff);
        }
    continue_b8:
        sub_141c0a610((void *)a1 + 240, v5, v2, (__clobbered_r9 & 0xffffffffffff0000) | 23);
        v1 = v1 + 1;
    } while (v1 != 10);
    return;
}
