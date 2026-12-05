#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419062c0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d07710.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141906550.h"
#include "unsorted/1419065c0.h"

void sub_1419062c0(struct s_1419062c0_0 *a1)
{
    struct s_1419062c0_32 *v1, *v2, *v3, *v9, *v16, *v22;
    uint32_t v4, v11, v14, v15, v17, v20, v21, v23, v26, v27, v34, v38;
    uint64_t v5, v12, v18, v24, v28, v29;
    void *v6, *v13, *v19, *v25, *v32, *v33, *v35, *v36, *v37, *v39;
    uint8_t v7, v8, v10;
    struct s_1419065c0_1 *v30;
    struct s_140d07710_0 *v31;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    v2 = (void *)a1 + 80;
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) < 4) {
        sub_1407d6ce0(v3, 4);
        v5 = v3->f0x4c_32;
        v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    } else {
        v5 = v4;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(v6 + (uint32_t)v5);
    v8 = *(uint8_t *)(v6 + (uint32_t)(v5 + 1));
    v9 = v1 == NULL ? v2 : v1;
    v10 = *(uint8_t *)(v6 + (uint32_t)(v5 + 2));
    v3->f0x4c_32 = (uint32_t)v5 + 4;
    v9->f0x29_8 = 0;
    v11 = v9->f0x4c_32;
    if ((int32_t)(v9->f0x50_32 - v11) < 2) {
        sub_1407d6ce0(v9, 2);
        v12 = v9->f0x4c_32;
        v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    } else {
        v12 = v11;
    }
    v13 = (void *)v9->f0x60_64;
    v14 = *(uint8_t *)(v13 + (uint32_t)(v12 + 1));
    v15 = *(uint8_t *)(v13 + (uint32_t)v12);
    v9->f0x4c_32 = (uint32_t)v12 + 2;
    v16 = v1 == NULL ? v2 : v1;
    v16->f0x29_8 = 0;
    v17 = v16->f0x4c_32;
    if ((int32_t)(v16->f0x50_32 - v17) < 2) {
        sub_1407d6ce0(v16, 2);
        v18 = v16->f0x4c_32;
        v1 = (struct s_1419062c0_32 *)a1->f0x418_64;
    } else {
        v18 = v17;
    }
    v19 = (void *)v16->f0x60_64;
    local_70 = (uint64_t)a1;
    v20 = *(uint8_t *)(v19 + (uint32_t)(v18 + 1));
    v21 = *(uint8_t *)(v19 + (uint32_t)v18);
    v16->f0x4c_32 = (uint32_t)v18 + 2;
    v22 = v1 != NULL ? v1 : v2;
    v22->f0x29_8 = 0;
    v23 = v22->f0x4c_32;
    if ((int32_t)(v22->f0x50_32 - v23) < 2) {
        sub_1407d6ce0(v22, 2);
        v24 = v22->f0x4c_32;
    } else {
        v24 = v23;
    }
    v25 = (void *)v22->f0x60_64;
    v26 = *(uint8_t *)(v25 + (uint32_t)(v24 + 1));
    v27 = *(uint8_t *)(v25 + (uint32_t)v24);
    v22->f0x4c_32 = (uint32_t)v24 + 2;
    sub_140ebb920(&local_60);
    sub_140ebb920(&local_68);
    sub_141906550(v3, &local_60);
    sub_141906550(v3, &local_68);
    v28 = local_60;
    v29 = local_68;
    v30 = (struct s_1419065c0_1 *)local_70;
    local_54 = ((uint32_t)v8 << 8) | v7 | (((uint32_t)v10 << 16) & 0x90000);
    sub_1419065c0(local_50, v30, &local_54, (v29 & 0xfffffffffffffffc) + 12, (v28 & 0xfffffffffffffffc) + 12, (uint16_t)((v14 << 8) | v15), (uint16_t)((v20 << 8) | v21), (uint16_t)((v26 << 8) | v27));
    if (*(uint32_u *)local_50 == 0) {
        v31 = *(ptr_u *)&local_50[8];
        if (v31 != NULL) {
            sub_140d07710(v31);
        }
    }
    v32 = (void *)(local_68 & 0xfffffffffffffffc);
    v33 = v32 + 8;
    v34 = *(uint32_u *)v33;
    *(uint32_u *)v33 = v34 - 1;
    if (v34 == 1) {
        v35 = *(ptr_u *)&g_14abcc310;
        VCALL(v35, 12)(v35, v32);
    }
    v36 = (void *)(local_60 & 0xfffffffffffffffc);
    v37 = v36 + 8;
    v38 = *(uint32_u *)v37;
    *(uint32_u *)v37 = v38 - 1;
    if (v38 == 1) {
        v39 = *(ptr_u *)&g_14abcc310;
        VCALL(v39, 12)(v39, v36);
    }
    return;
}
