#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142635700.h"
#include "unsorted/141f93490.h"

void sub_142635700(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1f04 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1476d1f05 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}
