#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a7c40.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14012d480.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

uint64_t sub_1456a7c40(struct s_1456a7c40_0 *a1, struct s_1456a7c40_1 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v4, v6, v8;
    struct s_1450cb0e0_0 *v5;
    void *v7, *v10;
    uint64_t v9, v11, v14;
    struct s_1456a7c40_32 *v12;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = (struct s_1450caf90_0 *)a2->f0x0_64;
    *(ptr_u *)local_50 = v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, local_50);
        v2 = *(ptr_u *)local_50;
        v3 = a2->f0x8_32;
        *(uint32_u *)&local_50[8] = v3;
        *(ptr_u *)local_40 = v2;
        if (v2 == NULL) {
            v4 = v3;
            v5 = NULL;
        } else {
            sub_1450caf90(v2, local_40);
            v4 = *(uint32_u *)&local_50[8];
            v5 = *(ptr_u *)local_40;
        }
    } else {
        v6 = a2->f0x8_32;
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_50[8] = v6;
        v4 = v6;
        v5 = NULL;
    }
    *(uint32_u *)&local_40[8] = v4;
    v7 = (void *)a1->f0x50_64;
    v8 = a1->f0x4c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        v10 = v7;
        v11 = v9;
        for (;;) {
            v12 = *(ptr_u *)v10;
            if ((uint8_t)sub_1401306d0(v12->f0x0_64, v12->f0x8_32, v5, v4) != 0) {
                v7 = v10;
                break;
            }
            if (v11 == 8) {
                v7 = v7 + v9;
                break;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        }
    }
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_40);
    }
    v13 = *(ptr_u *)local_50;
    *(uint64_u *)local_40 = 0;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_50);
    }
    *(uint64_u *)local_50 = 0;
    if ((uint64_t)v7 == ((uint64_t)a1->f0x4c_32 << 3) + a1->f0x50_64) {
        v14 = 0;
    } else {
        v14 = *(uint64_u *)v7;
    }
    return v14;
}
