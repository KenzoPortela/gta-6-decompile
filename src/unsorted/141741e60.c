#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141741e60.h"
#include "unsorted/140001000.h"
#include "unsorted/142000ed0.h"
#include "unsorted/144d9a260.h"

void sub_141741e60(struct s_141741e60_0 *a1)
{
    struct s_141741e60_0 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v4, v7, v17;
    void *v5, *v11, *v16, *v18;
    struct s_141741e60_32 *v8;
    int32_t v12, v14;
    bool v13;
    uint16_t v15;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = v2;
            v4 = v1->f0x8_64 + v3 * 40 + 16;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b10;
            v6 = a1->f0x1c_32;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
                }
            }
            VCALL(v5, 3)(v5, v7, v3 * 5);
            v11 = *(ptr_u *)v4;
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
        continue_b10:
            v12 = v2 + 1;
            v13 = v12 >= v1->f0x10_16;
            v14 = v13 ? 0 : v12;
            v1 = v13 ? NULL : v1;
            v2 = v14;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v15 = a1->f0x12_16;
    v16 = (void *)a1->f0x8_64;
    if (v15 != 0) {
        v17 = 0;
        do {
            v18 = v16 + v17;
            sub_142000ed0(*(uint64_u *)(v18 + 24), *(uint32_u *)(v18 + 32));
            v17 = v17 + 40;
        } while ((uint64_t)((uint32_t)v15 << 3) * 5 != v17);
    }
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
