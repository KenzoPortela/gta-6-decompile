#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ae940.h"
#include "unsorted/141905900.h"
#include "unsorted/144d9a260.h"

void sub_1440ae940(void)
{
    sub_1440ae960();
    *(uint8_t *)&g_1499a6da8 = 0;
    return;
}

int32_t sub_1440ae960(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1499a7738;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499a7738 = 0;
    *(uint8_t *)&g_1499a7730 = 0;
    *(uint16_u *)&g_1499a7740 = 0;
    *(uint16_u *)&g_1499a7748 = 0;
    return 0;
}
