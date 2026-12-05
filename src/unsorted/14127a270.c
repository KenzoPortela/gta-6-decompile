#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127a270.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140698100.h"
#include "unsorted/140ca8f70.h"

int8_t sub_14127a270(void)
{
    sub_14127a280();
    return 1;
}

void sub_14127a280(void)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v4;
    uint64_t v3, v9;
    struct s_14127a280_32 *v6;
    uint64_t local_28;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c1cfa0;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v9 = v6->f0x0_64;
        local_28 = v7 * v6->f0x8_32 + v9;
        if (v9 != 0 && *(uint32_u *)(v4 + 4) == 1) {
            sub_14014ede0(&local_28, 0, 0);
        }
    continue_b8:
        v3 = v3 + 32;
    } while ((uint64_t)v1 << 5 != v3);
    return;
}
