#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f3afc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"

int8_t sub_144f3afc0(struct s_144f3afc0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4;
    struct s_144f3afc0_32 *v5;

    v1 = a1->f0x94_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)((void *)a1 + v2 + 232);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_144f3b043;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_144f3b043;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
            if ((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
                return 1;
            }
        }
    continue_144f3b043:
        v2 = v2 + 112;
    } while ((uint64_t)v1 * 112 != v2);
    return 0;
}
