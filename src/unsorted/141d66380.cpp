#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d66380.h"
#include "unsorted/140004380.h"
#include "unsorted/140004870.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140040120.h"
#include "unsorted/140117f00.h"
#include "unsorted/1410348d0.h"
#include "unsorted/141034900.h"
#include "unsorted/1419928f0.h"
#include "unsorted/1419a7e60.h"
#include "unsorted/1419a8220.h"
#include "unsorted/1419a8530.h"
#include "unsorted/142008b50.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/1456bdf20.h"
#include "unsorted/145953540.h"

void sub_141d66380(struct s_141d66380_0 *a1, struct s_141d66380_1 *a2)
{
    uint16_t v1, v7;
    uint64_t v2, v4, v21;
    void *v3, *v8, *v9, *v13, *v15, *v22, *v23;
    struct s_141d66380_32 *v5;
    struct s_1419a7e60_0 *v6;
    struct s_141d66380_33 *v10;
    uint32_t v11, v12, v14, v16, v17, v18, v19, v20, v26;
    uint128_t v24, v25;
    uint8_t local_105[1];
    uint8_t local_104[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if ((a1->f0x208_8 & 1) != 0) {
        return;
    }
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = ((struct s_141d66380_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5->f0x10_32 - 3 <= 1) {
                v2 = (uint32_t)v2 + v5->f0x40_8;
            }
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
    }
    v6 = ((struct s_141992b00_0 *)(((char *)((void *)a1)) + 72));
    *(ptr_u *)local_88 = &local_d8;
    *(ptr_u *)&local_88[8] = (void *)sub_143233400;
    *(ptr_u *)&local_88[16] = (void *)sub_1456bdf20;
    local_d8 = (uint64_t)a1;
    *(ptr_u *)local_c8 = &local_d0;
    local_d0 = (uint64_t)a1;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(ptr_u *)local_a8 = local_105;
    *(ptr_u *)&local_a8[8] = (void *)sub_140004870;
    *(ptr_u *)&local_a8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_c8[8] = (void *)sub_143233440;
    *(ptr_u *)&local_c8[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_1419a8220(v6, 0x6c304c7a, v2, 47, ((uint64_t)(local_c8)), ((uint64_t)(local_a8)), ((uint64_t)(local_88)), 0x41200000);
    v7 = a2->f0x8_16;
    if (v7 != 0) {
        v8 = (void *)a2->f0x0_64;
        v9 = v8;
        do {
            v10 = ((struct s_141d66380_33 *)(*(ptr_u *)v9));
            if (v10->f0x10_32 - 3 > 1 || v10->f0x40_8 != 1) goto continue_b23;
            v11 = v10->f0xc_32;
            v12 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v11 % *(uint32_u *)&g_14abcc550) << 2));
            if (v12 == -1) goto continue_b23;
            v13 = *(ptr_u *)&g_14abcc538;
            v14 = v12;
            for (;;) {
                v15 = ((char *)(v13)) + (uint64_t)v14 * 12;
                if (*(uint32_u *)v15 == v11) break;
                v16 = *(uint32_u *)(((char *)(v15)) + 8);
                if (v16 == -1) goto continue_b23;
                v14 = v16;
            }
            v17 = *(uint32_u *)(((char *)(v15)) + 4);
            if (v17 == -1) goto continue_b23;
            v18 = v17 & 0x3fffff;
            if (v18 == 0x3fffff) goto continue_b23;
            v19 = a1->f0x4_32;
            *(ptr_u *)&local_104[4] = v6;
            v20 = *(uint32_u *)&g_14abcc4c4;
            if (v19 == a1->f0x0_32) {
                sub_142008b50(a1, (v19 < 2 ? 1 : v19 >> 1) + v19);
                v21 = a1->f0x4_32;
            } else {
                v21 = v19;
            }
            v22 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v21 + 1;
            v23 = ((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 5);
            if (v22 != NULL) {
                ((struct class_1463da658 *)((struct class_1463da658 *)v23))->ctor();
                *(uint32_u *)(((char *)(v23)) + 24) = 0x3fffff;
                *(uint8_t *)(((char *)(v23)) + 28) = 0;
            }
            *(uint32_u *)(((char *)(v23)) + 16) = v10->f0x10_32;
            *(uint64_u *)(((char *)(v23)) + 8) = v10->f0x8_64;
            v24 = *(uint128_t *)(((char *)((void *)v10)) + 32);
            v25 = *(uint128_t *)(((char *)((void *)v10)) + 48);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_104, ((v20 & 0x3f) << 22) | v18);
            v26 = *(uint32_u *)local_104;
            local_f8 = v25;
            local_e8 = v24;
            v6 = ((struct s_141992b00_0 *)(*(ptr_u *)&local_104[4]));
            sub_1419a7e60(v6, &local_e8, &local_f8, v19, v26);
        continue_b23:
            v9 = ((char *)(v9)) + 8;
        } while ((uint64_t)v9 != (uint64_t)v8 + ((uint64_t)v7 << 3));
    }
    sub_1419a8530(v6);
    a1->f0x208_8 = a1->f0x208_8 | 1;
    return;
}
