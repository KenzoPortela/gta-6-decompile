#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab41d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/141079700.h"
#include "unsorted/14255ca20.h"
#include "unsorted/1455db8cc.h"

void sub_144ab41d0(struct s_142563ab0_0 *a1, struct s_141079700_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    struct s_144ab41d0_34 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == NULL) {
        return;
    }
    v1 = 2 - (uint32_t)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    local_30 = a3;
    local_2c = v1;
    v2 = (struct s_144ab41d0_34 *)sub_142563ab0(a1, &local_30, (uint32_t)a4, &local_2c);
    if (v2 != NULL) {
        sub_141079700(a2, v2->f0x20_64, v2->f0x28_64); return;
    }
    return;
}
