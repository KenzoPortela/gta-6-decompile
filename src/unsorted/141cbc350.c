#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cbc350.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/141cbc4d0.h"
#include "unsorted/144d9dab0.h"

void sub_141cbc350(struct s_141cbc350_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6, v14, v15;
    uint32_t v4, v8, v9, v12, v13;
    struct s_141cbc350_32 *v7;
    uint8_t v10;
    struct s_141cbc350_33 *v11;
    uint64_t local_48;

    sub_140004b40(&g_1478b1e78);
    if (a1 == NULL) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v1 = *(uint16_u *)&g_1478b2248;
    v2 = *(ptr_u *)&g_1478b2240;
    local_48 = v1;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + v3);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v9 = v7->f0x30_32;
                    v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
                }
            }
            if (v6 == (uint64_t)a1) {
                sub_144d9dab0(&g_1478b1e78); return;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    v10 = a1->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    if (v1 == *(uint16_u *)&g_1478b224a) {
        sub_141cbc4d0(&g_1478b2240, (uint64_t)v1 + 16, v1);
        v14 = *(uint16_u *)&g_1478b2248;
        v2 = *(ptr_u *)&g_1478b2240;
        v15 = v14;
    } else {
        v14 = v1;
        v15 = v1;
    }
    *(uint16_u *)&g_1478b2248 = (uint32_t)v14 + 1;
    *(uint32_u *)(v2 + (v15 << 2)) = v13;
    sub_144d9dab0(&g_1478b1e78); return;
}
