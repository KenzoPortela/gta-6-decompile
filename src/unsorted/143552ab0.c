#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143552ab0.h"
#include "unsorted/140524190.h"
#include "unsorted/140f9dc80.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/145376d50.h"

void sub_143552ab0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_148d3bd30;
    v2 = *(uint32_u *)&g_148d3bd2c;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_145376d50(v1 + 4);
            sub_144e3af50(v1);
            v1 = v1 + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_148d3bd30;
    }
    *(uint32_u *)&g_148d3bd2c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d3bd28 = 0;
    *(uint64_u *)&g_148d3bd30 = 0;
    return;
}
