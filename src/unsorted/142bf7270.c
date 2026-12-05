#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf7270.h"
#include "unsorted/140001000.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140c8c030.h"
#include "unsorted/142bf2400.h"
#include "unsorted/145440dc0.h"

void sub_142bf7270(void *a1)
{
    uint64_t v1, v8, v12, v15;
    void *v2, *v7, *v9, *v10, *v11;
    uint32_t v3, v5, v6;
    struct s_142bf7270_32 *v4;
    uint8_t v13;
    bool v14;

    v1 = *(uint64_u *)&g_1498f6af0 + (uint64_t)*(uint32_u *)a1 * 288;
    v2 = (void *)(v1 + 284);
    *(uint8_t *)v2 = 0;
    v3 = *(uint32_u *)(v1 + 104);
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v5 * v4->f0x8_32;
    v9 = (void *)(v1 + 112);
    if (sub_140b961d0(*(uint32_u *)v9) != 0 && *(int32_u *)(v1 + 116) >= 0) {
        v10 = v7 + v8;
        v11 = (void *)(v1 + 280);
        v12 = sub_142bf36d0(v9, v10, *(uint32_u *)(v1 + 276), v11, v1 + 285, 1);
        if ((uint8_t)v12 != 0) {
            v13 = 1;
        } else {
            v14 = (*(uint32_u *)v11 & 0xfffffffd) == 1;
            v15 = sub_145440dc0(*(uint32_u *)(v10 + 156));
            v13 = (uint8_t)v15 & v14;
        }
        *(uint8_t *)v2 = v13;
    }
    return;
}
