#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9f500.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140084d70.h"
#include "unsorted/141b4cbd0.h"
#include "unsorted/144eae470.h"
#include "unsorted/1451c63c0.h"

uint64_t sub_145d9f500(struct s_145d9f500_0 *a1)
{
    struct s_145d9f500_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_145d9f500_33 *v4;

    v1 = (struct s_145d9f500_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return 0;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return 0;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return 0;
        }
    }
    if (v1->f0x74_16 != 0xffff) {
        return sub_1451c6b80(v1, v2);
    }
    return sub_141b4cdb0(sub_144eae960(*(uint64_u *)*(uint64_u *)&g_149975a58), a1, 10);
}
