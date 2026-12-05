#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14263a8c0.h"
#include "unsorted/141f93490.h"

void sub_14263a8c0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1f51 == 1) {
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1476d1f63 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
