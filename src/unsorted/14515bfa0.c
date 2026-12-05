#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515bfa0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/140283e20.h"
#include "unsorted/140d45dd0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14503d800.h"

uint128_t sub_14515bfa0(struct s_14515bfa0_0 *a1)
{
    uint64_t v1, v6, v9;
    void *v2, *v3, *v5, *v7, *v10;
    uint32_t v4;
    struct s_140285010_1 *v8;

    v1 = a1->f0x0_64;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)(v1 & 0xfffffffffffffffe);
        VCALL(v2, 2)(v2, a1->f0x8_64, 1);
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 != 1) {
            *(uint128_u *)a1 = 0;
            return 0;
        }
        if (v1 != 0) {
            v5 = v3 + 4;
            v6 = v1 >> 1;
            do {
                v7 = *(ptr_u *)v5;
                v8 = *(ptr_u *)(v5 + 8);
                v9 = *(uint64_u *)(*(uint64_u *)v7 + 16);
                if (v9 == (uint64_t)sub_140285010) {
                    sub_140285010(__noarg, v8, 1);
                } else {
                    if (v9 == (uint64_t)sub_140004380) goto continue_b9;
                    if (v9 != (uint64_t)sub_140ea86f0) {
                        ((fn_t)v9)(v7, v8, 1);
                    } else {
                        sub_14503e5c0(v8);
                    }
                }
            continue_b9:
                v5 = v5 + 16;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v10 = *(ptr_u *)&g_14abcc310;
        VCALL(v10, 12)(v10, v3);
    }
    *(uint128_u *)a1 = 0;
    return 0;
}
