#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb77c0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140fbe6f0.h"
#include "unsorted/142247940.h"
#include "unsorted/1422491c0.h"
#include "unsorted/1425c2120.h"

uint64_t sub_145eb77c0(void)
{
    uint64_t v1;
    bool v2;
    struct s_145eb77c0_32 *v3;

    v1 = *(uint64_u *)&g_147453eb0;
    v2 = v1 == 0;
    *(uint64_u *)&g_147453eb0 = v2 ? (uint64_t)&g_147665d18 : v1;
    if (-v1 != 0) {
        return v2 ? 0 : v1;
    }
    v3 = *(ptr_u *)&g_147665d20;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)&g_147453e90;
        *(ptr_u *)&g_147665d20 = (void *)&g_147453e90;
        *(ptr_u *)&g_147453ea8 = v3;
        if (*(uint64_u *)&g_147665d18 != 0) {
            *(uint64_u *)&g_147665d28 = *(uint64_u *)&g_147665d28 + 1;
            return (uint64_t)v3;
        }
    } else {
        *(ptr_u *)&g_147665d20 = (void *)&g_147453e90;
    }
    *(ptr_u *)&g_147665d18 = (void *)&g_147453e90;
    v3 = (struct s_145eb77c0_32 *)&g_147453e90;
    *(uint64_u *)&g_147665d28 = *(uint64_u *)&g_147665d28 + 1;
    return (uint64_t)v3;
}
