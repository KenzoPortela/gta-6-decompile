#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b48f0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1447b48f0(void)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e4f278;
    v2 = *(uint32_u *)&g_149e4f274;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_149e4f278;
    }
    *(uint32_u *)&g_149e4f274 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e4f270 = 0;
    *(uint64_u *)&g_149e4f278 = 0;
    return;
}
