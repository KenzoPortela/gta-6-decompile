#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d88780.h"
#include "unsorted/140001000.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1407696f0.h"
#include "unsorted/140b29300.h"
#include "unsorted/141d5a950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144decf20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b21f60.h"

void sub_141d88780(uint64_t a1)
{
    struct s_141d5a950_0 *v1;
    uint64_t v2, v3;

    if ((uint32_t)a1 == 2) {
        v1 = (struct s_141d5a950_0 *)sub_144ded1e0(&g_14a024230);
        sub_141d5a950(v1, &g_14a024230, 5, 5, 0);
        sub_145b22080(v1, 3, 50.0f, 0);
        sub_145b22080(v1, 4, 50.0f, 0);
        sub_145b22080(v1, 5, 50.0f, 0);
        sub_145b22080(v1, 6, 50.0f, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v2 = *(uint64_u *)&g_146c69810;
        *(uint64_u *)&g_14a024468 = 4;
        *(uint32_u *)&g_14a024470 = 3;
        *(uint64_u *)&g_14a024460 = v2;
        a1 = 2;
    }
    v3 = *(uint64_u *)&g_14a0242e8;
    if (v3 != 0) {
        sub_144d9c130(v3);
        a1 = (uint32_t)a1;
    }
    *(uint64_u *)&g_14a0242e8 = 0;
    *(uint32_u *)&g_14a0242f0 = 0;
    sub_1407696f0(a1); return;
}
