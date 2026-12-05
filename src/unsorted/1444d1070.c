#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d1070.h"
#include "unsorted/140d95330.h"
#include "unsorted/141fba640.h"
#include "unsorted/142318fa0.h"
#include "unsorted/1444d0f90.h"

void sub_1444d1070(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141fba640_0 *v1;
    uint64_t v2;
    uint8_t local_a;
    uint8_t local_9;

    v1 = (struct s_141fba640_0 *)sub_142319e40(*(uint64_u *)&g_149e249a0, a2);
    if (a3 == 0) {
        local_9 = 1;
        v2 = (uint64_t)&local_9;
    } else {
        local_a = 0;
        v2 = (uint64_t)&local_a;
    }
    sub_141fba640(v1, v2);
    return;
}
