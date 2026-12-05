#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9fc40.h"
#include "unsorted/14031cc90.h"
#include "unsorted/1403a80e0.h"
#include "unsorted/141d1b800.h"
#include "unsorted/142425c90.h"

void sub_145a9fc40(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14aa31c48 != -1 || *(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    v1 = sub_141d1b800(0xf0a244ef, 0x18000);
    *(uint32_u *)&g_14aa31c48 = v1;
    sub_1403a80e0((uint32_t)v1); return;
}
