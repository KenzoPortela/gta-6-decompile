#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443954f0.h"
#include "unsorted/141e01130.h"
#include "unsorted/144d9a260.h"

void sub_1443954f0(void)
{
    uint64_t v1;

    sub_141e01130();
    v1 = *(uint64_u *)&g_149ab13c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149ab13c0 = 0;
    return;
}
