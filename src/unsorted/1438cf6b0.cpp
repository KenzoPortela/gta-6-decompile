#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438cf6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14167ccb0.h"
#include "unsorted/141bab670.h"
#include "unsorted/1438bde10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145155df0.h"
#include "unsorted/14529f340.h"

void sub_1438cf6b0(struct class_1461bf888 *a1, struct s_1438cf6b0_1 *a2, struct s_1438cf6b0_2 *a3, struct s_1438cf6b0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14529f360_0 *v2;
    float v3;
    uint16_t v4, v13;
    void *v5, *v7, *v15;
    uint64_t v6, v11, v14;
    struct s_1450cb0e0_0 *v8;
    struct s_14167d380_1 *v9;
    uint32_t v10, v12;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_8b8;
    uint8_t local_8a8[16];
    uint8_t local_898[16];
    uint8_t local_888[16];
    uint8_t local_878[24];
    uint8_t local_858[24];
    uint8_t local_838[766];
    uint64_t local_488;
    uint8_t local_480[36];
    uint8_t local_3a8[16];

    v1 = a5;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 == NULL) {
        class_1461bf888__ctor_5(a1); return;
    }
    if (v1 == 0) {
        v3 = *(float_u *)(a3->f0x20_64 + 44) + *(float_u *)&g_14a951c24;
        local_8b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_8b8, local_8a8);
        *(uint32_u *)local_3a8 = 0;
        *(uint64_u *)&local_3a8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_3a8)), 0.0);
        *(uint32_u *)&local_3a8[4] = 0x3f000000;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(local_3a8)), local_8a8);
        *(float_u *)&local_838[756] = v3;
        *(uint8_t *)&local_480[24] = *(uint8_t *)&local_480[24] | 0x10;
        *(uint8_t *)&local_838[765] = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
        sub_140f20540(v2, a1, ((struct class_14641c458 *)(local_3a8)));
        class_14641c458__dtor((struct class_14641c458 *)local_3a8);
        *(ptr_u *)local_838 = (void *)&g_1466e1680;
        v4 = *(uint16_u *)&local_480[18];
        if (v4 == 0) goto L_b20;
        v5 = *(ptr_u *)&local_480[8];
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
    } else {
        v9 = (struct s_14167d380_1 *)sub_144db6390(((void *)(sub_144eb3780(a3->f0x9c_32) + 64)), 0);
        if (v9 == NULL) {
            v10 = 6;
            v11 = 0;
        } else {
            *(uint64_u *)&local_858[16] = a4->f0x10_64;
            *(uint128_t *)local_858 = *(uint128_u *)a4;
            if ((uint8_t)sub_14167d380(a2, v9, ((struct s_14167d380_2 *)(local_858))) == 0) {
                v10 = 0;
                v11 = 0xffffffff;
            } else {
                v10 = 6;
                v11 = 0;
            }
        }
        *(uint64_u *)&local_878[16] = a4->f0x10_64;
        *(uint128_t *)local_878 = *(uint128_u *)a4;
        v12 = (uint32_t)sub_141bab670(a2, a3, v10, v11, 0, ((uint64_t)(local_878)), 0);
        sub_14096d100(a3, a2, local_898, local_888, v12, 0);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_898);
        *(uint32_u *)&local_838[756] = 0x41200000;
        *(uint32_u *)&local_480[32] = *(uint32_u *)&local_480[32] | 0x842002;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
        sub_140f20540(v2, a1, ((struct class_14641c458 *)(local_3a8)));
        class_14641c458__dtor((struct class_14641c458 *)local_3a8);
        *(ptr_u *)local_838 = (void *)&g_1466e1680;
        v13 = *(uint16_u *)&local_480[18];
        if (v13 == 0) goto L_b20;
        v5 = *(ptr_u *)&local_480[8];
        v14 = 0;
        do {
            v15 = ((char *)(v5)) + v14;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, v15);
            }
            v14 = v14 + 8;
            *(uint64_u *)v15 = 0;
        } while ((uint32_t)v13 << 3 != v14);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
L_b20:
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v17 != NULL) {
        sub_1450cb0e0(v17, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v18 = (struct s_1450cb0e0_0 *)local_488;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &local_488);
    }
    return;
}
