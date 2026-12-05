#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8fd10.h"
#include "unsorted/144dacd70.h"

int8_t sub_141f8fd10(void)
{
    uint64_t rax;
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_1476b9170;
    if (v1 != 0) {
        *(uint8_t *)&g_1476b9170 = ((rax & 0xffffffffffffff00) | v1) - 1;
    }
    v2 = ((uint8_t)sub_144dacd70() ^ 1) & (v1 == 0);
    *(uint8_t *)&g_1476b9002 = v2;
    return v2;
}
