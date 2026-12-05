#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437fe0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1418dc140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda0b0.h"

void sub_1437fe0b0(struct s_1437fe0b0_0 *a1)
{
    struct s_1437fe0b0_32 *v1;
    void *v2, *v5, *v10, *v14;
    uint32_t v3, v6, v8, v9;
    uint64_t v4, v13;
    struct s_1437fe0b0_33 *v7;
    struct s_1437fe0b0_34 *v11;
    uint16_t v12;

    v1 = (struct s_1437fe0b0_32 *)a1->f0x870_64;
    a1->f0x870_64 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_b12;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b12;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b12;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b12;
            v11 = (struct s_1437fe0b0_34 *)sub_144eda700(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
            if (v11 == NULL) goto continue_b12;
            v12 = v11->f0x10878_16;
            if (v12 != v11->f0x1087a_16) {
                v13 = v12;
            } else {
                sub_1418dc140((void *)v11 + 0x10870, (uint64_t)v12 + 16, v12);
                v13 = v11->f0x10878_16;
            }
            v14 = (void *)v11->f0x10870_64;
            v11->f0x10878_16 = v13 + 1;
            *(uint32_u *)(v14 + ((uint64_t)(uint16_t)v13 << 2)) = *(uint32_u *)(v5 + 4);
        continue_b12:
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
        v2 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    sub_144d9c130(v1); return;
}
