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
    uint32_t v2, v3, v4, v5;
    void *v6, *v8, *v9, *v10, *v12;
    uint64_t v7;
    uint8_t v11;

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
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = *(ptr_u *)&g_147c1cc08;
    v7 = 0;
    v8 = v6;
    do {
        v9 = v6 + v7;
        v10 = v9 + 44;
        v11 = *(uint8_t *)v10;
        if ((v11 & 2) == 0) goto continue_14501c156;
        if (*(uint32_u *)(v9 + 16) == v5) {
            v12 = v8 + 16;
        } else {
            if (*(uint32_u *)(v9 + 20) != v5) goto continue_14501c156;
            v12 = v6 + 20 + v7;
        }
        *(uint8_t *)v10 = v11 & 0xfd;
        *(uint32_u *)v12 = 0x1ffff;
    continue_14501c156:
        v7 = v7 + 48;
        v8 = v8 + 48;
    } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 5) != v7);
    return;
}
