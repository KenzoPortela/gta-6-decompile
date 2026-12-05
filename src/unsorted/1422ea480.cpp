#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ea480.h"
#include "unsorted/140037f30.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140591410.h"
#include "unsorted/14127ac00.h"
#include "unsorted/1422ea3b0.h"

void class_1461ae6f0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422ea480_32 *v1;
    uint128_t v2;
    uint16_t v3, v10;
    uint8_t v4;
    struct s_1422ea480_33 *v5;
    uint32_t v6, v11, v12, v14;
    int32_t v7, v8, v9;
    uint64_t v13, v16, v18, v20, v22;
    void *v15, *v17, *v19, *v21, *v23;
    uint8_t local_88[16];
    uint8_t local_64[6];
    uint32_t local_5c;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422ea480_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = v1->f0x4_16;
    v4 = a8;
    v5 = (struct s_1422ea480_33 *)a5;
    v6 = v1->f0x0_32;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    *(uint32_u *)local_64 = v6;
    *(uint16_u *)&local_64[4] = v3;
    *(uint128_u *)local_88 = v2;
    sub_140592930(((struct s_14127ac00_0 *)(&local_5c)), 4, (a3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_48)), *(uint64_u *)local_88, *(uint64_u *)&local_88[8], v4, ((uint64_t)(local_64)));
    v7 = local_5c;
    v8 = this->f0x2c_32;
    v9 = this->f0x28_32;
    *(uint32_u *)local_64 = 0;
    v10 = this->f0x48_16;
    v11 = v7 < v9 ? v9 : (v7 < v8 ? v7 : v8);
    if (v10 == 0) {
        v12 = this->f0x30_32 - 2;
        if (v12 <= 3) {
            switch ((uint64_t)v12) {
            case 0:
                v13 = v11 < this->f0x34_32;
                break;
            case 1:
                v13 = v11 <= this->f0x34_32;
                break;
            case 2:
                v13 = v11 > this->f0x34_32;
                break;
            case 3:
                v13 = v11 >= this->f0x34_32;
                break;
            default:
                __unreachable();
            }
            *(uint32_u *)local_64 = *(uint32_u *)(((char *)((void *)this)) + (v13 << 2) + 56);
        }
    } else {
        v14 = this->f0x30_32 - 2;
        if (v14 <= 3) {
            v15 = (void *)this->f0x40_64;
            switch ((uint64_t)v14) {
            case 0:
                v16 = 0;
                do {
                    v17 = ((char *)(v15)) + v16;
                    if (v11 < *(uint32_u *)v17) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v17)) + 4);
                    }
                    v16 = v16 + 8;
                } while ((uint32_t)v10 << 3 != v16);
                break;
            case 1:
                v18 = 0;
                do {
                    v19 = ((char *)(v15)) + v18;
                    if (v11 <= *(uint32_u *)v19) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v19)) + 4);
                    }
                    v18 = v18 + 8;
                } while ((uint32_t)v10 << 3 != v18);
                break;
            case 2:
                v20 = 0;
                do {
                    v21 = ((char *)(v15)) + v20;
                    if (v11 > *(uint32_u *)v21) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v21)) + 4);
                    }
                    v20 = v20 + 8;
                } while ((uint32_t)v10 << 3 != v20);
                break;
            case 3:
                v22 = 0;
                do {
                    v23 = ((char *)(v15)) + v22;
                    if (v11 >= *(uint32_u *)v23) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v23)) + 4);
                    }
                    v22 = v22 + 8;
                } while ((uint32_t)v10 << 3 != v22);
                break;
            default:
                __unreachable();
            }
        }
    }
    *(uint32_u *)local_50 = 9;
    *(uint16_u *)&local_50[4] = 0xff01;
    *(uint32_u *)local_58 = v5->f0x0_32;
    *(uint8_t *)&local_58[4] = v5->f0x4_8;
    *(uint8_t *)&local_58[5] = v5->f0x5_8;
    sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(local_58)), ((uint64_t)(local_64)), 4, 11, ((uint64_t)(local_50)));
    return;
}
