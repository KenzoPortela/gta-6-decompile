#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d04c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403db270.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140b57090.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_144d04c20(uint64_t a1, struct s_144d04c20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d04c20_32 *v1;
    struct s_144d04c20_33 *v2;
    void *v3, *v4;
    uint32_t v5, v8;
    struct s_144d04c20_36 *v6;
    uint8_t v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = (struct s_144d04c20_32 *)a6;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    *(uint8_t *)local_20 = 0;
    v2 = (struct s_144d04c20_33 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = v4 + 152;
        v2 = v4 + 128;
    }
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    *(ptr_u *)&local_20[8] = v2;
    if (a2->f0xb8_8 == 0) {
        sub_1403db270(local_20);
        v2 = *(ptr_u *)&local_20[8];
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, a2);
    }
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v6 = (struct s_144d04c20_36 *)local_28;
    v7 = *(uint8_t *)local_20;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(v6);
        } else {
            sub_145282af0(v6);
        }
    }
    v6->f0x0_32 = (v6->f0x0_32 & 0xffffffe0) + 1;
    v6->f0x10_8 = v7;
    return;
}
