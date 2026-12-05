#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbcfe0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140e28840.h"
#include "unsorted/145c1b730.h"
#include "unsorted/145d28d50.h"
#include "unsorted/1413124e0.h"

void sub_141dbcfe0(void)
{
    struct s_141dbcfe0_32 *v1;
    uint32_t v2, v8, v9;
    uint64_t v3, v6;
    struct s_141dbcfe0_33 *v4, *v10;
    void *v5;
    struct s_141dbcfe0_34 *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    ((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_145d28d50();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001a6;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 422) {
            v4 = ((struct s_14041bc50_35 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v4->f0x94_32 == -1) break;
        sub_145c1b730(((struct s_14130cb40_39 *)(*(uint64_u *)&g_148efed98)), ((uint64_t)(v4)));
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v8 = v7->f0x4_32;
        v9 = v4->f0x94_32 + 1;
        for (;;) {
            if (v9 >= v8) break;
            v10 = (struct s_141dbcfe0_33 *)(v7->f0x8_64 + (uint64_t)v9 * 192);
            if (v10->f0x90_32 == v4->f0x90_32) {
                v4 = v10;
                goto continue_b6;
            }
            v9 = v9 + 1;
        }
        v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v7)) + 96));
    }
    return;
}
