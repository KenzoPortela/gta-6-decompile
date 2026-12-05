#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414955a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/141495030.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"

void sub_1414955a0(struct s_1414955a0_0 *a1, void *a2)
{
    struct s_1414955a0_33 *v1;
    uint32_t v2, v6, v7, v8;
    struct s_1414955a0_34 *v3;
    uint64_t v4, v5, v9;

    v1 = (struct s_1414955a0_33 *)sub_144eb3780(*(uint32_u *)(a1->f0xd0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = 0;
    do {
        v5 = (uint64_t)a1 + (v4 << 2) + 4;
        v6 = *(uint32_u *)v5;
        if (v6 != 0x1ffff) {
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v7 * v3->f0x8_32 + v3->f0x0_64;
            }
        } else {
            v9 = 0;
        }
        if (v9 == (uint64_t)a2) {
            *(uint32_u *)v5 = 0x1ffff;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return;
}
