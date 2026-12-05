#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e3fbc0.h"
#include "unsorted/14209f590.h"

void sub_143e3fbc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498cbbbc == 1) {
        v1 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(g_1498cbbd5 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
