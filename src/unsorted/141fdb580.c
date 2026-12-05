#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdb580.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140901c60.h"
#include "unsorted/141f6c710.h"
#include "unsorted/1434504a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1453d4640.h"
#include "unsorted/145647140.h"

int8_t sub_141fdb580(struct s_141fdb580_0 *a1, void *a2)
{
    void *v1;
    struct s_141fdb580_32 *v2;
    int32_t v3, v7;
    uint64_t v4, v6, v8;
    struct s_141fdb580_33 *v5;
    struct s_141fdb580_34 *v9;
    uint8_t local_4058[32];
    uint8_t local_4038[8196];
    uint8_t local_2030[8196];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141fdb580_32 *)sub_144fa1860(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0xe4a_8 & 2) == 0) {
        return 0;
    }
    *(uint32_u *)&local_4038[8192] = 0;
    sub_1453d4640((void *)a1 + 40, local_4038, 0xffffffff, 0);
    v3 = *(uint32_u *)&local_4038[8192];
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(local_4058 + v4 + 32);
            if (v5 != a2) {
                v6 = sub_1434504a0(v1, v5->f0x9c_32);
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
            }
            v4 = v4 + 8;
        } while ((uint64_t)((int64_t)v3 << 3) != v4);
    }
    *(uint32_u *)&local_2030[8192] = 0;
    sub_141f6c710((void *)a1 + 1344, local_2030);
    v7 = *(uint32_u *)&local_4038[8192];
    if (v7 == 0) {
        return 0;
    }
    v8 = 0;
    do {
        v9 = *(ptr_u *)(local_4058 + v8 + 32);
        if (v9 != a2) {
            v6 = sub_1434504a0(v1, v9->f0x9c_32);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
        v8 = v8 + 8;
    } while ((uint64_t)((int64_t)v7 << 3) != v8);
    return 0;
}
