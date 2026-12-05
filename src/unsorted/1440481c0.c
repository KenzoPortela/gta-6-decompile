#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440481c0.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_1440481c0(void)
{
    uint64_t v1;

    sub_14087d240(&g_14999b318);
    v1 = *(uint64_u *)&g_14999b320;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14999b320 = 0;
    return;
}
