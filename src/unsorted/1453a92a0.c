#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a92a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140733450.h"
#include "unsorted/145357720.h"
#include "unsorted/1455db8cc.h"

void sub_1453a92a0(struct s_1453a92a0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v3, v19;
    bool v2;
    uint32_t v4, v5, v7, v9, v12, v17, v18;
    uint64_t v6, v8, v13;
    struct s_1453a92a0_35 *v10;
    struct s_1453a92a0_36 *v11;
    void *v14, *v15, *v16;
    uint8_t local_78[56];

    v1 = *(uint32_u *)&g_1499aa9c0;
    v2 = v1 < 1;
    if (!v2) {
        memset(a3, 0, (uint64_t)(uint32_t)v1 << 2);
    }
    if (*(uint64_u *)&g_14ab56e38 != a2) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_78[40] = 0;
    }
    v3 = *(uint32_u *)&g_1499aa9c0;
    *(uint64_u *)&local_78[48] = 0;
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_78 + ((uint64_t)(v4 >> 6) << 3) + 40;
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            v4 = v5;
        } while ((uint32_t)v3 != v4);
    }
    v7 = a1->f0x8_32;
    if (v7 == 0 || v2) {
        return;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = *(ptr_u *)((void *)a1 + 16 + (v8 << 4) + 8);
        if (v10 == NULL) goto continue_b20;
        v11 = (struct s_1453a92a0_36 *)sub_140733e50(v10->f0x9c_32);
        if (v11 == NULL) goto continue_b20;
        v12 = v11->f0x170_32;
        v13 = 0;
        v14 = (void *)&g_1499aa910;
        v15 = a4 + 512;
        do {
            if (!((v12 >> ((uint32_t)v13 & 0x1f)) & 1)) goto continue_1453a93c0;
            v16 = a3 + (v13 << 2);
            v17 = *(uint32_u *)v16;
            if ((*(uint8_t *)v14 & 2) != 0) {
                if (v17 != 0) goto continue_1453a93c0;
                v18 = 0;
            } else {
                v18 = v17;
            }
            *(uint32_u *)v16 = v18 + 1;
            v19 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v19 + 1;
            *(ptr_u *)(v15 + ((int64_t)v19 << 3) - 512) = v10;
        continue_1453a93c0:
            v13 = v13 + 1;
            v14 = v14 + 8;
            v15 = v15 + 520;
        } while ((uint32_t)v1 != v13);
        v9 = a1->f0x8_32;
    continue_b20:
        v8 = v8 + 1;
    } while (v8 < (v9 < 64 ? v9 : 64));
    return;
}
