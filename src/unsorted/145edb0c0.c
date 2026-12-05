#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edb0c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1454b5490.h"

int8_t sub_145edb0c0(struct s_145edb0c0_0 *a1)
{
    uint64_t rdx;
    uint16_t v1, v2, v5, v7, v9, v12, v20;
    void *v3, *v6, *v11;
    uint32_t v4, v10, v13;
    uint64_t v8, v14, v15, v16, v18, v19;
    bool v17;

    v1 = *(uint16_u *)&g_1492ac72a;
    if (v1 == 0xffff) {
        v2 = *(uint16_u *)&g_1492ac728;
        *(uint16_u *)&g_1492ac728 = 0xffff;
        if (v2 == 0xffff) {
            return 0;
        }
        v3 = *(ptr_u *)&g_1492ac730;
        v4 = (rdx & 0xffffffffffff0000) | v2;
        v5 = 0xffff;
        for (;;) {
            v6 = v3 + ((uint64_t)(uint16_t)v4 << 1);
            v7 = *(uint16_u *)v6;
            *(uint16_u *)v6 = v5;
            if (v7 != 0xffff) {
                v5 = v4;
                v4 = v7;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1492ac72a = v4;
        v8 = *(uint64_u *)&g_1492ac718 + (uint16_t)v4 * *(uint32_u *)&g_1492ac724;
        a1->f0x8_32 = *(uint32_u *)(v8 + 8);
        a1->f0x0_64 = *(uint64_u *)v8;
        v9 = *(uint16_u *)&g_1492ac72a;
        v10 = *(uint32_u *)&g_1492ac724;
        v11 = *(ptr_u *)&g_1492ac718;
        v12 = *(uint16_u *)(*(uint64_u *)&g_1492ac730 + ((uint64_t)v9 << 1));
        v13 = v9 * v10;
        v14 = (uint64_t)(uint16_t)(v13 / v10) << 32;
        v15 = *(uint64_u *)&g_1492ac710;
        for (;;) {
            *(uint16_u *)(v11 + v13) = (uint16_t)(v15 >> 32);
            v16 = *(uint64_u *)&g_1492ac710;
            v17 = v15 == v16;
            *(uint64_u *)&g_1492ac710 = v17 ? (uint32_t)(v15 + 1) | (((v15 & 0xffff000000000000) | v14) + 0x1000000000000) : v16;
            v18 = v17 ? v15 : v16;
            if (v15 == v16) {
                *(uint16_u *)&g_1492ac72a = v12;
                return 1;
            }
            v15 = v18;
        }
    }
    v19 = *(uint64_u *)&g_1492ac718 + v1 * *(uint32_u *)&g_1492ac724;
    a1->f0x8_32 = *(uint32_u *)(v19 + 8);
    a1->f0x0_64 = *(uint64_u *)v19;
    v20 = *(uint16_u *)&g_1492ac72a;
    v12 = *(uint16_u *)(*(uint64_u *)&g_1492ac730 + ((uint64_t)v20 << 1));
    ((void (*)(FD_ANYARGS))sub_1454b5490)(&g_1492ac710, v20,   &v18);
    *(uint16_u *)&g_1492ac72a = v12;
    return 1;
}
