#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145baa1d0.h"
#include "unsorted/141c86dc0.h"
#include "unsorted/141db2980.h"

void sub_145baa1d0(void)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141db2980_0 *v3;

    if (*(uint32_u *)&g_147eff2cc == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        *(uint64_u *)&g_147eff2c8 = 100;
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_147eff468 + v2);
        if (v3 != NULL) {
            sub_141db2980(v3);
        }
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    *(uint64_u *)&g_147eff2c8 = 100;
    return;
}
