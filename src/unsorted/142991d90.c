#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142991d90.h"
#include "unsorted/14087d240.h"
#include "unsorted/140ade020.h"
#include "unsorted/144d9a260.h"

void sub_142991d90(void)
{
    uint64_t v1;

    sub_14087d240(&g_147bc5d00);
    v1 = *(uint64_u *)&g_147bc5d08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bc5d08 = 0;
    return;
}
