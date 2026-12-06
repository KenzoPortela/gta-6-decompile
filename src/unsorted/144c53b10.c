#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c53b10.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/140073ea0.h"
#include "unsorted/141cdd500.h"
#include "unsorted/142966e50.h"
#include "unsorted/145d0a570.h"

void sub_144c53b10(struct s_144c53b10_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c53b10_32 *v2;
    void *v5;
    struct s_144c53b10_33 *v6;
    struct s_142966f00_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144c53b10_33 *)a1->f0x0_64;
            v7 = (struct s_142966f00_0 *)sub_145d0a570(*(uint64_u *)&g_14ab56e30, v5 + v3 * v2->f0x8_32);
            if (v7 != NULL) {
                sub_142966f00(v7);
                v6->f0x152_8 = v6->f0x152_8 | 0x80;
            }
        }
    }
    return;
}
