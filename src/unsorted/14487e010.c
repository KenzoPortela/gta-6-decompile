#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487e010.h"
#include "unsorted/14049de50.h"
#include "unsorted/1416e0d40.h"

void sub_14487e010(struct s_14487e010_0 *a1)
{
    struct s_14487e010_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v7, v9, v10;
    uint8_t v8;

    v1 = (struct s_14487e010_32 *)a1->f0x0_64;
    v2 = v1->f0x68_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_64;
    if (v3 == 0) {
        return;
    }
    v4 = v2 - 1;
    v5 = v1->f0x70_64;
    v6 = v4 & (uint32_t)v3;
    v7 = *(uint64_u *)(v5 + v6 * 48);
    if (((v7 == v3) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        do {
            v6 = ((uint32_t)((v6 * 48 + (v5 + 48) - v5) >> 4) * 0xaaaaaaab) & v4;
            v9 = v6 * 48;
            v10 = *(uint64_u *)(v5 + v9);
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != v3);
    }
    if (v8 != 0) {
        sub_1416e1f00(v5 + v6 * 48 + 12); return;
    }
    return;
}
