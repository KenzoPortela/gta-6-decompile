#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efe520.h"
#include "unsorted/141ed0060.h"
#include "unsorted/1450c00c0.h"

int8_t sub_145efe520(void *a1)
{
    uint64_t rdx;
    uint16_t v1, v2, v5, v12, v15, v17, v18;
    uint32_t v3, v6, v14, v19, v21;
    void *v4, *v13, *v16, *v20;
    uint64_t v7, v8, v9, v11, v22, v23;
    bool v10, v24;

    v1 = *(uint16_u *)&g_1498cc682;
    if (v1 != 0xffff) {
        *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_1498cc670 + v1 * *(uint32_u *)&g_1498cc67c);
        v2 = *(uint16_u *)&g_1498cc682;
        v3 = *(uint32_u *)&g_1498cc67c;
        v4 = *(ptr_u *)&g_1498cc670;
        v5 = *(uint16_u *)(*(uint64_u *)&g_1498cc688 + ((uint64_t)v2 << 1));
        v6 = v2 * v3;
        v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
        v8 = *(uint64_u *)&g_1498cc668;
        for (;;) {
            *(uint16_u *)(v4 + v6) = (uint16_t)(v8 >> 32);
            v9 = *(uint64_u *)&g_1498cc668;
            v10 = v8 == v9;
            *(uint64_u *)&g_1498cc668 = v10 ? (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000) : v9;
            v11 = v10 ? v8 : v9;
            if (v8 == v9) {
                *(uint16_u *)&g_1498cc682 = v5;
                return 1;
            }
            v8 = v11;
        }
    }
    v12 = *(uint16_u *)&g_1498cc680;
    *(uint16_u *)&g_1498cc680 = 0xffff;
    if (v12 != 0xffff) {
        v13 = *(ptr_u *)&g_1498cc688;
        v14 = (rdx & 0xffffffffffff0000) | v12;
        v15 = 0xffff;
        for (;;) {
            v16 = v13 + ((uint64_t)(uint16_t)v14 << 1);
            v17 = *(uint16_u *)v16;
            *(uint16_u *)v16 = v15;
            if (v17 != 0xffff) {
                v15 = v14;
                v14 = v17;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_1498cc682 = v14;
        *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_1498cc670 + (uint16_t)v14 * *(uint32_u *)&g_1498cc67c);
        v18 = *(uint16_u *)&g_1498cc682;
        v19 = *(uint32_u *)&g_1498cc67c;
        v20 = *(ptr_u *)&g_1498cc670;
        v5 = *(uint16_u *)(*(uint64_u *)&g_1498cc688 + ((uint64_t)v18 << 1));
        v21 = v18 * v19;
        v22 = (uint64_t)(uint16_t)(v21 / v19) << 32;
        v11 = *(uint64_u *)&g_1498cc668;
        for (;;) {
            *(uint16_u *)(v20 + v21) = (uint16_t)(v11 >> 32);
            v23 = *(uint64_u *)&g_1498cc668;
            v24 = v11 == v23;
            *(uint64_u *)&g_1498cc668 = v24 ? (uint32_t)(v11 + 1) | v22 | ((v11 & 0xffff000000000000) + 0x1000000000000) : v23;
            v11 = v24 ? v11 : v23;
            if (v24) {
                *(uint16_u *)&g_1498cc682 = v5;
                return 1;
            }
        }
    }
    return 0;
}
