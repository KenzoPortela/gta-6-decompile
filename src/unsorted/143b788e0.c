#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b788e0.h"
#include "unsorted/1403065b0.h"
#include "unsorted/14117a410.h"
#include "unsorted/141de67f0.h"
#include "unsorted/143b79160.h"
#include "unsorted/144d9a260.h"

void sub_143b788e0(void)
{
    uint64_t v1, v2;

    sub_1403065b0(&g_1492977e8);
    v1 = *(uint64_u *)&g_1492977f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492977e8 = 0;
    *(uint64_u *)&g_1492977f0 = 0;
    sub_143b79160(&g_1492977d0);
    v2 = *(uint64_u *)&g_1492977d8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492977d8 = 0;
    return;
}
