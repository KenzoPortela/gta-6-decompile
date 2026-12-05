#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144110.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/1403131c0.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/1410a6c40.h"
#include "unsorted/1413a8250.h"
#include "unsorted/141401460.h"
#include "unsorted/14170f350.h"
#include "unsorted/1417921a0.h"
#include "unsorted/1417921c0.h"
#include "unsorted/141961940.h"
#include "unsorted/141e47110.h"
#include "unsorted/1435fc050.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145097680.h"
#include "unsorted/145478af0.h"
#include "unsorted/145d94a80.h"

void class_146335a20::vf6(uint64_t a2, struct s_140057c80_38 *a3)
{
    uint32_t v1, v8, v10, v13, v16, v23;
    uint64_t v2, v11, v14, v19, v25;
    void *v3, *v20;
    struct s_142144110_32 *v4, *v5;
    struct s_142144110_33 *v6;
    struct s_142144110_34 *v7;
    struct s_142144110_35 *v9;
    struct s_142144110_38 *v12;
    struct s_141e47340_2 *v15;
    struct s_141e47340_3 *v17;
    struct s_141e47340_0 *v18;
    struct s_142144110_40 *v21;
    struct s_141961940_0 *v22;
    struct s_142144110_36 *v24;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((char *)((void *)a3)) + v2;
        v4 = ((struct s_142144110_32 *)(*(ptr_u *)(((char *)(v3)) + 88)));
        v5 = (struct s_142144110_32 *)(v4 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v3)) + 144) & 1) != 0 ? (uint64_t)v4 : (uint64_t)&g_14a9b1b90));
        if ((uint8_t)sub_1400c71d0(v5->f0x15f0_8) == 0) goto continue_b7;
        if ((v5->f0x6b0_8 & 2) == 0) {
            v6 = NULL;
        } else {
            v6 = ((struct s_1410a6c40_32 *)(((char *)((void *)v5)) + 64));
        }
        if ((v6->f0x80_8 & 2) == 0 || (v5->f0x6b0_8 & 1) == 0) goto continue_b7;
        v7 = (struct s_142144110_34 *)v6->f0x48_64;
        if (v7 == NULL) goto continue_b7;
        v8 = v7->f0x9c_32;
        local_80 = v6->f0x228_64;
        v9 = (struct s_142144110_35 *)sub_144da10f0(v8);
        if (v9 == NULL) {
            v10 = v8;
        } else {
            v11 = sub_141710040(((struct s_14019bd30_0 *)(v9->f0x650_64)));
            local_70 = v11;
            if (v11 != 0) {
                v12 = ((struct s_1417921a0_32 *)(*(ptr_u *)&g_14abb6490));
                v13 = v5->f0x34_32;
                v14 = v6->f0x1c8_64;
                local_78 = (uint64_t)v5 + 1376;
                v15 = (struct s_141e47340_2 *)sub_1417921c0(((struct s_1417921c0_0 *)(v12->f0x50_64)), v13);
                v16 = v5->f0x30_32;
                v17 = (struct s_141e47340_3 *)local_78;
                local_58 = *(uint128_t *)(((char *)((void *)v5)) + 32);
                v18 = (struct s_141e47340_0 *)local_70;
                local_68 = *(uint128_t *)v5;
                sub_141e47340(v18, v6, v15, v17, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), v16, v14);
                if ((uint8_t)sub_144e23920(*(uint32_u *)(local_80 + 156)) == 0) {
                    v19 = ((uint64_t)(sub_144f3a1d0(v7->f0x9c_32)));
                    if (v19 != 0) {
                        v20 = (void *)sub_145097680(((struct s_140407090_0 *)(v19 + 5136)), 0);
                        if (v20 != NULL) {
                            v21 = (struct s_142144110_40 *)sub_1406c11e0(v20);
                            if (v21 != NULL) {
                                v22 = (struct s_141961940_0 *)local_80;
                                sub_1435fd9e0(v22, v7, v22, ((struct s_1435fe460_0 *)(*(uint64_u *)(v21->f0x28_64 + 40))));
                            }
                        }
                    }
                }
                sub_145d94e90(((struct s_1415c8b60_38 *)(local_80)));
                v10 = v7->f0x9c_32;
            } else {
                v10 = v8;
            }
        }
        if ((uint8_t)sub_144da28f0(v10) == 0 || (v6->f0x230_8 & 6) != 0) goto continue_b7;
        v23 = v6->f0xf0_32;
        if ((uint8_t)sub_141402f80(v23) == 0) {
            if ((uint8_t)sub_1414036b0(v23, v6->f0x123_8) == 0) {
                v24 = (struct s_142144110_36 *)sub_144da6540(v10);
                sub_141403d80(((struct s_1402e0870_1 *)(v24->f0x1078_64)), *(uint32_u *)&g_14a9ae088);
            }
        }
        v25 = sub_144f3aef0(*(uint32_u *)(local_80 + 156));
        if (v25 != 0) {
            sub_145478af0(((void *)(v25 + 16)), 163, *(uint32_u *)&g_14abbef40);
        }
    continue_b7:
        v2 = v2 + 120;
    } while ((uint64_t)v1 * 120 != v2);
    return;
}
