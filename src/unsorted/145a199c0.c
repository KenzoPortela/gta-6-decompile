#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a199c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140341690.h"
#include "unsorted/143ccc8e0.h"
#include "unsorted/145a19a90.h"

int8_t sub_145a199c0(void)
{
    sub_145a199d0();
    return 1;
}

void sub_145a199d0(void)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v4, *v10;
    uint64_t v3, v6;
    struct s_145a199d0_32 *v7;

    v1 = *(uint32_u *)&g_1492df934;
    if (v1 == 0) {
        *(uint32_u *)&g_1492df934 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1492df938;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_145a19a90(v10 + (uint32_t)v6 * v7->f0x8_32, *(uint8_t *)(v4 + 4));
        }
    continue_b8:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    *(uint32_u *)&g_1492df934 = 0;
    return;
}
