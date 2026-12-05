#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14262dd30.h"
#include "unsorted/141f92b20.h"

void sub_14262dd30(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1aa2 == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_1476d1ab1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
