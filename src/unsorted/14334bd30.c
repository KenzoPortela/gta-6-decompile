#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334bd30.h"
#include "unsorted/140134770.h"
#include "unsorted/14041bc50.h"
#include "unsorted/144d9a260.h"

void sub_14334bd30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14856f1c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14856f1c0 = 0;
    *(uint32_u *)&g_14856f1c8 = 0;
    return;
}
