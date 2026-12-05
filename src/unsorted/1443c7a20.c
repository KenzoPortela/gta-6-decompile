#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c7a20.h"
#include "unsorted/140202a70.h"
#include "unsorted/144d9a260.h"

void sub_1443c7a20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149c60e18;
    *(uint64_u *)&g_149c60e18 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149c60e18 = 0;
    return;
}
