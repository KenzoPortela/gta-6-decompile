#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145729100.h"
#include "unsorted/1410989d0.h"

void sub_145729100(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = *(uint16_u *)&g_14788f8b8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14788f8b0;
    v3 = 0;
    while (*(uint64_u *)(v2 + v3) != (uint64_t)a1) {
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) {
            return;
        }
    }
    if ((uint32_t)(~v3 >> 3) != 0) {
        if (*(uint32_u *)*(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v3 >> 3) << 3)) == 2) {
            sub_141099120();
            v4 = *(uint16_u *)&g_14788f8b8;
            v2 = *(ptr_u *)&g_14788f8b0;
        } else {
            v4 = v1;
        }
        v5 = v4 - 1;
        *(uint16_u *)&g_14788f8b8 = v5;
        *(uint64_u *)(v2 + ((uint64_t)((uint32_t)(v3 >> 3) & 0xffff) << 3)) = *(uint64_u *)(v2 + ((uint64_t)(v5 & 0xffff) << 3));
    }
    return;
}
