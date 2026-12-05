#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142565a90.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140074070.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140531240.h"

void sub_142565a90(struct s_142565a90_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_142565a90_32 *v3;
    struct s_142565a90_33 *v4, *v5;

    v1 = 0;
    v2 = (void *)&g_14670ec90;
    do {
        if (((uint64_t)1551 >> (v1 & 0x3f)) & 1) {
            v3 = (struct s_142565a90_32 *)(a1->f0x0_64 + (int64_t)*(int32_u *)v2 * 40 + 136);
        } else {
            v3 = (struct s_142565a90_32 *)&g_14ab6c948;
        }
        v4 = (struct s_142565a90_33 *)v3->f0x8_64;
        v5 = v4 == NULL ? (struct s_142565a90_33 *)&g_14abb6900 : v4;
        if (v5->f0x0_64 != 0 && v5->f0x8_64 != 0) {
            sub_1405344a0(a1, v5, 0);
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 != 18);
    return;
}
