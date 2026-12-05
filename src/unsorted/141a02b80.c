#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a02b80.h"
#include "unsorted/140001000.h"

uint64_t sub_141a02b80(uint32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1, v14;
    uint64_t v2, v3, v4, v9;
    struct s_141a02b80_32 *v5;
    void *v6, *v7, *v12, *v13;
    uint32_t v8, v10, v11, v16;
    struct s_141a02b80_33 *v15;

    v1 = a1 == 0;
    if (((a4 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1;
    v3 = v2 << 2;
    v4 = 0;
    v5 = (struct s_141a02b80_32 *)v3;
    do {
        v6 = a2 + v4;
        v7 = v6 + 4;
        if (*(uint32_u *)v7 != a4) goto continue_b9;
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b9;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b9;
        v10 = *(uint32_u *)(v5->f0x28_64 + (v9 << 2));
        if (((v10 >> 17) & 0x3ff) != v8 >> 22) goto continue_b9;
        v11 = v5->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b9;
        v12 = (void *)v5->f0x0_64;
        if (v12 != NULL) {
            v13 = v12 + (uint32_t)v9 * v5->f0x8_32;
            v14 = *(uint8_t *)(v13 + 48);
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
            v16 = (uint32_t)(((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            *(uint32_u *)v6 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)v7 = a4;
            *(uint8_t *)(v6 + 8) = a3;
            *(uint8_t *)(v6 + 9) = 1;
            v5 = (struct s_141a02b80_32 *)(uint64_t)v16;
        }
    continue_b9:
        v4 = v4 + 12;
    } while (v3 + (v2 << 3) != v4);
    return (uint64_t)v5;
}
