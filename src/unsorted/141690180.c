#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141690180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140b715d0.h"
#include "unsorted/140cea900.h"
#include "unsorted/142dc5fd0.h"
#include "unsorted/142dc6080.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455b9fd0.h"
#include "unsorted/1455db8cc.h"

void sub_141690180(struct s_141690180_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    struct s_141690180_34 *v3;
    uint8_t local_2d;
    uint8_t local_2c;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    if ((a1->f0x1626_8 & 0x10) != 0) {
        return;
    }
    v1 = sub_144e6ea40(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v1);
    local_29 = 255;
    sub_1409e5a90(v2, 0xafed9921, sub_142dc5fd0, a1, &local_29);
    local_2a = 255;
    sub_1409e5a90(v2, 0x70fad7ec, sub_142dc5fd0, a1, &local_2a);
    local_2b = 255;
    sub_1409e5a90(v2, 0x1093eba, sub_142dc6080, a1, &local_2b);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_2d = 26;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_2d = 26;
    }
    local_2c = 2;
    sub_140b715d0(v2, 0x8cfa884c, sub_142dc5fd0, a1, &local_2d, &local_2c);
    a1->f0x1626_8 = a1->f0x1626_8 | 0x10;
    return;
}
