#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438184d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140060340.h"
#include "unsorted/1409662a0.h"
#include "unsorted/144ec8bd0.h"

void sub_1438184d0(struct s_1438184d0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1438184d0_32 *v3;
    void *v6;
    struct s_140966600_0 *v7;

    v1 = a1->f0x38_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_140966600_0 *)sub_144ec8c40(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_140966600(v7, a1, 0); return;
            }
        }
    }
    return;
}
