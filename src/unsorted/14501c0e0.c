#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501c0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140a905a0.h"
#include "unsorted/144fbbe40.h"

void sub_14501c0e0(struct s_14501c0e0_0 *a1)
{
    struct s_14501c0e0_32 *v1;
    uint32_t v2, v3, v4, v6;
    uint64_t v5, v9;
    void *v7, *v8, *v10, *v11, *v12, *v14;
    uint8_t v13;

    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_147c1cc04;
    if (v3 == 0) {
        return;
    }
    v4 = v2 & 0x1ffff;
    v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v7 = *(ptr_u *)&g_147c1cc08;
    v8 = v7 + 20;
    v9 = 0;
    v10 = v7;
    do {
        v11 = v7 + v9;
        v12 = v11 + 44;
        v13 = *(uint8_t *)v12;
        if ((v13 & 2) == 0) goto continue_14501c156;
        if (*(uint32_u *)(v11 + 16) == v6) {
            v14 = v10 + 16;
        } else {
            if (*(uint32_u *)(v11 + 20) != v6) goto continue_14501c156;
            v14 = v8 + v9;
        }
        *(uint8_t *)v12 = v13 & 0xfd;
        *(uint32_u *)v14 = 0x1ffff;
    continue_14501c156:
        v9 = v9 + 48;
        v10 = v10 + 48;
    } while (v5 != v9);
    return;
}
