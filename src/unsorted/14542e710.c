#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542e710.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14037c520.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144da2360.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1453558e0.h"

void sub_14542e710(struct s_14542e710_0 *a1)
{
    uint64_t v1, v5, v6, v10, v11;
    struct s_14542e710_32 *v2;
    uint16_t v3, v9;
    void *v4, *v15;
    int32_t v7, v17;
    uint32_t v8, v14, v16;
    struct s_14542e710_34 *v12;
    struct s_14542e710_35 *v13;
    uint8_t local_54[20];

    if (a1->f0x1b0_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x1a8_64 + ((uint64_t)(uint32_t)v1 << 3));
        v3 = v2->f0x8_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x0_64;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(v4 + v5) + 60;
                if (*(uint8_t *)v6 == 1) {
                    v2->f0x3c_32 = v2->f0x3c_32 - 1;
                    *(uint8_t *)v6 = 0;
                }
                v5 = v5 + 8;
            } while ((uint32_t)v3 << 3 != v5);
        }
        v7 = v2->f0x3c_32;
        if (v7 < 1) {
            if ((uint8_t)sub_1453559a0(v2) != 0) {
                v8 = v2->f0x38_32;
                v2->f0x38_32 = v8 - 1;
                if (v8 == 1) {
                    v9 = v2->f0x8_16;
                    if (v9 != 0) {
                        v10 = v2->f0x0_64;
                        *(uint64_u *)&local_54[12] = (uint32_t)v9 << 3;
                        *(uint64_u *)&local_54[4] = v10;
                        v11 = 0;
                        do {
                            v12 = *(ptr_u *)(*(uint64_u *)&local_54[4] + v11);
                            v12->f0x3c_8 = 0;
                            ((fn_t)a1->f0x120_64)(((uint64_t)a1 + 223) & 0xfffffffffffffff0, v12->f0x38_32);
                            v11 = v11 + 8;
                        } while (*(uint64_u *)&local_54[12] != v11);
                    }
                    v13 = (struct s_14542e710_35 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v2->f0x34_32);
                    v14 = v13->f0x8_32;
                    sub_144da2470(v14, v13->f0xc_32, local_54, v2->f0x34_32);
                    sub_144d9ed60(v14, *(uint32_u *)local_54);
                    v2->f0x38_32 = 0;
                    sub_144fefc30((void *)v2 + 48);
                    v2->f0x3c_32 = 0;
                    v15 = (void *)a1->f0x1a8_64;
                    v16 = a1->f0x1b0_32 - 1;
                    a1->f0x1b0_16 = v16;
                    *(uint64_u *)(v15 + ((uint64_t)((uint32_t)v1 & 0xffff) << 3)) = *(uint64_u *)(v15 + ((uint64_t)(v16 & 0xffff) << 3));
                    v1 = (uint32_t)(v1 - 1);
                    goto continue_b8;
                }
            }
        } else {
            v2->f0x3c_32 = v7 - 1;
        }
    continue_b8:
        v17 = (uint32_t)v1 + 1;
        v1 = (uint32_t)v17;
    } while (v17 < a1->f0x1b0_16);
    return;
}
