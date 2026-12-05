#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e36d0.h"
#include "unsorted/140090b80.h"
#include "unsorted/14053dce0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/1454e3820.h"

void sub_1454e36d0(struct s_1454e36d0_0 *a1)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v8;
    uint64_t v3, v4, v9, v10;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = *(ptr_u *)&g_14a951cd0;
    v2 = *(uint32_u *)&g_14a951ccc;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(v1 + v3) == (uint64_t)a1) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 == *(uint32_u *)&g_14a951cc8) {
        sub_140fdaec0(&g_14a951cc8, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = *(uint32_u *)&g_14a951ccc;
        v1 = *(ptr_u *)&g_14a951cd0;
    } else {
        v4 = v2;
    }
    *(uint32_u *)&g_14a951ccc = (uint32_t)v4 + 1;
    *(ptr_u *)(v1 + (v4 << 3)) = a1;
    v5 = a1->f0xb8_16;
    local_34 = v5;
    sub_1454e3820(&g_14a951d70, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v6 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v6 & 0xf) << 2) + 16) = v5;
    }
    v7 = *(ptr_u *)&g_14a951d00;
    v8 = *(uint32_u *)&g_14a951cfc;
    if (v8 != 0) {
        v9 = 0;
        do {
            if (*(uint64_u *)(v7 + v9) == (uint64_t)a1) {
                *(uint16_u *)&g_14a952342 = 257;
                return;
            }
            v9 = v9 + 8;
        } while ((uint64_t)v8 << 3 != v9);
    }
    if (v8 == *(uint32_u *)&g_14a951cf8) {
        sub_140fdaec0(&g_14a951cf8, (v8 > 1 ? v8 >> 1 : 1) + v8);
        v10 = *(uint32_u *)&g_14a951cfc;
        v7 = *(ptr_u *)&g_14a951d00;
    } else {
        v10 = v8;
    }
    *(uint32_u *)&g_14a951cfc = (uint32_t)v10 + 1;
    *(ptr_u *)(v7 + (v10 << 3)) = a1;
    *(uint16_u *)&g_14a952342 = 257;
    return;
}
