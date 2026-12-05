#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3a600.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140698100.h"
#include "unsorted/140ca8f70.h"
#include "unsorted/1451a30d0.h"

void sub_141c3a600(void)
{
    int32_t v1;
    uint64_t v2, v3, v9;
    uint32_t v4, v6, v7, v12;
    struct s_141c3a600_32 *v5;
    void *v8, *v10;
    struct s_141c3a600_33 *v11;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)&g_147c1cfa0 + v2;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) goto continue_b15;
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b15;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b15;
        v8 = (void *)v5->f0x0_64;
        v9 = v6 * v5->f0x8_32 + (uint64_t)v8;
        local_30 = v9;
        if (v8 == NULL) goto continue_b15;
        v10 = (void *)(v3 + 4);
        if (*(uint32_u *)v10 != 1) goto continue_b15;
        if (*(uint16_u *)(v9 + 194) != 10) {
            v11 = (struct s_141c3a600_33 *)sub_1451a30d0(*(uint32_u *)(v9 + 156));
            if (v11 != NULL) {
                *(uint32_u *)(v3 + 8) = v11->f0x18_32;
                *(uint64_u *)(v3 + 16) = v11->f0x10_64;
                v12 = (uint32_t)sub_14014ede0(&local_30, 64, 1);
                if (v12 != 1) {
                    if (v12 != 0) {
                        *(uint8_t *)&g_147c1efec = 1;
                        goto continue_b15;
                    }
                    *(uint8_t *)(v3 + 24) = 1;
                    *(uint8_t *)&g_147c1efed = 1;
                    goto continue_b15;
                }
            }
            *(uint32_u *)v3 = 0x1ffff;
        } else {
            *(uint32_u *)v10 = 0;
        }
    continue_b15:
        v2 = v2 + 32;
    } while ((uint64_t)((int64_t)v1 << 5) != v2);
    return;
}
