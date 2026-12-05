#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142213380.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141a16500.h"
#include "unsorted/14220fca0.h"
#include "unsorted/142210150.h"
#include "unsorted/144d9a260.h"

void sub_142213380(void)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_1403c9020(&g_147134ed8);
    sub_1403c9020(&g_147134ef8);
    v1 = *(ptr_u *)&g_147134f10;
    v2 = *(uint32_u *)&g_147134f0c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147134f10;
    }
    *(uint32_u *)&g_147134f0c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147134f10 = 0;
    *(uint32_u *)&g_147134f08 = 0;
    return;
}
