#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b8d00.h"
#include "unsorted/1404246d0.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_1431b8d00(void)
{
    uint64_t v1;

    sub_14087d240(&g_14800a268);
    v1 = *(uint64_u *)&g_14800a270;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14800a270 = 0;
    return;
}
