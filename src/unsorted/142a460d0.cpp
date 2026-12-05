#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a460d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14038b000.h"
#include "unsorted/140c3f380.h"
#include "unsorted/14100aec0.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/1412b7c80.h"
#include "unsorted/141502e00.h"
#include "unsorted/14221fc20.h"
#include "unsorted/14375adf0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/1453e9ea0.h"
#include "unsorted/1454f9210.h"
#include "unsorted/145ea8950.h"

uint64_t sub_142a460d0(struct s_142a460d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v7, v9, v10, v11, v14, v15, v17, v22, v23;
    int32_t v2;
    uint32_t v4, v8, v18, v21;
    void *v5, *v6, *v12, *v16, *v19;
    uint8_t v13;
    struct s_1411e2830_0 *v20;
    uint8_t local_748[48];
    uint8_t local_718[8];
    uint8_t local_710[32];
    uint64_t local_6f0;
    uint8_t local_6e8[8];
    uint8_t local_6e0[8];
    uint8_t local_6d8[529];
    uint8_t local_440;

    sub_1412b7c80(local_6e8, 0xfd28d614);
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_6e8, *(uint32_u *)&local_6e8[4]) == 0) {
        return 0;
    }
    v1 = *(uint64_u *)local_6e8;
    if ((uint8_t)sub_140c3f770(v1) == 0) {
        return 0;
    }
    *(uint64_u *)&local_710[16] = a2;
    *(uint64_u *)local_6e0 = 9;
    *(uint64_u *)&local_748[40] = a3;
    *(uint64_u *)&local_710[24] = v1;
    *(uint8_t *)&local_6d8[144] = 0;
    *(uint8_t *)&local_6d8[272] = 0;
    *(uint8_t *)&local_6d8[400] = 0;
    local_440 = 0;
    *(uint8_t *)&local_6d8[528] = 0;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 16);
            if (v5 == NULL) goto continue_b7;
            *(uint32_u *)local_710 = 0x32c18355;
            v6 = (void *)VCALL(v5, 1)(v5, local_710);
            if (v6 != NULL) {
                VCALL(v6, 4)(v6, &local_440);
                *(ptr_u *)local_710 = &local_440;
                v7 = (uint64_t)local_748 + ((uint64_t)v4 << 7) + 256;
                sub_144dac8f0(((void *)(v7)), local_710, 128);
                sub_1454f9210(((void *)(v7)));
                sub_14375df10(&local_6f0, ((void *)(v7)));
                sub_14375df60(((struct s_140c3f7d0_33 *)(local_710)), ((void *)(local_6f0)));
                v8 = *(uint32_u *)&local_6e0[4];
                *(uint32_u *)&local_6e0[4] = v8 + 1;
                sub_1415046f0(((struct s_140c3f7d0_33 *)(local_6d8 + ((uint64_t)v8 << 4))), ((struct s_1414c0120_0 *)(local_710)));
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_710)));
                v4 = v4 + 1;
            }
        continue_b7:
            v3 = v3 + 8;
        } while ((uint64_t)((int64_t)v2 << 3) != v3);
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_710))->ctor_5(*(uint64_u *)&local_710[24], a1->f0x38_32, ((uint64_t)(local_6e0)));
    v9 = sub_14100b8b0(((void *)(*(uint64_u *)&local_710[8])), ((void *)(__noarg)));
    if (v9 == 0) {
        *(uint8_t *)*(uint64_u *)&local_748[40] = 0;
    } else {
        v10 = *(uint64_u *)&local_710[16];
        v11 = v9 + v10;
        v12 = (void *)v11;
        v13 = 0;
        v14 = 0;
        while (*(uint8_t *)v12 != 0) {
            v12 = (void *)sub_145ea8950(v12, local_718);
            v15 = (uint64_t)v12 - v11;
            if (v15 <= 1023) goto continue_142a462a2;
            *(uint64_u *)local_718 = v11;
            if (v14 == 0) {
                *(uint8_t *)*(uint64_u *)&local_748[40] = 0;
            } else {
                v16 = *(ptr_u *)&local_748[40];
                sub_144dac8f0(v16, local_718, v14 < 1024 ? v14 : 1024);
                sub_1454f9210(v16);
            }
            v17 = v14 + v10;
            goto L_b16;
        continue_142a462a2:
            v18 = *(uint32_u *)local_718;
            v14 = (uint8_t)sub_14221fc20(v18) != 0 ? v15 : (v18 != 126 ? v14 : ((v13 & 1) != 0 ? v14 : v15));
            v13 = (v13 ^ 1) & (v18 == 126);
        }
        v19 = *(ptr_u *)&local_748[40];
        *(uint64_u *)local_718 = v11;
        sub_144dac8f0(v19, local_718, 1024);
        sub_1454f9210(v19);
    }
    v17 = 0;
L_b16:
    *(ptr_u *)local_710 = (void *)&g_1467165d0;
    v20 = ((struct class_146501920 *)(*(ptr_u *)&local_710[8]));
    if (v20 != NULL) {
        sub_1411e2830(v20);
    }
    v21 = *(uint32_u *)&local_6e0[4];
    if (v21 == 0) {
        return v17;
    }
    v22 = (uint64_t)local_6d8;
    v23 = (uint64_t)v21 << 4;
    for (;;) {
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(v22)));
        if (v23 == 16) {
            return v17;
        }
        v22 = v22 + 16;
        v23 = v23 - 16;
    }
}

void sub_142a463b0(struct s_142a460d0_0 *a1, uint64_t a2)
{
    sub_142a460d0(a1, 0, a2); return;
}
