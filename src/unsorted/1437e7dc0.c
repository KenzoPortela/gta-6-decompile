#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e7dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/141e297a0.h"
#include "unsorted/14300cfb0.h"
#include "unsorted/1452f75e0.h"
#include "unsorted/1452f77e0.h"
#include "unsorted/1452fbec0.h"
#include "unsorted/1455db8cc.h"

void sub_1437e7dc0(struct s_1437e7dc0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;
    struct s_1452fbec0_1 *v6;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = a1->f0x8_64;
    local_58 = a2;
    if (v1 != 0) {
        if (a4 != 0) {
            v2 = a6;
            v3 = 0;
            do {
                v4 = sub_14300cfb0(a1->f0x8_64, *(uint32_u *)(a3 + v3));
                if (*(uint64_u *)v4 != 0) {
                    sub_1452f77e0(local_44, v2);
                    sub_1452f75e0(*(uint64_u *)v4, &local_50, local_44);
                    a1->f0x10_64 = a1->f0x10_64 | local_50;
                }
                v3 = v3 + 4;
            } while ((uint64_t)a4 << 2 != v3);
        }
    }
    v5 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_1452fbec0_1 *)local_58;
    local_48 = *(uint32_u *)v5;
    sub_1452fbec0(a1, v6, &local_48);
    return;
}
