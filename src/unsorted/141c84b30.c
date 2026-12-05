#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c84b30.h"
#include "unsorted/140670e00.h"

int32_t sub_141c84b30(void *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v13, v14;
    uint64_t v5, v11, v12;
    bool v10;

    v1 = *(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544;
    v2 = *(uint32_u *)&g_14aad4540;
    if (v1 >= v2) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = *(uint32_u *)&g_14aad4548;
        for (;;) {
            v6 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = *(uint32_u *)&g_14aad4548;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = *(uint32_u *)&g_14aad4548;
                v10 = (uint32_t)v5 == v9;
                *(uint32_u *)&g_14aad4548 = v10 ? v8 : v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    *(uint64_u *)(*(uint64_u *)&g_14aad4558 + (v12 << 3)) = *(uint64_u *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v12 << 2)) = v8;
                    return v12;
                }
                v5 = v11;
            }
        }
        v13 = v7 - *(uint32_u *)&g_14aad4544;
        v14 = *(uint32_u *)&g_14aad4540;
        v3 = v14;
    } while (v13 < v3);
    return (uint64_t)v13;
}
