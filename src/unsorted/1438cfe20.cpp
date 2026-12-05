#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438cfe20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/14167ccb0.h"
#include "unsorted/141bab670.h"
#include "unsorted/1438ad4f0.h"
#include "unsorted/1438bde10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145155df0.h"
#include "unsorted/14529f340.h"

void sub_1438cfe20(uint32_t a1, struct class_1461bf888 *a2, struct s_1438cfe20_2 *a3, struct s_1438cfe20_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1438cfe20_32 *v2;
    struct s_14529f360_0 *v3;
    struct s_1438cfe20_33 *v4;
    struct s_1413b13e0_0 *v5;
    uint128_t v6;
    struct s_1438cfe20_34 *v7;
    float v8, v9;
    uint16_t v10, v19;
    void *v11, *v13, *v21;
    uint64_t v12, v17, v20;
    struct s_1450cb0e0_0 *v14;
    struct s_14167d380_1 *v15;
    uint32_t v16, v18;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint128_t local_8a8;
    uint128_t local_898;
    uint8_t local_888[16];
    uint8_t local_878[24];
    uint8_t local_858[24];
    uint8_t local_838[760];
    uint64_t local_488;
    uint8_t local_480[36];
    uint8_t local_3a8[864];

    v1 = a6;
    v2 = (struct s_1438cfe20_32 *)a5;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(a3->f0x9c_32);
    if (v3 == NULL) {
        class_1461bf888__ctor_5(a2); return;
    }
    if (v1 == 0) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
        v5 = (struct s_1413b13e0_0 *)sub_1438adda0(a1, *(uint32_u *)(v4->f0x0_64 + (a1 & 0x1ffff) * v4->f0x8_32 + 16));
        if (v5 == NULL) {
            class_1461bf888__ctor_5(a2); return;
        }
        if (a4->f0x30_8 != 3) {
            v6 = VCALL(a4, 66)(a4);
        } else {
            v7 = (struct s_1438cfe20_34 *)a4->f0x20_64;
            if (v7 == NULL) {
                v6 = VCALL(a4, 66)(a4);
            } else {
                v8 = v7->f0x2c_f32;
                if (v8 != 0.0f) {
                    v6 = (uint128_t)as_u32(v8);
                } else {
                    v6 = VCALL(a4, 66)(a4);
                }
            }
        }
        v9 = as_f32((uint32_t)v6) + *(float_u *)&g_14a951c24;
        sub_1413b13e0(v5, &local_8a8);
        local_898 = local_8a8;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_898);
        *(float_u *)&local_838[756] = v9;
        *(uint32_u *)&local_480[32] = *(uint32_u *)&local_480[32] | 0x842002;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
        sub_140f20540(v3, a2, ((struct class_14641c458 *)(local_3a8)));
        class_14641c458__dtor((struct class_14641c458 *)local_3a8);
        *(ptr_u *)local_838 = (void *)&g_1466e1680;
        v10 = *(uint16_u *)&local_480[18];
        if (v10 == 0) goto L_b26;
        v11 = *(ptr_u *)&local_480[8];
        v12 = 0;
        do {
            v13 = ((char *)(v11)) + v12;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v13);
            }
            v12 = v12 + 8;
            *(uint64_u *)v13 = 0;
        } while ((uint32_t)v10 << 3 != v12);
    } else {
        v15 = (struct s_14167d380_1 *)sub_144db6390(((void *)(sub_144eb3780(a4->f0x9c_32) + 64)), 0);
        if (v15 == NULL) {
            v16 = 6;
            v17 = 0;
        } else {
            *(uint64_u *)&local_858[16] = v2->f0x10_64;
            *(uint128_t *)local_858 = *(uint128_u *)v2;
            if ((uint8_t)sub_14167d380(a3, v15, ((struct s_14167d380_2 *)(local_858))) == 0) {
                v16 = 0;
                v17 = 0xffffffff;
            } else {
                v16 = 6;
                v17 = 0;
            }
        }
        *(uint64_u *)&local_878[16] = v2->f0x10_64;
        *(uint128_t *)local_878 = *(uint128_u *)v2;
        v18 = (uint32_t)sub_141bab670(a3, a4, v16, v17, 0, ((uint64_t)(local_878)), 0);
        sub_14096d100(a4, a3, local_888, &local_8a8, v18, 0);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_888);
        *(uint32_u *)&local_838[756] = 0x41200000;
        *(uint32_u *)&local_480[32] = *(uint32_u *)&local_480[32] | 0x842002;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
        sub_140f20540(v3, a2, ((struct class_14641c458 *)(local_3a8)));
        class_14641c458__dtor((struct class_14641c458 *)local_3a8);
        *(ptr_u *)local_838 = (void *)&g_1466e1680;
        v19 = *(uint16_u *)&local_480[18];
        if (v19 == 0) goto L_b26;
        v11 = *(ptr_u *)&local_480[8];
        v20 = 0;
        do {
            v21 = ((char *)(v11)) + v20;
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                sub_1450cb0e0(v22, v21);
            }
            v20 = v20 + 8;
            *(uint64_u *)v21 = 0;
        } while ((uint32_t)v19 << 3 != v20);
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
L_b26:
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v23 != NULL) {
        sub_1450cb0e0(v23, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v24 = (struct s_1450cb0e0_0 *)local_488;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, &local_488);
    }
    return;
}
