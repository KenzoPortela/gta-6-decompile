#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428fce90.h"
#include "unsorted/144d9a260.h"

void sub_1428fce90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147b97438;
    if (v1 != 0) {
        sub_144d9c130(v1, 1);
        *(uint64_u *)&g_147b97438 = 0;
    }
    return;
}
