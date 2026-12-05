#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd2580.h"
#include "unsorted/141af2a80.h"
#include "unsorted/142876f60.h"
#include "unsorted/14289fa50.h"
#include "unsorted/1428ad490.h"
#include "unsorted/145a4d460.h"

void sub_145cd2580(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 8) {
        if (a1 == 2) {
            v1 = sub_145a4d4e0();
            sub_141af2a80(&g_1478b2c90, 4, (uint32_t)v1);
            *(ptr_u *)&g_1478b2c30 = (void *)sub_1428b8b50;
            *(uint32_u *)&g_1478b2c38 = 0;
            *(uint16_u *)&g_1478b2c3c = 1280;
        }
    } else {
        *(uint32_u *)&g_1478b2c88 = 0;
    }
    return;
}
