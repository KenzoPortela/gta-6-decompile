#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144057770.h"
#include "unsorted/140324ec0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501e9e0.h"

void sub_144057770(void)
{
    struct s_14501e9e0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1499a3288;
    v2 = *(uint32_u *)&g_1499a3284;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1499a3288;
    }
    *(uint32_u *)&g_1499a3284 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499a3288 = 0;
    *(uint32_u *)&g_1499a3280 = 0;
    return;
}
