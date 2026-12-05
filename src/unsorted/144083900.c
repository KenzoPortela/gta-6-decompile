#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144083900.h"
#include "unsorted/140087040.h"
#include "unsorted/140293fd0.h"
#include "unsorted/1402945d0.h"
#include "unsorted/140930720.h"
#include "unsorted/145161050.h"

void sub_144083900(struct s_144083900_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v6, v9, v11, v12;
    void *v3, *v4, *v8;
    struct s_144083900_33 *v5, *v7, *v10;
    uint64_t local_48;
    uint64_t local_40;

    v1 = *(uint8_t *)(a1->f0x8_64 + 29) - 2;
    if (v1 <= 7) {
        if (((uint32_t)135 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return;
        }
    }
    local_48 = 0;
    local_40 = 0;
    sub_140293fd0(a1, a2, &local_48, &local_40);
    v2 = local_40;
    if ((uint64_t)(int32_t)v2 <= a3) {
        return;
    }
    v3 = (void *)local_48;
    v4 = (void *)sub_1451612c0(a1->f0x8_64, v3, a3);
    sub_140930720(v4, a1->f0x10_64);
    v5 = (struct s_144083900_33 *)a1->f0x10_64;
    v6 = VCALL(v5, 4)(v5);
    v7 = (struct s_144083900_33 *)a1->f0x10_64;
    v8 = v3 + v6 * a3;
    v9 = VCALL(v7, 4)(v7);
    v10 = (struct s_144083900_33 *)a1->f0x10_64;
    v11 = v9 * (a3 + 1);
    memmove(v8, v3 + v11, VCALL(v10, 4)(v10)   * v2 - v11);
    v12 = v2 - 1;
    sub_1402945d0(a1, a2, v12, 0);
    return;
}
