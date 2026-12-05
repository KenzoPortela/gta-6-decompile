#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d3ec0.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/141616af0.h"

int32_t sub_1423d3ec0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0;
    while (*(uint32_u *)(a2 + v1 + 12) != a3) {
        v1 = v1 + 16;
        if ((uint64_t)a1 << 4 == v1) {
            return 0xffffffff;
        }
        v2 = v2 + 1;
    }
    return v2;
}

uint64_t sub_1423d3ef0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    void *v2, *v3, *v5, *v9;
    uint32_t v4, v8;
    uint64_t v6, v7, v10;

    v1 = a1 == -1;
    if (((a2 == -1) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = *(ptr_u *)&g_147528990;
    v3 = v2 + (uint64_t)a1 * 48;
    v4 = *(uint32_u *)(v3 + 28);
    if (v4 == 0) {
        return (uint64_t)v2;
    }
    v5 = *(ptr_u *)(v3 + 32);
    v6 = *(uint64_u *)&g_1475289a0 + ((uint64_t)a2 << 5) + 8;
    v7 = 0;
    v2 = *(ptr_u *)&g_1475289b0;
    do {
        v8 = *(uint32_u *)(v5 + v7);
        v9 = v2 + (uint64_t)v8 * 24;
        if (*(uint32_u *)v9 == a2) {
            v10 = *(uint64_u *)v6 + ((uint64_t)*(uint32_u *)(v9 + 4) << 6);
            sub_141616af0(v8, (uint32_t)sub_1423d3ec0(*(uint32_u *)(v10 + 4), *(uint64_u *)(v10 + 8), a3));
            v2 = *(ptr_u *)&g_1475289b0;
        }
        v7 = v7 + 4;
    } while ((uint64_t)v4 << 2 != v7);
    return (uint64_t)v2;
}
