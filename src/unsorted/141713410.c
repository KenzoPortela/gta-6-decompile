#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141713410.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401013c0.h"
#include "unsorted/144f9fd70.h"

int8_t sub_141713410(struct s_141713410_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_141713410_32 *v3;
    uint8_t v7;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        v6 = sub_144fa4610(a1);
        v7 = 1;
        if ((uint8_t)v6 != 0) {
            return v7;
        }
    }
    return 0;
}
