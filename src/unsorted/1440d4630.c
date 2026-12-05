#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d4630.h"
#include "unsorted/140001000.h"
#include "unsorted/140547ce0.h"
#include "unsorted/1440d1930.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/145044160.h"

int8_t sub_1440d4630(struct s_1440d4630_0 *a1)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5, v8, v9;
    void *v4, *v10, *v11;
    struct s_1440d4630_32 *v7;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_145044930(*(uint8_t *)(v1 + 48), *(uint32_u *)(v1 + 156)) != 0) {
        return 0;
    }
    v2 = a1->f0x126c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (void *)a1 + v3;
        v5 = *(uint32_u *)(v4 + 4784);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b11;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b11;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b11;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b11;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        v6 = sub_144dd11b0(*(uint32_u *)(v11 + 156));
        if ((uint8_t)v6 == 0) {
            ((void (*)(FD_ANYARGS))sub_1440d2940)(a1, v11, *(uint32_u *)(v4 + 4808), *(uint32_u *)(v4 + 4832),   &v6);
        }
    continue_b11:
        v3 = v3 + 144;
    } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
    return 1;
}
