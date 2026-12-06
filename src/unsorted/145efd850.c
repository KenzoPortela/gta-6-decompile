#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efd850.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140bb91d0.h"

uint64_t sub_145efd850(struct s_145efd850_0 *a1)
{
    void *v1;
    struct s_145efd850_33 *v2;
    struct s_145efd850_32 *v3;

    v1 = *(ptr_u *)&g_149891f10;
    if (v1 != a1) {
        v2 = *(ptr_u *)&g_149891f18;
        if ((void *)v2 == a1) {
            v3 = (struct s_145efd850_32 *)v2->f0x8_64;
            *(ptr_u *)&g_149891f18 = v3;
            a1->f0x8_64 = 0;
            if (v3 != NULL) {
                *(uint64_u *)v3 = 0;
            }
        } else {
            v3 = (struct s_145efd850_32 *)a1->f0x0_64;
            *(ptr_u *)a1->f0x8_64 = v3;
            v3->f0x8_64 = a1->f0x8_64;
            *(uint128_u *)a1 = 0;
        }
    } else {
        v3 = *(ptr_u *)v1;
        *(ptr_u *)&g_149891f10 = v3;
        a1->f0x0_64 = 0;
        if (v3 == NULL) {
            *(uint64_u *)&g_149891f18 = 0;
        } else {
            v3->f0x8_64 = 0;
        }
    }
    *(uint64_u *)&g_149891f20 = *(uint64_u *)&g_149891f20 - 1;
    return (uint64_t)v3;
}
