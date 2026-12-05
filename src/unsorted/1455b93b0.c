#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b93b0.h"
#include "unsorted/141ff94d0.h"

uint64_t sub_1455b93b0(void *a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = *(uint32_u *)&g_14a951cdc;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a951ce0;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a1) {
        if (v4 == 8) {
            return v1;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(v5 >> 3) == -1) {
        v6 = v1;
    } else {
        v7 = v1 - 1;
        if (v7 == (uint32_t)(v5 >> 3)) {
            v8 = v5 >> 3;
            v6 = v7;
        } else {
            v6 = *(uint64_u *)(v2 + ((uint64_t)v7 << 3));
            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = v6;
            v8 = *(uint32_u *)&g_14a951cdc - 1;
        }
        *(uint32_u *)&g_14a951cdc = v8;
    }
    return v6;
}
