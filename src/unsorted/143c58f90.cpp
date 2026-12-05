#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c58f90.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140901c60.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1418910e0.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/1428412b0.h"
#include "unsorted/1435382f0.h"
#include "unsorted/143538320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f340.h"

void sub_143c58f90(struct class_1465379f0 *a1)
{
    uint32_t v1, v3;
    struct s_14529f360_0 *v2;
    uint16_t v4;
    void *v5, *v7;
    uint64_t v6;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_143c58f90_33 *v11;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint64_t local_818;
    uint8_t local_7a8[654];
    uint64_t local_468;
    uint8_t local_460[33];
    uint8_t local_388[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        local_8b8 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_818))->ctor(((struct s_140007b80_0 *)(&g_14a02d480)), &local_8b8);
        *(uint8_t *)&local_7a8[653] = 0;
        *(uint8_t *)&local_460[32] = *(uint8_t *)&local_460[32] | 0x80;
        sub_1435382f0(((struct s_140402630_0 *)(local_7a8)), 3);
        sub_143538320(((struct s_143538320_0 *)(local_7a8)), 3);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
        sub_1419e18f0(((struct class_14641c458 *)(local_388)), 5, ((struct s_1403f7a80_1 *)(&local_818)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 296)), ((struct class_1461bf888 *)(local_8a8)));
        class_14641c458__dtor((struct class_14641c458 *)local_388);
        local_818 = (uint64_t)&g_1466e1680;
        v4 = *(uint16_u *)&local_460[18];
        if (v4 != 0) {
            v5 = *(ptr_u *)&local_460[8];
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v7);
                }
                v6 = v6 + 8;
                *(uint64_u *)v7 = 0;
            } while ((uint32_t)v4 << 3 != v6);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, local_460);
        }
        *(uint64_u *)local_460 = 0;
        v10 = (struct s_1450cb0e0_0 *)local_468;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, &local_468);
        }
        v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    v11 = (struct s_143c58f90_33 *)sub_144fa1860(v3);
    if (v11 != NULL) {
        v11->f0xe50_8 = v11->f0xe50_8 | 4;
    }
    return;
}
