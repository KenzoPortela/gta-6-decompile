#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4afb0.h"
#include "unsorted/140670e00.h"
#include "unsorted/141296c40.h"
#include "unsorted/14131c000.h"
#include "unsorted/141adbc10.h"
#include "unsorted/144d9a260.h"

void sub_145b4afb0(void)
{
    sub_145b4afc0(); return;
}

void sub_145b4afc0(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    sub_141adbc10(&g_147bc4720);
    v1 = *(ptr_u *)&g_147bc47a0;
    v2 = *(uint32_u *)&g_147bc479c;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_14131d9d0(v3);
            v3 = v3 + 12;
            v4 = v4 - 12;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_147bc47a0;
    }
    *(uint32_u *)&g_147bc479c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bc47a0 = 0;
    *(uint32_u *)&g_147bc4798 = 0;
    return;
}
