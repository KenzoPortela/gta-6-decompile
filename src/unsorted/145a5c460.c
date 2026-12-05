#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a5c460.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141cf64a0.h"
#include "unsorted/144d9a260.h"

void sub_145a5c460(void)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint16_t v5;

    v1 = *(ptr_u *)&g_148570238;
    v2 = *(uint32_u *)&g_148570234;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = *(uint16_u *)(v4 + 18);
            if (v5 != 0) {
                sub_141cf64a0(*(uint64_u *)(v4 + 8), v5);
            }
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = *(ptr_u *)&g_148570238;
    }
    *(uint32_u *)&g_148570234 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148570238 = 0;
    *(uint32_u *)&g_148570230 = 0;
    return;
}
