#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab4270.h"
#include "unsorted/140001000.h"
#include "unsorted/140096e60.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14255ca20.h"
#include "unsorted/1455db8cc.h"

int32_t sub_144ab4270(struct s_142563ab0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_144ab4270_34 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    local_30 = a2;
    local_2c = 2 - (uint32_t)a4;
    v1 = (struct s_144ab4270_34 *)sub_142563ab0(a1, &local_30, a3, &local_2c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x38_64;
        v2 = *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0);
    }
    return v2;
}
