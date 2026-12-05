#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be9fb0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014250.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400be110.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401e85d0.h"
#include "unsorted/141122990.h"
#include "unsorted/141af4580.h"
#include "unsorted/1427a4dd0.h"
#include "unsorted/14523b630.h"

int32_t class_1465357f0::vf8(void *a2)
{
    uint64_t v1, v7, v12, v17, v30, v34;
    void *v2, *v3, *v5, *v18;
    uint8_t v4;
    struct s_143be9fb0_37 *v6, *v10;
    struct s_143be9fb0_38 *v8;
    uint32_t v9, v14, v15, v16, v21, v23, v24, v25, v26, v27, v28, v31, v35;
    struct s_141af4580_2 *v11;
    struct s_143be9fb0_32 *v13;
    struct s_143be9fb0_33 *v19;
    struct s_143be9fb0_34 *v20;
    uint16_t v22;
    struct s_143be9fb0_35 *v29;
    struct s_141af4580_2 *v32;
    struct s_143be9fb0_36 *v33;
    uint64_t local_48;

    v1 = 38;
    do {
        v2 = ((char *)(a2)) + v1;
        *(uint64_u *)(((char *)(v2)) - 38) = 0;
        *(uint32_u *)(((char *)(v2)) - 30) = 0x3fffff;
        *(uint128_u *)(((char *)(v2)) - 26) = 0;
        *(uint128_u *)(((char *)(v2)) - 16) = 0;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        v1 = v1 + 40;
    } while (v1 != 2598);
    v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_141122e60(((struct s_1400016d0_33 *)(v3))) == 0) {
        v4 = *(uint8_t *)(((char *)(v3)) + 48);
        local_48 = 0;
        if (v4 != 4) {
            return 0;
        }
        v5 = ((char *)(v3)) + 40;
        v6 = ((struct s_143be9fb0_37 *)(*(ptr_u *)v5));
        if (v6 == NULL || v6->f0x8_64 == 0) {
            return 0;
        }
        v7 = sub_1401e85d0(((struct s_1400016d0_33 *)(v3)));
        v8 = ((struct s_14003b4a0_32 *)(*(ptr_u *)(((char *)(v3)) + 32)));
        if (v8 == NULL || (uint8_t)((v8->f0x84_8 & 7) - 1) > 2) {
            v9 = 0x3fffff;
        } else {
            v9 = v8->f0x58_32;
        }
        v10 = ((struct s_143be9fb0_37 *)(*(ptr_u *)v5));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_141af4580_2 *)v10->f0x8_64;
        }
        v12 = sub_141af4580(a2, 0, v11, 0, v9, (uint32_t)((uint32_t)v7 != 0) << 5);
        return v12;
    }
    v13 = (struct s_143be9fb0_32 *)sub_14523b630(*(uint32_u *)(((char *)(v3)) + 156));
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0xc8_32;
    if (v14 == 0) {
        return 0;
    }
    local_48 = 0;
    v15 = 0;
    v16 = v14;
    v12 = 0;
    do {
        v17 = *(uint64_u *)(((char *)((void *)v13)) + ((uint64_t)(v15 / 3) << 3) + 208) + (uint64_t)(v15 % 3) * 40;
        v18 = *(ptr_u *)(v17 + 24);
        if (v18 == NULL) goto continue_b22;
        v19 = ((struct s_143be9fb0_33 *)(*(ptr_u *)(v17 + 32)));
        if (v19 == NULL) goto continue_b22;
        v20 = ((struct s_1400dd220_36 *)(*(ptr_u *)v18));
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v22 = v20->f0x1c_16;
            v23 = (uint32_t)(uint8_t)sub_1427a4dd0(v22, 0xe6fe55ff) << 24;
            v24 = (uint8_t)sub_1427a4dd0(v22, 0x9925c067) == 0 ? v23 : v23 + 4;
            v25 = (uint8_t)sub_1427a4dd0(v22, 0x5e47ca6) == 0 ? v24 : v24 + 8;
            v26 = (uint8_t)sub_1427a4dd0(v22, 0x79d7df96) == 0 ? v25 : v25 + 16;
            v27 = (uint8_t)sub_1427a4dd0(v22, 0x40bd102a) == 0 ? v26 : v26 | 0x2000000;
            v21 = (uint8_t)sub_1427a4dd0(v22, 0x6bc93976) == 0 ? v27 : v27 | 0x20;
        }
        v28 = v19->f0x8_32;
        if (v28 == 0) goto continue_b22;
        v29 = (struct s_143be9fb0_35 *)v19->f0x0_64;
        v30 = (uint64_t)v28 << 3;
        while (v29->f0x4_16 != 0 || v29->f0x6_8 != 2) {
            if (v30 == 8) goto continue_b22;
            v29 = ((struct s_140004ce0_32 *)(((char *)((void *)v29)) + 8));
            v30 = v30 - 8;
        }
        v31 = v29->f0x0_32;
        if ((~v31 & 0x3fffff) == 0) {
            v32 = NULL;
        } else {
            v33 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v31)));
            if (v33 == NULL) {
                v32 = NULL;
            } else {
                v32 = ((struct s_141af4580_2 *)(*(ptr_u *)v33->f0x30_64));
            }
        }
        v34 = sub_141af4580(a2, (uint32_t)v12, v32, (uint8_t)v15, v31, v21);
        v16 = v13->f0xc8_32;
        v12 = (uint32_t)v12 + (uint32_t)v34;
        local_48 = v12;
    continue_b22:
        v35 = v15 + 1;
        v15 = v35;
    } while (v15 < v16);
    return v12;
}
