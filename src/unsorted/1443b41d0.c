#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b41d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1405b6930.h"

void sub_1443b41d0(void)
{
    uint32_t v1;
    struct s_1405b7c30_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149af5764;
    if (v1 != 0) {
        v2 = (struct s_1405b7c30_0 *)&g_149af5780;
        v3 = (uint64_t)v1 * 0x27f0;
        do {
            sub_1405b7c30(v2);
            v2 = (void *)v2 + 0x27f0;
            v3 = v3 - 0x27f0;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_149af5760 = 64;
    return;
}
