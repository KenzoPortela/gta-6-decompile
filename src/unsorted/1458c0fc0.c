#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c0fc0.h"
#include "unsorted/14256b890.h"
#include "unsorted/144d9a260.h"

void sub_1458c0fc0(void)
{
    sub_1458c0fd0(); return;
}

void sub_1458c0fd0(void)
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2, v7, v9, v10;
    uint64_t v3, v6, v11;

    v1 = *(ptr_u *)&g_14abcc5d0;
    v2 = *(uint32_u *)&g_14abcc5cc;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = *(ptr_u *)&g_14abcc5d0;
    }
    *(uint32_u *)&g_14abcc5cc = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14abcc5d0 = 0;
    *(uint32_u *)&g_14abcc5c8 = 0;
    v7 = *(uint32_u *)&g_14abcc5dc;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14abcc5e0;
        v9 = v7;
        for (;;) {
            if ((~*(uint32_u *)v8 & 0x3fffff) != 0) {
                *(uint32_u *)v8 = 0x3fffff;
                v10 = *(uint32_u *)&g_14abcc5dc - 1;
                *(uint32_u *)&g_14abcc5dc = v10;
                v9 = v10;
            }
            if (v9 == 0) break;
            v8 = v8 + 16;
        }
    }
    if (*(uint32_u *)&g_14abcc5d8 != 0) {
        v11 = *(uint64_u *)&g_14abcc5e0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint64_u *)&g_14abcc5e0 = 0;
        *(uint32_u *)&g_14abcc5d8 = 0;
    }
    return;
}
