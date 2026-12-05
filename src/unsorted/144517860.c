#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144517860.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"

void sub_144517860(void *a1)
{
    uint64_t v1;

    *(uint128_t *)a1 = 0;
    v1 = sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x47008ed);
    if (v1 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)(v1 + 2448);
    }
    return;
}
