#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ee0c0.h"
#include "unsorted/1406d2a60.h"
#include "unsorted/1419f2360.h"
#include "unsorted/141c03810.h"

void sub_1458ee0c0(void)
{
    if (*(uint8_t *)&g_14875b588 == 1) {
        sub_1458ee0d0(); return;
    }
    return;
}

uint64_t sub_1458ee0d0(void)
{
    uint64_t v1;

    if (*(uint64_u *)&g_149dc62c8 == 0) {
        __trap("bp");
    }
    v1 = sub_141c03810();
    *(uint8_t *)&g_14875b588 = 0;
    return v1;
}
