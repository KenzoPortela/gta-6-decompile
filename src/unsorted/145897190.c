#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145897190.h"
#include "unsorted/1405deea0.h"
#include "unsorted/141b37510.h"
#include "unsorted/141ba6300.h"
#include "unsorted/141ba63e0.h"
#include "unsorted/141ba64c0.h"
#include "unsorted/141ba6780.h"

void sub_145897190(uint32_t a1)
{
    if (*(uint8_t *)&g_147bd4700 == 0) {
        *(uint8_t *)&g_147bd4700 = 1;
        sub_141ba63e0();
        sub_141ba6780();
    }
    if (a1 == 32) {
        sub_1458971f0(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_141b37510(416, &g_14ab5d180, 1); return;
}

uint64_t sub_1458971f0(void)
{
    sub_141ba6300();
    return sub_141ba64c0();
}
