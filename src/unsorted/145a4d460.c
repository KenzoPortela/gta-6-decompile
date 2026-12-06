#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a4d460.h"
#include "unsorted/141af2a80.h"
#include "unsorted/142876f60.h"
#include "unsorted/142893900.h"
#include "unsorted/1459eb1a0.h"

void sub_145a4d460(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 8) {
        if (a1 != 2) {
            return;
        }
        *(uint8_t *)&g_1478b2ccd = 0;
        v1 = sub_145a4d4e0();
        sub_141af2a80(&g_1478b2ce8, 4, (uint32_t)v1);
        *(uint32_u *)&g_1478b2d18 = (uint32_t)sub_1459eb1a0(4, 4);
    } else {
        *(uint8_t *)&g_1478b2ccc = 0;
        *(uint64_u *)&g_1478b2cd8 = 0;
        *(uint32_u *)&g_1478b2cc8 = 0;
        *(uint32_u *)&g_1478b2cd0 = 0;
        *(uint32_u *)&g_1478b2ce0 = 0;
    }
    *(uint32_u *)&g_1478b2d10 = 0;
    *(uint32_u *)&g_1478b2d14 = 0;
    return;
}

int32_t sub_145a4d4e0(void)
{
    return *(uint32_u *)&g_1478b2588;
}
