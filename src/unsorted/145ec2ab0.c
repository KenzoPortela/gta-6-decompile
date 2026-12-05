#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec2ab0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/141db8750.h"
#include "unsorted/142afc550.h"

uint64_t sub_145ec2ab0(struct s_145ec2ab0_0 *a1)
{
    uint64_t v1, v4;
    bool v2;
    struct s_145ec2ab0_32 *v3;

    v1 = *(uint64_u *)&g_14a1efc58;
    v2 = v1 == 0;
    *(uint64_u *)&g_14a1efc58 = v2 ? (uint64_t)&a1->f0x98_64 : v1;
    if (-v1 != 0) {
        return v2 ? 0 : v1;
    }
    v3 = (struct s_145ec2ab0_32 *)a1->f0xa0_64;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)&g_14a1efc38;
        v4 = a1->f0xa0_64;
        *(uint64_u *)&g_14a1efc50 = v4;
        a1->f0xa0_64 = (uint64_t)&g_14a1efc38;
        if (a1->f0x98_64 != 0) {
            a1->f0xa8_64 = a1->f0xa8_64 + 1;
            return v4;
        }
    } else {
        a1->f0xa0_64 = (uint64_t)&g_14a1efc38;
    }
    a1->f0x98_64 = (uint64_t)&g_14a1efc38;
    v4 = (uint64_t)&g_14a1efc38;
    a1->f0xa8_64 = a1->f0xa8_64 + 1;
    return v4;
}
