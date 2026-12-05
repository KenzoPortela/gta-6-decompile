#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a1f610.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406ed6c0.h"
#include "unsorted/1406ed810.h"
#include "unsorted/140810f10.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/1414ec640.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/1430c6790.h"
#include "unsorted/1430daa20.h"
#include "unsorted/143c403c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e0870.h"

float sub_141a1f610(struct s_141a1f610_0 *a1, struct s_141a1f610_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct class_14655f2f0 *v3;
    uint8_t local_40[17];

    sub_140817870(((struct s_140813400_34 *)(a1)));
    sub_140817870(((struct s_140813400_34 *)(((char *)((void *)a1)) + 56)));
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0xc8_32 = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)a1)) + 136)));
    v1 = sub_1416da220(a2->f0x14_32);
    v2 = a2->f0x0_32;
    if (v2 == 0 || a2->f0x8_8 != 1) {
        if (a2->f0x4_32 != 0) {
            ((struct class_14671ca00 *)((struct class_14671ca00 *)local_40))->ctor();
            *(uint8_t *)&local_40[16] = a2->f0x8_8;
            *(uint64_u *)&local_40[8] = a2->f0x0_64;
            v3 = (struct class_14655f2f0 *)sub_143c40570(((struct s_1411ae720_33 *)(local_40)), __noarg, __noarg, __noarg);
            ((struct class_1461ba660 *)((struct class_1461ba660 *)&a1->f0x70_64))->vf9((uint32_t)v1);
            sub_1459e0880(((struct s_140817c70_0 *)(((char *)((void *)a1)) + 112)), v3);
        }
    } else {
        v4 = a2->f0x4_32;
        ((struct class_1461ba660 *)((struct class_1461ba660 *)&a1->f0x70_64))->vf9((uint32_t)v1);
        if (v4 != 0) {
            sub_1430c6790(((struct s_140817c70_0 *)(((char *)((void *)a1)) + 112)), v2, v4);
        } else {
            sub_141a1f700(((struct s_140817c70_0 *)(((char *)((void *)a1)) + 112)), v2);
        }
    }
    a1->f0x10_32 = 0x3dcccccd;
    a1->f0x0_64 = 0x3f800000;
    return 1.0f;
}

void sub_141a1f700(struct s_141a1f700_0 *a1, uint32_t a2)
{
    struct s_14024c4a0_0 *v1;
    struct s_141a1f700_32 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v14, v21, v22;
    void *v5, *v9, *v17;
    uint128_t v6, v10;
    bool v15;
    uint16_t v16;
    uint64_t v18;
    struct s_141a1f700_34 *v19;
    struct s_141a1f700_33 *v20;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x28_64;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) == a2) {
                            v4 = v13 | (v8 << 4);
                            goto break_b12;
                        }
                        v14 = (v12 - 1) & v12;
                        v12 = v14;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
    break_b12:
        v15 = v4 == -1;
        v1 = (struct s_14024c4a0_0 *)(v15 ? 0 : (v15 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v5) + 16) + 4);
    }
    v16 = a1->f0xa_16;
    v17 = (void *)a1->f0x0_64;
    if (v16 != 0) {
        v18 = 0;
        do {
            v19 = ((struct s_141a1f700_34 *)(*(ptr_u *)(((char *)(v17)) + v18 + 88)));
            if (v19 == NULL) goto continue_b21;
            v20 = (struct s_141a1f700_33 *)v19->f0x18_64;
            v21 = v19->f0x10_32;
            v19->f0x10_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
            if (v20 == NULL) goto continue_b21;
            v22 = v20->f0x10_32;
            v20->f0x10_32 = v22 - 1;
            if (v22 == 1) {
                VCALL(v20, 0)(v20, 1);
            }
        continue_b21:
            v18 = v18 + 96;
        } while ((uint64_t)((uint32_t)v16 << 5) * 3 != v18);
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (v1 != NULL) {
        sub_14024c4a0(v1, ((uint64_t)(sub_1430daa40)), ((uint64_t)(a1)), 0, 0, 0);
    }
    return;
}
