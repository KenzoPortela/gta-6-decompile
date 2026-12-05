#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c9a830.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140a45890.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/141416270.h"
#include "unsorted/141416500.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450e1520.h"

void sub_143c9a830(void *a1)
{
    uint64_t v1, v4, v5, v6, v8;
    struct s_143c9a830_33 *v2;
    struct s_143c9a830_34 *v3;
    bool v7;
    void *v9, *v10, *v11;
    uint8_t local_3c8[652];

    v1 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(*(uint64_u *)a1 + 156))));
    if (v1 != 0) {
        *(uint64_u *)local_3c8 = 0x300000002;
        *(uint8_t *)&local_3c8[12] = 0;
        *(uint32_u *)&local_3c8[8] = 0;
        *(uint16_u *)&local_3c8[13] = 257;
        *(uint32_u *)&local_3c8[15] = 0;
        *(uint16_u *)&local_3c8[19] = 0;
        *(uint128_u *)&local_3c8[24] = 0;
        *(uint64_u *)&local_3c8[40] = 0;
        sub_140a4ab00(((void *)(v1 + 16)), ((char *)(a1)) + 8, 0, ((struct s_140532b80_3 *)(local_3c8)));
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 35) {
        *(uint32_u *)&local_3c8[648] = 35;
    }
    v2 = (struct s_143c9a830_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v10))->ctor(((struct s_141416500_1 *)(local_3c8)));
            v11 = (void *)v2->f0x658_64;
            VCALL(v11, 8)(v11, v10, 1);
            VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
