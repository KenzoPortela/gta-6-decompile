#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420356a0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14087f1f0.h"
#include "unsorted/144d9a260.h"

int32_t sub_1420356a0(void)
{
    struct s_1420356a0_32 *v1, *v3;
    uint32_t v2, v5, v6, v9;
    uint64_t v4, v7, v10, v15;
    struct s_1420356a0_33 *v8, *v14;
    void *v11, *v12, *v13;

    *(uint32_u *)&g_148d3bbe8 = 0;
    v1 = *(ptr_u *)&g_148d3b7e8;
    v2 = *(uint32_u *)&g_148d3b7e4;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = v3->f0x0_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x0_64 = 0;
            v3->f0x8_32 = 0;
            v3 = (void *)v3 + 24;
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 24);
    }
    *(uint32_u *)&g_148d3b7e4 = 0;
    v5 = *(uint32_u *)&g_148d3b7d4;
    if (*(uint32_u *)&g_148d3b7e0 >= v5) {
        v6 = *(uint32_u *)&g_148d3b80c;
        *(uint32_u *)&g_148d3b80c = 0;
        return v6;
    }
    v7 = sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
    v8 = *(ptr_u *)&g_148d3b7e8;
    if (*(uint32_u *)&g_148d3b7e4 != 0) {
        v9 = *(uint32_u *)&g_148d3b7e4;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = (void *)(v7 + v10);
                if (v11 != NULL) {
                    v12 = (void *)v8 + v10;
                    *(uint64_u *)v11 = *(uint64_u *)v12;
                    v13 = v12 + 8;
                    *(uint32_u *)(v11 + 8) = *(uint32_u *)v13;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)v13 = 0;
                    *(uint16_u *)(v11 + 20) = *(uint16_u *)(v12 + 20);
                    *(uint32_u *)(v11 + 16) = *(uint32_u *)(v12 + 16);
                }
                v10 = v10 + 24;
            } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 4) != v10);
            v14 = v8;
            do {
                v15 = v14->f0x0_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                v14->f0x0_64 = 0;
                v14->f0x8_32 = 0;
                v14 = (void *)v14 + 24;
            } while ((uint64_t)v14 != (uint64_t)v8 + (uint64_t)v9 * 24);
            v8 = *(ptr_u *)&g_148d3b7e8;
        }
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_148d3b7e8 = v7;
    *(uint32_u *)&g_148d3b7e0 = v5;
    v6 = *(uint32_u *)&g_148d3b80c;
    *(uint32_u *)&g_148d3b80c = 0;
    return v6;
}
