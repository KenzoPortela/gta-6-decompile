#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c84bb0.h"
#include "unsorted/140670e00.h"

int8_t sub_141c84bb0(void *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    bool v8;
    uint64_t v9;

    if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) {
        v1 = 0;
    } else {
        do {
            v2 = *(uint32_u *)&g_14aad4520;
            v3 = v2 - 1;
            do {
                v4 = *(uint32_u *)&g_14aad4524;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = *(uint32_u *)&g_14aad4524;
                v8 = v4 == v7;
                *(uint32_u *)&g_14aad4524 = v8 ? v5 : v7;
                if (v4 == v7) {
                    v9 = (uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3;
                    *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_14aad4538 + (v9 << 3));
                    *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v9 << 2)) = v4 + v2;
                    return 1;
                }
            } while (v5 <= v6);
        } while (*(uint32_u *)&g_14aad4524 != *(uint32_u *)&g_14aad4528);
        v1 = 0;
    }
    return v1;
}
