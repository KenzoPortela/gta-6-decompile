#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334bd60.h"
#include "unsorted/140134770.h"
#include "unsorted/14041bc50.h"
#include "unsorted/144d9a260.h"

int32_t sub_14334bd60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14856f1d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14856f1d0 = 0;
    *(uint16_u *)&g_14856f1e0 = 0;
    *(uint16_u *)&g_14856f1d8 = 0;
    return 0;
}
