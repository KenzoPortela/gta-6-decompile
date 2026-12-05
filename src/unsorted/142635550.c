#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142635550.h"

void sub_142635550(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1edf == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1476d1eef + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
