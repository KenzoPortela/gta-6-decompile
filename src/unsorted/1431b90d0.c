#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b90d0.h"
#include "unsorted/141923ec0.h"
#include "unsorted/144d9a260.h"

void sub_1431b90d0(void)
{
    uint64_t v1, v2;

    sub_141923ec0(&g_148010b90);
    v1 = *(uint64_u *)&g_148010b98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148010b98 = 0;
    if (*(uint16_u *)&g_148010b8a != 0) {
        v2 = *(uint64_u *)&g_148010b80;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
