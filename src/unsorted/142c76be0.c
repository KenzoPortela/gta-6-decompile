#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c76be0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1407926a0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/145072400.h"

void sub_142c76be0(struct class_1463425e0 *a1, struct s_145072400_1 *a2)
{
    void *v1;
    uint8_t local_98[128];

    sub_1410975e0(local_98, a2);
    v1 = (void *)a1 + 1168;
    *(uint128_t *)&local_98[112] = 0;
    if ((uint8_t)sub_141096800(local_98, v1) == 0) {
        sub_140792d60(v1, local_98);
        *(uint128_t *)((void *)a1 + 1280) = *(uint128_t *)&local_98[112];
    }
    sub_141096840(a1);
    return;
}
