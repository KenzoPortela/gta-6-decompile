#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b31f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144fc0620.h"
#include "unsorted/145a87f30.h"

void *sub_1440b31f0(struct s_1440b31f0_0 *a1)
{
    struct s_1440b31f0_32 *v1;
    uint32_t v2, v5, v8, v9, v10, v11;
    void *v3, *v12, *v13;
    uint64_t v4, v6;
    struct s_1440b31f0_33 *v7;

    v1 = (struct s_1440b31f0_32 *)sub_144fc0920(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x24_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4 + 16);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b4;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b4;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        v9 = (v8 >> 17) & 0x3ff;
        if (v9 != v5 >> 22) goto continue_b4;
        v10 = v7->f0x30_32;
        v11 = v8 & v10;
        if (v11 != v10) goto continue_b4;
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) goto continue_b4;
        v13 = v12 + (uint32_t)v6 * v7->f0x8_32;
        if ((uint8_t)sub_145a87f30(v13, a1, v11, v9)   != 0) {
            return v13;
        }
    continue_b4:
        v4 = v4 + 32;
    } while ((uint64_t)v2 << 5 != v4);
    return NULL;
}
