#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b0710.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140439a60.h"
#include "unsorted/140632170.h"
#include "unsorted/14089fde0.h"
#include "unsorted/1414eda20.h"
#include "unsorted/143c8bd60.h"
#include "unsorted/144668e10.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f47580.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145d985d0.h"

void class_1464b8990__vf63(uint64_t a1, struct s_1436b0710_1 *a2)
{
    uint32_t v1;
    struct s_1436b0710_32 *v2;
    int32_t v3;
    uint64_t v4, v7, v8, v9, v11, v14;
    struct s_145d985d0_0 *v5;
    struct s_1436b0710_33 *v6;
    bool v10;
    void *v12, *v13, *v15;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f47580(v1, 0, 0) == 0) {
        v2 = (struct s_1436b0710_32 *)sub_144da10f0(v1);
        if ((v2->f0x3c2_8 & 1) != 0) {
            v3 = v2->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x100000) break;
                    v4 = v4 + 1;
                    if ((uint64_t)v3 == v4) goto L_b13;
                }
                v5 = (struct s_145d985d0_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v2->f0x650_64)), 16);
                if (v5 != NULL) {
                    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v7 = v6->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v7 == 0x1fffe) break;
                        v8 = (uint64_t)(uint32_t)v7 << 2;
                        v9 = v6->f0x20_64;
                        v10 = v7 == v9;
                        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                        if (v7 == v9) {
                            v6->f0x10_32 = v6->f0x10_32 + 1;
                            v11 = v6->f0x28_64 + v8;
                            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                            v12 = (void *)v6->f0x0_64;
                            if (v12 == NULL) break;
                            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
                            if (v6->f0x18_64 != 0) {
                                sub_14004c030(v6, v13);
                            }
                            ((struct class_146660100 *)((struct class_146660100 *)v13))->ctor_2(0);
                            sub_145d985d0(v5, ((struct s_1401774e0_36 *)(v13)));
                            v14 = sub_144fa1860(a2->f0x9c_32) + 3694;
                            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x40;
                            goto L_b13;
                        }
                        v7 = v10 ? v7 : v9;
                    }
                    __trap("bp");
                }
            }
        }
    }
L_b13:
    v15 = (void *)sub_144eda700(a2->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    sub_1414eda50(v15, 0x94f4c132, 1);
    sub_143c8bd60(v15, *(uint32_u *)&g_14abbef40 + 200, 1); return;
}
