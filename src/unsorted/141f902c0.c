#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f902c0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140307190.h"
#include "unsorted/141d5a0f0.h"
#include "unsorted/141f79130.h"
#include "unsorted/142475aa0.h"

void sub_141f902c0(struct s_141f902c0_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6, v9;
    void *v5, *v7, *v8;
    struct s_141f79130_0 *v10;

    v1 = a1->f0x80_32;
    if (v1 - 7 >= 2) {
        return;
    }
    v2 = a1->f0x8c_32;
    v3 = (uint32_t)sub_141d5a210(v2);
    v4 = (v3 & 0xf) * 144 + ((uint64_t)(v3 >> 4) * 2320 + *(uint64_u *)&g_147666a30);
    if (v3 != -1) {
        v5 = (void *)(v4 + 104);
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            v7 = (void *)(((v3 != -1 ? v4 + 16 : 0) + 23) & 0xfffffffffffffff0);
            ((fn_t)v6)(v7, v2, *(uint64_u *)(v4 + 128), v1 == 7);
            v8 = (void *)(v4 + 120);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                ((fn_t)v9)(v7);
            }
            *(uint64_u *)v8 = 0;
            *(uint128_u *)v5 = 0;
        }
    }
    a1->f0x90_64 = 0;
    *(uint128_u *)&a1->f0x80_32 = 0;
    v10 = (struct s_141f79130_0 *)a1->f0x98_64;
    if (v10 != NULL) {
        sub_142489320(v10);
        a1->f0x98_64 = 0;
    }
    return;
}
