#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c11c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14036b1b0.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1418432d0.h"
#include "unsorted/141d90340.h"
#include "unsorted/141dcf180.h"
#include "unsorted/14253ae00.h"
#include "unsorted/142ee1350.h"
#include "unsorted/1432cd230.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"

void sub_1432c11c0(void)
{
    struct s_1432c11c0_32 *v1;
    uint64_t v2, v4, v12, v13;
    bool v3;
    struct s_1432c11c0_33 *v5;
    struct s_1432c11c0_34 *v6;
    struct s_1432c11c0_35 *v7;
    struct s_1432c11c0_40 *v8;
    struct s_1432c11c0_36 *v9;
    struct s_1432c11c0_39 *v10;
    struct s_1432c11c0_37 *v11;

    *(ptr_u *)&g_14a9e8910 = (void *)&g_1463e3630;
    *(ptr_u *)&g_14a9e89a8 = (void *)&g_1463e36b0;
    if (*(uint64_u *)&g_14a9e89e0 != 0) {
        v1 = ((struct s_1432c11c0_32 *)(*(ptr_u *)&g_14a9e89d0));
        if (v1 == NULL) {
            for (;;) {
            }
        }
        for (;;) {
            if (v1 == NULL) continue;
            v2 = v1->f0x20_64;
            v3 = v2 == (uint64_t)&g_14a9e89d0;
            v1->f0x20_64 = v3 ? 0 : v2;
            if ((v3 ? (uint64_t)&g_14a9e89d0 : v2) != (uint64_t)&g_14a9e89d0) {
                v4 = *(uint64_u *)&g_14a9e89e0;
            } else {
                v5 = ((struct s_1432c11c0_33 *)(*(ptr_u *)&g_14a9e89e8));
                for (; v5 != NULL; v5 = ((struct s_1432c11c0_33 *)(v5->f0x0_64))) {
                    v6 = (struct s_1432c11c0_34 *)v5->f0x8_64;
                    if ((void *)v1 == v6 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14a9e89d0));
                if ((void *)v7 == v1) {
                    *(uint64_u *)&g_14a9e89d0 = v7->f0x10_64;
                    v1->f0x10_64 = 0;
                    v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a9e89d0));
                    if (v8 != NULL) {
                        v8->f0x18_64 = 0;
                    } else {
                        *(uint64_u *)&g_14a9e89d8 = 0;
                    }
                } else {
                    v9 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a9e89d8));
                    if ((void *)v9 == v1) {
                        *(uint64_u *)&g_14a9e89d8 = v9->f0x18_64;
                        v1->f0x18_64 = 0;
                        v10 = ((struct s_140001830_35 *)(*(ptr_u *)&g_14a9e89d8));
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    } else {
                        v11 = (struct s_1432c11c0_37 *)v1->f0x10_64;
                        *(ptr_u *)(v1->f0x18_64 + 16) = v11;
                        v11->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                }
                v4 = *(uint64_u *)&g_14a9e89e0 - 1;
                *(uint64_u *)&g_14a9e89e0 = v4;
            }
            if (v4 == 0) break;
            v1 = ((struct s_1432c11c0_32 *)(*(ptr_u *)&g_14a9e89d0));
        }
    }
    sub_141dcf180(((struct s_140003fc0_0 *)(&g_14a9e89c0)));
    v12 = *(uint64_u *)&g_14a9e89c8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_14a9e89c8 = 0;
    *(uint32_u *)&g_14a9e89b4 = 0;
    v13 = *(uint64_u *)&g_14a9e89b8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_14a9e89b0 = 0;
    *(uint64_u *)&g_14a9e89b8 = 0;
    ((struct class_146204a50 *)((struct class_146204a50 *)&g_14a9e89a8))->dtor();
    ((struct class_1463df050 *)((struct class_1463df050 *)&g_14a9e8910))->dtor(); return;
}
