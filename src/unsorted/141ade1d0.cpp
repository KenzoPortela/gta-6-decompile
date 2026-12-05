#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ade1d0.h"
#include "unsorted/140d95330.h"

int8_t class_1461f7bf8::sub_141ade1d0()
{
    uint32_t v1, v2, v3, v4, v5, v7;
    bool v6;
    uint64_t v8;

    v1 = *(uint32_u *)&g_14763b9a0 - 1;
    do {
        v2 = *(uint32_u *)&g_14763b9a8;
        for (;;) {
            v3 = *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + ((uint64_t)(v2 & v1) << 2));
            if (v3 != v2) break;
            v4 = v2 + 1;
            v5 = *(uint32_u *)&g_14763b9a8;
            v6 = v2 == v5;
            *(uint32_u *)&g_14763b9a8 = v6 ? v4 : v5;
            v7 = v6 ? (uint64_t)v2 : (uint64_t)v5;
            if (v2 == v5) {
                v8 = v7 & v1;
                sub_140d95900(((struct s_14002eb40_36 *)(v8 * 56 + *(uint64_u *)&g_14763b9b8)), this);
                *(uint32_u *)(*(uint64_u *)&g_14763b9b0 + (v8 << 2)) = v4;
                return v3 == v2;
            }
            v2 = v7;
        }
    } while (v3 >= v2);
    return v3 == v2;
}
