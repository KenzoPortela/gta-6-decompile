#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14334bd00.h"
#include "unsorted/14041bc50.h"
#include "unsorted/144d9a260.h"

void sub_14334bd00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14856f1b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14856f1b0 = 0;
    *(uint32_u *)&g_14856f1b8 = 0;
    return;
}
