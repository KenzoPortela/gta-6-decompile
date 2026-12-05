#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c87400.h"
#include "unsorted/140001000.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140321750.h"
#include "unsorted/140369480.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1412dcb50.h"
#include "unsorted/1414d43f0.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/141741680.h"
#include "unsorted/141a37ab0.h"
#include "unsorted/141adb650.h"
#include "unsorted/141c87070.h"
#include "unsorted/142147410.h"
#include "unsorted/144c55ce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f91750.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/1453587f0.h"
#include "unsorted/1459abbc0.h"

void class_146707560::sub_141c87400(uint8_t a2, struct s_140321750_0 *a3, uint64_t a4)
{
    struct s_141c87400_32 *v1;
    struct s_1414d43f0_0 *v2;
    struct s_141c87400_33 *v3;
    uint64_t v4, v13, v20, v23;
    uint32_t v5, v8, v9, v10, v12, v15, v17, v18, v22;
    struct s_141c87400_34 *v6, *v14;
    struct s_1453588a0_0 *v7;
    void *v11, *v19, *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39;
    uint8_t v16;
    uint8_t local_a9;
    uint32_t local_a8;
    uint8_t local_a4[28];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_141c87400_32 *)sub_141741680(this);
    if (v1 == NULL) {
        return;
    }
    if ((this->f0xa1_8 & 0x18) == 0) {
        v2 = (struct s_1414d43f0_0 *)sub_144fbf8e0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14098c830(v2);
        }
    }
    sub_1416e2230(this, local_a4);
    v3 = (struct s_141c87400_33 *)this->f0xc8_64;
    if (v3 == NULL) {
        sub_141c87070(this, &local_a8);
    } else {
        local_a8 = v3->f0x2f0_32;
    }
    v4 = sub_142147410(this);
    sub_141a37ab0(this, local_88);
    v5 = *(uint32_u *)local_88;
    if (((uint8_t)v5 & 8) == 0 && (this->f0xa1_8 & 0x10) == 0) {
        *(uint8_t *)local_88 = 0;
        *(uint64_u *)&local_a4[4] = a4;
        v6 = (struct s_141c87400_34 *)this->f0x8_64;
        v7 = (struct s_1453588a0_0 *)this->f0x48_64;
        *(uint32_u *)&local_a4[24] = v6->f0xa8_32;
        sub_1453588a0(v7, &local_78);
        v8 = *(uint32_u *)&local_a4[24];
        v9 = local_a8;
        v10 = *(uint32_u *)local_a4;
        *(ptr_u *)&local_a4[12] = a3;
        v11 = ((char *)((void *)this)) + 296;
        sub_144c56900(v11, v10, v9, ((void *)(local_78)), v8, ((uint64_t)(((char *)((void *)v6)) + 176)), (uint8_t)v4);
        v12 = *(uint32_u *)local_a4;
        a3 = ((struct s_140321750_0 *)(*(ptr_u *)&local_a4[12]));
        *(v256_u *)local_68 = *(v256_u *)*(uint64_u *)&local_a4[4];
        sub_144c56e20(v1, v12, v9, ((struct s_141eb3ac0_33 *)(v11)), (uint8_t)v4, ((uint64_t)(local_88)), ((uint64_t)(local_68)));
        this->f0xa0_32 = (this->f0xa0_32 & 0xffffefff) | (-(uint32_t)*(uint8_t *)local_88 & 0x1000);
    }
    if (a2 != 0) {
        return;
    }
    if ((this->f0xa1_8 & 8) == 0) {
        if ((uint8_t)sub_1459abbc0(this->f0xa8_32) != 0) {
            this->f0xa1_8 = this->f0xa1_8 | 8;
        }
    }
    *(uint8_t *)&local_a4[12] = v4;
    if (a3 != NULL && (this->f0xa1_8 & 0x18) != 0) {
        a3->f0xb71_8 = a3->f0xb71_8 & 0xf7;
    }
    local_a9 = 0;
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)&local_a4[4] = ((char *)((void *)this)) + 336;
    v13 = ((uint64_t)(sub_144f91750(this->f0xf0_32)));
    v14 = (struct s_141c87400_34 *)this->f0x8_64;
    v15 = v14->f0xa8_32;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_70);
    v16 = *(uint8_t *)&local_a4[12];
    sub_144c571f0(((uint64_t)(local_88)), v1, *(uint32_u *)local_a4, local_a8, (uint8_t)((v5 & 8) >> 3), local_70, v15, ((uint64_t)(((char *)((void *)v14)) + 176)), ((uint64_t)(((char *)((void *)this)) + 296)), v16, v13, *(uint64_u *)&local_a4[4]);
    sub_144c57a70(v1, ((struct s_1400095e0_32 *)(local_88)), v16, &local_a9);
    v17 = this->f0xa0_32;
    if (local_a9 != 1) {
        if ((v17 & 0x1800) == 0) {
            this->sub_141adb840(0);
        }
    } else {
        this->f0xa0_32 = v17 | 0x2000;
        v18 = this->f0x154_32;
        if (v18 != 0) {
            v19 = (void *)this->f0x158_64;
            v20 = 0;
            do {
                sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)(((char *)(v19)) + v20))), this);
                v20 = v20 + 8;
            } while ((uint64_t)v18 << 3 != v20);
        }
    }
    v21 = *(ptr_u *)&local_88[8];
    v22 = *(uint32_u *)local_88;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 208;
        } while ((uint64_t)v22 * 208 != v23);
    }
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    return;
}
