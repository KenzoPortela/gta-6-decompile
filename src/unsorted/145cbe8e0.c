#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cbe8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140437800.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140e5b240.h"
#include "unsorted/14170f350.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452d9960.h"
#include "unsorted/1455db8cc.h"

void sub_145cbe8e0(struct s_145cbe8e0_0 *a1, uint32_t a2, struct s_140e5b910_1 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140437e10_0 *v3;
    struct s_141710870_0 *v4;
    uint32_t local_3c;
    uint128_t local_38;

    if ((uint8_t)sub_140e5b910(a1, a3) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140437e10_0 *)sub_144e6e9f0(v2);
    v4 = (struct s_141710870_0 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        return;
    }
    local_3c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_3c = 0;
    }
    if ((uint8_t)sub_1452d9960(a1->f0x9c_32, 7, &local_3c) == 0) {
        local_3c = a2;
        sub_1404b8950(v3, 0x8562558, &local_3c, 0x8000);
        local_3c = 0x10000;
        sub_140437e10(v3, 0x40928518, &local_3c);
        local_38 = *(uint128_t *)a4;
        sub_141710870(v4, &local_38, 1);
        sub_140bd3520((void *)v4 + 8144);
    }
    return;
}
