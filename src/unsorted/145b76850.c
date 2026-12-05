#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b76850.h"
#include "unsorted/140001000.h"
#include "unsorted/141ad8510.h"
#include "unsorted/141d8e120.h"
#include "unsorted/141d8e300.h"

uint64_t sub_145b76850(uint32_t a1, uint8_t a2, struct s_141d8e3b0_1 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;
    uint8_t local_48[8];
    uint8_t local_40[12];

    v1 = sub_141d8e300(local_40);
    v2 = *(uint32_u *)&local_40[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_40;
        v4 = 0;
        do {
            v1 = sub_141ad8ab0(a1, *(uint32_u *)(v3 + v4), 0);
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    if (a2 != 0) {
        v1 = sub_141d8e3b0(local_40, a3);
        v5 = *(uint32_u *)&local_40[8];
        if (v5 != 0) {
            v6 = *(ptr_u *)local_40;
            v7 = 0;
            do {
                *(uint32_u *)local_48 = *(uint32_u *)(v6 + v7);
                *(uint32_u *)&local_48[4] = 0x44e21c90;
                v1 = sub_141d8e120(local_48, a1, 0, 0);
                v7 = v7 + 4;
            } while ((uint64_t)v5 << 2 != v7);
        }
    }
    return v1;
}
