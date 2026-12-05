#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213dde0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c170.h"
#include "unsorted/140526720.h"
#include "unsorted/145326dd0.h"

void class_1466d1c00::vf7(void *a2, struct class_1466d0d20 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14213dde0_32 *v1;
    struct s_14213dde0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11, v12;
    struct s_14213dde0_34 *v9;
    uint128_t v13, v14, v15;
    uint8_t local_c8[159];

    v1 = (struct s_14213dde0_32 *)a5;
    v2 = (struct s_14213dde0_33 *)a3->f0x90_64;
    sub_145326dd0(this, a2, a3, ((struct s_145326dd0_3 *)(local_c8)));
    v3 = v1->f0x218_32;
    v4 = v3 | 1;
    v1->f0x218_32 = v4;
    if (this->f0x58_32 == 2) {
        v5 = v3 | 3;
        v1->f0x218_32 = v5;
        v6 = v5;
    } else {
        v6 = v4;
    }
    if (this->f0x54_32 == 3) {
        v7 = v6 | 4;
        v1->f0x218_32 = v7;
        v6 = v7;
    }
    v8 = v2->f0x180_64;
    if ((v8 >> 27) & 1) {
        v9 = ((struct s_140057c80_38 *)(*(ptr_u *)(v2->f0x188_64 + ((uint64_t)popcnt32(v8 & 0x7ffffff) << 3))));
        if (v9 != NULL && v9->f0x1c_32 == 5) {
            v10 = v6 | 0x40;
            v1->f0x218_32 = v10;
            v6 = v10;
        }
    }
    if (*(int8_t *)&local_c8[157] >= 0) {
        v11 = v6 | 8;
        v1->f0x218_32 = v11;
        v6 = v11;
    }
    if (*(int8_t *)&local_c8[156] > -1) {
        v12 = v6 | 0x10;
        v1->f0x218_32 = v12;
        v6 = v12;
    }
    if (*(int8_t *)&local_c8[158] >= 0) {
        v1->f0x218_32 = v6 | 0x20;
    }
    v1->f0x228_32 = *(uint32_u *)&local_c8[148];
    v1->f0x23c_32 = *(uint32_u *)&local_c8[144];
    v1->f0x238_32 = *(uint32_u *)&local_c8[152];
    v13 = *(uint128_t *)&local_c8[112];
    v1->f0x210_64 = v_shuffle32x4(v13, v13, 1, 2, 6, 7);
    *(uint128_u *)(((char *)((void *)v1)) + 512) = v_shuffle32x4(*(uint128_t *)&local_c8[96], v13, 0, 1, 2, 4);
    v14 = *(uint128_t *)&local_c8[128];
    v1->f0x21c_64 = v14;
    v1->f0x224_32 = (uint32_t)(v14 >> 64);
    v15 = *(uint128_t *)&local_c8[32];
    v1->f0x22c_64 = v15;
    v1->f0x234_32 = (uint32_t)(v15 >> 64);
    return;
}
