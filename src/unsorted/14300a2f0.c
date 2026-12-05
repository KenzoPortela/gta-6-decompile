#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14300a2f0.h"
#include "unsorted/140e1eee0.h"
#include "unsorted/144d9a260.h"

void sub_14300a2f0(void)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    v1 = *(ptr_u *)&g_147f02878;
    v2 = *(uint32_u *)&g_147f02874;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = *(ptr_u *)&g_147f02878;
    }
    *(uint32_u *)&g_147f02874 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f02870 = 0;
    *(uint64_u *)&g_147f02878 = 0;
    return;
}
