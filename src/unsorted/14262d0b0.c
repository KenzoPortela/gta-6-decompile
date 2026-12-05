#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14262d0b0.h"
#include "unsorted/141f92810.h"

void sub_14262d0b0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1be0 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1476d1bed + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
