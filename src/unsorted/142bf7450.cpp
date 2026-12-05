#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf7450.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400091b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140052c00.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/140327e00.h"
#include "unsorted/140327f00.h"
#include "unsorted/140327f80.h"
#include "unsorted/1403280a0.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/140e1f6d0.h"
#include "unsorted/141fcad30.h"
#include "unsorted/142750990.h"
#include "unsorted/142bb5cd0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e74b90.h"
#include "unsorted/144e96700.h"
#include "unsorted/144f399e0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1451e6a10.h"

void class_1462e6510::class_14633e180__vf23_off1(struct class_146699e40 *a2, uint64_t a3)
{
    struct s_1451e6a10_0 *v1;
    uint32_t v2, v8;
    struct s_142bf7450_32 *v3;
    bool v4;
    uint8_t v5;
    struct s_140327f80_0 *v6;
    struct class_14667aad0 *v7;
    uint64_t v9;
    struct s_140e1f6d0_0 *v10;
    uint8_t local_38[9];

    v1 = (struct s_1451e6a10_0 *)class_1462e6510__vf36(this);
    v2 = this->f0x9c_32;
    if (v1 == NULL) {
        if ((uint8_t)sub_144f399e0(v2) == 0) {
            sub_142750990(((struct s_1400016d0_33 *)(this)), a2, a3);
        }
    } else {
        v3 = (struct s_142bf7450_32 *)sub_144d9fa40(v2);
        v4 = v3 == NULL;
        if (v4) {
            sub_142750990(((struct s_1400016d0_33 *)(this)), a2, a3);
        } else if ((uint8_t)sub_141fcad30(v3) == 0) {
            sub_142bb5cd0(v3);
        }
        v5 = *(uint8_t *)(((char *)((void *)v1)) + *(uint8_t *)&g_14ab7f600 + 192);
        if (v5 != 255) {
            v6 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 16)));
            if (v6 != NULL) {
                sub_140327f80(v6, a2);
                goto L_b12;
            }
        }
        v7 = (struct class_14667aad0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4eae0)));
        if (v7 == NULL) {
            v7 = (struct class_14667aad0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 128, 16);
        }
        ((struct class_14667aad0 *)(v7))->ctor(v1, a2);
        sub_1451e6a10(v1, v7);
    L_b12:
        if (!v4) {
            *(uint8_t *)&local_38[8] = 0;
            v8 = v3->f0x190_32;
            if (v8 != 0) {
                v9 = 0;
                do {
                    if ((*(uint8_t *)(((char *)((void *)v3)) + (v9 << 2) + 445) & 0x10) != 0) {
                        sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v3)) + (v9 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 12, (__clobbered_r8 & 0xffffffffffffff00) | 255, ((uint64_t)(local_38)));
                    }
                    v9 = v9 + 1;
                } while (v8 != v9);
            }
        }
    }
    v10 = (struct s_140e1f6d0_0 *)sub_144dd11e0(this->f0x9c_32);
    if (v10 != NULL) {
        sub_140e1f6d0(v10);
    }
    return;
}
