#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea4da0.h"
#include "unsorted/140003730.h"
#include "unsorted/140071a10.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1438d23c0.h"

void sub_144ea4da0(struct s_144ea4da0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    a1->f0x18_32 = v1 - 1;
    if (v1 == 1) {
        sub_144ea4db0(a1); return;
    }
    return;
}

void sub_144ea4db0(struct s_144ea4db0_0 *a1)
{
    uint64_t rax;
    uint16_t v1, v2, v4, v5, v8, v10, v11, v17, v18;
    uint32_t v3, v19, v20, v21;
    uint64_t v6, v7, v12, v13, v15, v16;
    bool v9;
    void *v14;

    v1 = a1->f0x10_16;
    v2 = a1->f0x14_16;
    if (v1 != v2) {
        v3 = v1;
        for (;;) {
            v4 = *(uint16_u *)&g_1499759d6;
            v5 = *(uint16_u *)&g_1499759d2;
            for (;;) {
                v6 = v5;
                v7 = (v6 + 1) % v4;
                v8 = *(uint16_u *)&g_1499759d2;
                v9 = v5 == v8;
                *(uint16_u *)&g_1499759d2 = v9 ? (uint16_t)v7 : v8;
                v10 = v9 ? v6 : (uint64_t)v8;
                if (v5 != v10) {
                    v5 = v10;
                } else {
                    break;
                }
            }
            if (*(uint16_u *)&g_1499759d0 == (uint16_t)v7) {
                __trap("bp");
            }
            v11 = ((uint32_t)v7 != 0 ? (uint32_t)v7 : (uint32_t)v4) - 1;
            v12 = (uint64_t)(uint16_t)v3 * 168 + a1->f0x0_64;
            v13 = (uint64_t)v11 * 168 + *(uint64_u *)&g_1499759c0;
            if (v12 != v13) {
                v14 = (void *)(v13 + 160);
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    ((fn_t)v15)((v13 + 15) & 0xfffffffffffffff0, v7, v6, 0);
                }
                v16 = *(uint64_u *)(v12 + 152);
                if (v16 != 0) {
                    ((fn_t)v16)((v13 + 15) & 0xfffffffffffffff0, (v12 + 15) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v13 + 144) = *(uint64_u *)(v12 + 144);
                *(uint64_u *)(v13 + 152) = v16;
                *(uint64_u *)v14 = *(uint64_u *)(v12 + 160);
            }
            do {
                v17 = *(uint16_u *)&g_1499759d4;
                *(uint16_u *)&g_1499759d4 = v11 == v17 ? (uint16_t)v7 : v17;
            } while (v11 != v17);
            v18 = a1->f0x16_16;
            v19 = v3 + 1;
            v20 = (uint16_t)v19 < v18 ? 0 : (uint32_t)v18;
            v21 = v19 - v20;
            if ((uint16_t)v21 == v2) break;
            rax = v20;
            v3 = v21;
        }
    }
    if (v2 != a1->f0x14_16) {
        __trap("bp");
    }
    a1->f0x10_16 = 0;
    a1->f0x12_16 = 0;
    a1->f0x14_16 = 0;
    sub_144ea4f10(a1); return;
}

void sub_144ea4f10(uint64_t a1)
{
    *(uint64_u *)&g_149975a08 = *(uint64_u *)&g_149975a08 | ((uint64_t)1 << ((uint8_t)(((uint32_t)a1 + 0xb668ac40) >> 5) & 0x3f));
    return;
}
