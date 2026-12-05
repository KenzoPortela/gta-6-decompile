#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7f1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/144f94160.h"

void *sub_141f7f1c0(struct s_141f7f1c0_0 *a1, uint32_t a2)
{
    struct s_141f7f1c0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    struct s_141f7f1c0_33 *v7;

    if (a1 != NULL) {
        return sub_144f94160(a1->f0x9c_32);
    }
    if (a2 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9ec8f0;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            return NULL;
        }
        v7 = *(ptr_u *)(v6 + v2 * v1->f0x8_32 + 56);
        if (v7 == NULL) {
            return NULL;
        }
        v5 = (void *)v7->f0x68_64;
    }
    return v5;
}
