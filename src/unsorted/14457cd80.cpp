#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457cd80.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1413367a0.h"
#include "unsorted/14457ca40.h"

void class_146633680::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    void *v2, *v3, *v4, *v5, *v7, *v8, *v11, *v12, *v14, *v19, *v24;
    uint64_t v6, v18;
    int32_t v9, v26;
    uint32_t v10, v13, v21, v22, v23, v25;
    uint8_t v15, v16, v17, v20;
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_68)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_88)));
    *(uint128_t *)local_108 = 0;
    if ((uint8_t)this->vt->vf9(this, local_108, local_f0)   == 0) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = (void *)VCALL(v2, 37)(v2);
    v4 = (void *)VCALL(v3, 18)(v3);
    *(ptr_u *)local_b8 = v4;
    *(uint64_u *)&local_b8[8] = 0;
    *(ptr_u *)&local_b8[16] = a3;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    VCALL(v4, 1)(v4, local_b8);
    v5 = *(ptr_u *)a2;
    v6 = *(uint64_u *)a4;
    v7 = (void *)VCALL(v5, 37)(v5);
    v8 = (void *)VCALL(v7, 18)(v7);
    *(ptr_u *)local_e8 = v8;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = v6;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint128_u *)&local_e8[32] = 0;
    VCALL(v8, 1)(v8, local_e8);
    v9 = *(uint32_u *)&local_108[4];
    if (v9 >= *(int32_u *)&local_108[12]) {
        return;
    }
    v10 = v9;
    do {
        v11 = *(ptr_u *)local_b8;
        VCALL(v11, 2)(v11, local_b8, v10);
        v12 = *(ptr_u *)local_e8;
        VCALL(v12, 2)(v12, local_e8, v10 - *(uint32_u *)&local_f0[4]);
        v13 = *(uint32_u *)local_108;
        for (;;) {
            if ((int32_t)v13 >= *(int32_u *)&local_108[8]) break;
            v14 = *(ptr_u *)local_e8;
            VCALL(v14, 5)(v14, local_10c, local_e8, v13 - *(uint32_u *)local_f0);
            if (*(uint8_t *)(this->f0x10_64 + 80) != 1) {
                *(uint8_t *)&local_10c[3] = 255;
                v15 = 255;
            } else {
                v15 = *(uint8_t *)&local_10c[3];
            }
            v16 = *(uint8_t *)&local_10c[2];
            v17 = *(uint8_t *)&local_10c[1];
            v18 = *(uint8_t *)local_10c;
            v19 = (void *)this->f0x30_64;
            v20 = this->f0x38_32;
            if ((v20 & 1) != 0) {
                v21 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v16 << 2));
            } else {
                v21 = (uint32_t)v16 << 16;
            }
            if ((v20 & 2) != 0) {
                v22 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v17 << 2) + 1024);
            } else {
                v22 = (uint32_t)v17 << 8;
            }
            if ((v20 & 4) != 0) {
                v18 = *(uint32_u *)(((char *)(v19)) + (v18 << 2) + 2048);
            }
            if ((v20 & 8) != 0) {
                v23 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v15 << 2) + 3072);
            } else {
                v23 = (uint32_t)v15 << 24;
            }
            v24 = *(ptr_u *)local_b8;
            v25 = (uint32_t)v18 + (v22 + v21) + v23;
            VCALL(v24, 3)(v24, local_b8, v13, *(uint8_t *)(this->f0x8_64 + 80) != 0 ? v25 : v25 | 0xff000000);
            v13 = v13 + 1;
        }
        v26 = v10 + 1;
        v10 = v26;
    } while ((int32_t)v10 < *(int32_u *)&local_108[12]);
    return;
}
