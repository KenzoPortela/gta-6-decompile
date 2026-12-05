#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144059620.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14335cfa0.h"
#include "unsorted/1457780a0.h"

void sub_144059620(void)
{
    uint64_t v1, v2;

    v1 = sub_145779ed0(*(uint32_u *)&g_1487586ac);
    *(uint64_u *)&g_1487586b0 = v1;
    if (v1 == 0) {
        *(uint64_u *)&g_1487586b0 = *(uint64_u *)&g_14a958670;
    }
    v2 = sub_145779ed0(*(uint32_u *)&g_1487586a8);
    *(uint64_u *)&g_1487586b8 = v2;
    if (v2 == 0) {
        *(uint64_u *)&g_1487586b8 = *(uint64_u *)&g_149f361d0;
    }
    return;
}
