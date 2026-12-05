#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440886b0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"

void sub_1440886b0(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_149e4ff08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_149e4ff08 = 0;
    sub_144ec6720();
    v2 = *(uint64_u *)&g_149e4ff18;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144ec6670();
    *(uint128_u *)&g_149e4ff20 = 0;
    if (*(uint32_u *)&g_149e4ff14 != 0) {
        v3 = *(uint64_u *)&g_149e4ff08;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
