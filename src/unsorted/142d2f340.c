#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2f340.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141cc8640.h"
#include "unsorted/142d2f420.h"
#include "unsorted/142d2f4d0.h"
#include "unsorted/144e634f0.h"

void sub_142d2f340(void *a1)
{
    uint128_t v1;
    uint32_t v2, v4, v5;
    struct s_142d2f340_32 *v3;
    void *v6, *v7, *v9;
    struct s_141cc8640_0 *v8;
    uint8_t local_58[32];
    uint8_t local_30[32];

    *(uint32_u *)local_58 = *(uint32_u *)a1;
    v1 = *(uint128_t *)(a1 + 16);
    *(ptr_u *)local_30 = local_58;
    *(ptr_u *)&local_30[8] = (void *)sub_142d2f4d0;
    *(ptr_u *)&local_30[16] = (void *)sub_142d2f420;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint128_t *)&local_58[16] = v1;
    sub_1402e5b80(4, local_30);
    v2 = *(uint32_u *)a1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v4 * v3->f0x8_32;
        v8 = (struct s_141cc8640_0 *)sub_144e63d10(*(uint32_u *)(v7 + 156));
        if (v8 != NULL) {
            if ((uint8_t)sub_141cc8640(v8, 10.0f, 1, 0, 0) == 0) {
                v9 = v7 + 236;
                *(uint8_t *)v9 = *(uint8_t *)v9 | 0x40;
            }
        }
    }
    return;
}
