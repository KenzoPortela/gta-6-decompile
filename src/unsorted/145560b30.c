#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145560b30.h"

uint64_t sub_145560b30(void *a1, uint32_t a2)
{
    uint64_t v1, v7;
    void *v2, *v3, *v6, *v8, *v9;
    uint32_t v4;
    bool v5;

    v1 = (uint64_t)a2 * 80;
    v2 = a1 + v1;
    v3 = v2 + 72;
    v4 = *(uint32_u *)v3;
    v5 = v4 == 2;
    *(uint32_u *)v3 = v5 ? 1 : v4;
    if (!v5) {
        return v5 ? 2 : (uint64_t)v4;
    }
    v6 = v2 + 48;
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        v8 = (void *)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        ((fn_t)v7)(v8, v1, 1);
        v9 = v2 + 64;
        v7 = *(uint64_u *)v9;
        if (v7 != 0) {
            v7 = ((fn_t)v7)(v8);
        }
        *(uint64_u *)v9 = 0;
        *(uint128_u *)v6 = 0;
    }
    *(uint32_u *)v3 = 0;
    return v7;
}
