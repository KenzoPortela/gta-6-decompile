#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9c4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140329f40.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/1439985c0.h"
#include "unsorted/143b9c460.h"
#include "unsorted/1450a1260.h"

int32_t class_146534410::vf4()
{
    struct s_143b9c4b0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v15, v16, v17, v18;
    void *v5;
    uint64_t v8, v11, v12, v14;
    struct s_1427a9410_0 *v13;
    uint8_t local_548[32];
    uint8_t local_528[20];

    v1 = (struct s_143b9c4b0_32 *)this->vt->vf8(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_32;
    if (v2 == 0) {
        v3 = this->f0x10_32;
        if (v3 != 0) {
            if (this->f0x1c_32 == 0) {
                v4 = this->f0x14_32;
                if (v4 == 0) {
                    return sub_140329f40(v1, v3);
                }
                return sub_1427aa550(v1, v3, v4);
            }
            v5 = (void *)sub_1450a16e0(v1->f0x9c_32);
            if (v5 == NULL) {
                return 0;
            }
            *(uint64_u *)local_528 = 64;
            sub_1439985c0(v5, v3, ((uint64_t)(local_528)));
            v6 = *(uint32_u *)&local_528[4];
            if (v6 == 0) {
                return 0;
            }
            v7 = this->f0x1c_32;
            v8 = 0;
            while (*(uint32_u *)(local_548 + v8 + 48) != v7) {
                v8 = v8 + 20;
                if (((uint64_t)v6 << 2) + ((uint64_t)v6 << 4) == v8) {
                    return 0;
                }
            }
            v9 = this->f0x10_32;
            v10 = this->f0x14_32;
            if (v10 == 0) {
                v11 = sub_140329f40(v1, v9);
            } else {
                v11 = sub_1427aa550(v1, v9, v10);
            }
            return v11;
        }
    }
    v12 = ((uint64_t)(sub_1450a16e0(v1->f0x9c_32)));
    if (v12 == 0) {
        return 0;
    }
    v13 = (struct s_1427a9410_0 *)(v12 + 200);
    *(uint128_t *)local_528 = 0;
    *(uint32_u *)&local_528[16] = 0;
    ((void (*)(FD_ANYARGS))sub_1427a9410)(v13, v2, local_528,   &v14);
    v15 = *(uint32_u *)local_528;
    if (v15 != 0) {
        v16 = this->f0x1c_32;
        if (v16 == 0 || *(uint32_u *)&local_528[8] == v16) {
            v17 = this->f0x10_32;
            if (v17 == 0) {
                v14 = v16;
                v13 = (struct s_1427a9410_0 *)(((uint64_t)v13 & 0xffffffffffffff00) | 1);
            } else {
                v18 = this->f0x14_32;
                if (v18 == 0) {
                    v14 = sub_140329f40(v1, v17);
                } else {
                    v14 = sub_1427aa550(v1, v17, v18);
                }
                v13 = (struct s_1427a9410_0 *)(uint64_t)(uint32_t)v14;
            }
        } else {
            v14 = v16;
            v13 = NULL;
        }
    }
    return (v14 & 0xffffffffffffff00) | ((v15 != 0) & (uint8_t)(uint64_t)v13);
}
