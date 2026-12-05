#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d32de0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140500c20.h"

void sub_141d32de0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974a80 == 0) {
        v1 = *(uint64_u *)&g_14abbe8c8;
        *(uint8_t *)&g_149974a80 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7d0 = v1;
        }
    }
    return;
}
