#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d815c0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/143c47280.h"
#include "unsorted/144d9a260.h"

void sub_141d815c0(void)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_149df79c8;
    v2 = *(uint32_u *)&g_149df79c4;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(v1 + v3) == (uint64_t)sub_143c47720) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 != *(uint32_u *)&g_149df79c0) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = *(uint32_u *)&g_149df79c4;
        if (v6 != 0) {
            memcpy(v1, *(uint64_u *)&g_149df79c8, (uint64_t)v6 << 3);
        }
        v7 = *(uint64_u *)&g_149df79c8;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(ptr_u *)&g_149df79c8 = v1;
        *(uint32_u *)&g_149df79c0 = v5;
        v4 = *(uint32_u *)&g_149df79c4;
    }
    *(uint32_u *)&g_149df79c4 = (uint32_t)v4 + 1;
    *(ptr_u *)(v1 + (v4 << 3)) = (void *)sub_143c47720;
    return;
}
