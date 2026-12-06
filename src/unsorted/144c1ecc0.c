#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1ecc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14041fe20.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141d0ab20.h"
#include "unsorted/144ef36c0.h"

uint64_t sub_144c1ecc0(void *a1)
{
    uint64_t v1, v6;
    struct s_144c1ecc0_32 *v2;
    uint32_t v3, v5, v7;
    struct s_140aeb590_16 *v4;
    struct s_144ef3fe0_0 *v8;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_u *)a1;
    v1 = sub_144c1ed80(&local_48);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144c1ecc0_32 *)sub_140420340(v1);
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_140aeb590_16 *)sub_140aeb590(0, v3, &g_14abc47d8);
    v5 = v2->f0x4_32;
    if (v5 == 0) {
        return (uint64_t)v4;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)(v2->f0x8_64 + (v6 << 3)) + 248);
        if (v8 != NULL) {
            local_58 = 0;
            sub_1402a6520(v8, &local_58, 2);
            sub_140e5eee0(v4, &local_58);
            v7 = v2->f0x4_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    return (uint64_t)v4;
}

uint64_t sub_144c1ed80(struct s_144c1ed80_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1ed80_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1ed80_32 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            return sub_140d23460(v3->f0x9c_32);
        }
    }
    return 0;
}
