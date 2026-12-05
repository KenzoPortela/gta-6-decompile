#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e2780.h"
#include "unsorted/141923e80.h"
#include "unsorted/141923ec0.h"
#include "unsorted/144d9a260.h"

void sub_1443e2780(void)
{
    uint64_t v1, v2;

    sub_141923ec0(&g_149dc2a88);
    v1 = *(uint64_u *)&g_149dc2a90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149dc2a90 = 0;
    if (*(uint16_u *)&g_149dc2a82 != 0) {
        v2 = *(uint64_u *)&g_149dc2a78;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
