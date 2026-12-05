#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e7fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140070190.h"
#include "unsorted/14156c390.h"
#include "unsorted/141e297a0.h"
#include "unsorted/14300cfb0.h"
#include "unsorted/1437e7dc0.h"
#include "unsorted/1452fbec0.h"
#include "unsorted/1455db8cc.h"

void sub_1437e7fc0(struct s_1437e7fc0_0 *a1, struct s_1452fbec0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_14300cfb0_0 *v1;
    uint64_t v2, v4, v5;
    struct s_14156cc80_0 *v3;
    void *v6;
    uint32_t local_3c;

    v1 = (struct s_14300cfb0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a4 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)sub_14300cfb0(v1, *(uint32_u *)(a3 + v2));
                if (v3 != NULL) {
                    v4 = sub_14156cc80(v3);
                    v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 16;
                    *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
                }
                v2 = v2 + 4;
            } while ((uint64_t)a4 << 2 != v2);
        }
    }
    v6 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_3c = *(uint32_u *)v6;
    sub_1452fbec0(a1, a2, &local_3c);
    return;
}

void sub_1437e8080(struct s_1437e7fc0_0 *a1, struct s_1452fbec0_1 *a2, struct s_1437e8080_2 *a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 2;
    sub_1437e7fc0(a1, a2, a3->f0x0_64, a3->f0x8_32, &local_1c);
    return;
}
