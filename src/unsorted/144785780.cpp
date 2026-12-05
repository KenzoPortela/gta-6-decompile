#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144785780.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/1401bc740.h"
#include "unsorted/14021e9f0.h"
#include "unsorted/1403df120.h"
#include "unsorted/14055ec80.h"
#include "unsorted/14069c7e0.h"
#include "unsorted/14069c9f0.h"
#include "unsorted/1407656c0.h"
#include "unsorted/140823ba0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/140b565b0.h"
#include "unsorted/1412880a0.h"
#include "unsorted/141dc2510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ff1140.h"
#include "unsorted/144ff3e40.h"
#include "unsorted/14536b020.h"

void sub_144785780(struct class_1466756e0 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint8_t a12)
{
    void *v1, *v21, *v24, *v25, *v26, *v27, *v28, *v29;
    uint32_t v2, v3, v7, v8, v11, v14, v16, v17;
    struct s_144785780_32 *v4, *v10;
    struct s_144785780_33 *v5, *v6;
    struct s_144785780_34 *v9;
    struct s_144785780_35 *v12;
    struct s_144785780_36 *v13;
    uint8_t v15;
    struct s_144ff1d80_0 *v18;
    struct class_146678340 *v19;
    int32_t v20, v23;
    uint64_t v22, v30, v31;
    uint8_t local_a88[12];
    uint8_t local_a78[16];
    uint8_t local_a68[12];
    uint8_t local_a58[12];
    uint8_t local_a48[56];
    uint8_t local_a10[48];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    v1 = (void *)a6;
    v2 = a7;
    v3 = a9;
    v4 = (struct s_144785780_32 *)a10;
    *(uint64_u *)local_a58 = a8;
    *(uint32_u *)&local_a58[8] = v3;
    sub_14069c9f0(a1, v1, v2, ((struct s_140004ce0_1 *)(local_a58)));
    a1->f0xc0_64 = (uint64_t)a3;
    sub_144ff22e0(a3);
    a1->f0xc8_64 = a2;
    a1->f0xe0_32 = a4;
    a1->f0xe4_16 = 256;
    *(uint128_u *)&a1->f0xd0_64 = 0;
    v5 = (struct s_144785780_33 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0xe4df46d5, a3);
    v6 = (struct s_144785780_33 *)a1->f0xf0_64;
    if (v6 != v5) {
        if (v5 != NULL) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v6 = (struct s_144785780_33 *)a1->f0xf0_64;
        }
        if (v6 != NULL) {
            v7 = v6->f0x10_32;
            v6->f0x10_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0xf0_64 = (uint64_t)v5;
    }
    v8 = a11;
    v9 = (struct s_144785780_34 *)a5;
    v10 = (struct s_144785780_32 *)a1->f0xe8_64;
    if (v10 != v4) {
        if (v4 != NULL) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v10 = (struct s_144785780_32 *)a1->f0xe8_64;
        }
        if (v10 != NULL) {
            v11 = v10->f0x10_32;
            v10->f0x10_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        a1->f0xe8_64 = (uint64_t)v4;
    }
    a1->f0xf8_32 = v8;
    v12 = (struct s_144785780_35 *)a1->f0x38_64;
    if (v9 != NULL) {
        v13 = (struct s_144785780_36 *)v9->f0x6e8_64;
        v14 = v13->f0x34_32;
        if (v14 != 0) {
            v15 = a12;
            sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(local_a48)));
            v16 = *(uint32_u *)&local_a48[8];
            if (((v15 ^ 1) | (v14 == v16)) != 0) {
                if (v14 != v16) goto L_b34;
            } else {
                v17 = v13->f0x34_32;
                sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(local_a68)));
                if (v17 > *(uint32_u *)&local_a68[8]) goto L_b34;
            }
            v18 = (struct s_144ff1d80_0 *)v13->f0x48_64;
            a1->f0xd0_64 = (uint64_t)v9;
            sub_144ff22e0(((struct class_14633ce90 *)(v9)));
            sub_1412880a0(((struct s_1412880a0_0 *)(a1->f0xd0_64)), a1);
            sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(local_a78)));
            sub_14536b020(a1->f0x74_32, a1->f0x78_64, ((struct s_14001b020_1 *)(local_a88)));
            sub_141dc2510(((struct s_141dc2510_0 *)(local_a48)), v12, a1->f0xc8_64, ((struct s_140473000_2 *)(a1->f0xd0_64)), *(uint64_u *)local_a88, *(uint32_u *)&local_a88[8], ((uint64_t)(local_a78)));
            v19 = (struct class_146678340 *)sub_144ff1d80(v18, ((struct s_144ff1d80_1 *)(local_a48)));
            sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a48)));
            v20 = *(uint32_u *)&local_a0[20];
            if (v20 != 0) {
                v21 = *(ptr_u *)&local_a0[24];
                v22 = 0;
                do {
                    sub_144ff3e40(((struct s_144770ea0_34 *)(a1->f0xd0_64)), ((struct s_14145c9d0_34 *)(*(uint64_u *)(((char *)(v21)) + v22))));
                    v22 = v22 + 8;
                } while ((uint64_t)((int64_t)v20 << 3) != v22);
            }
            v23 = *(uint32_u *)&local_198[132];
            if (v23 >= 1) {
                sub_14069c7e0(((struct class_146677a40 *)(a1)), ((void *)(*(uint64_u *)&local_198[136])), (uint32_t)v23);
            }
            *(uint32_u *)&local_a0[20] = 0;
            v24 = *(ptr_u *)&local_a0[24];
            if ((void *)local_80 != v24) {
                sub_140018ce0(v24);
            }
            *(uint32_u *)&local_a0[16] = 8;
            *(uint64_u *)&local_a0[24] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_a0[24] = 0;
            *(uint32_u *)&local_b8[12] = 0;
            v25 = *(ptr_u *)&local_b8[16];
            if ((void *)local_a0 != v25) {
                sub_140018ce0(v25);
            }
            *(uint32_u *)&local_b8[8] = 2;
            *(uint64_u *)&local_b8[16] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_b8[16] = 0;
            *(uint32_u *)&local_108[68] = 0;
            v26 = *(ptr_u *)&local_108[72];
            if ((void *)local_b8 != v26) {
                sub_140018ce0(v26);
            }
            *(uint32_u *)&local_108[64] = 2;
            *(uint64_u *)&local_108[72] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_108[72] = 0;
            *(uint32_u *)&local_198[132] = 0;
            v27 = *(ptr_u *)&local_198[136];
            if ((void *)local_108 != v27) {
                sub_140018ce0(v27);
            }
            *(uint32_u *)&local_198[128] = 8;
            *(uint64_u *)&local_198[136] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_198[136] = 0;
            *(uint32_u *)&local_9a8[2052] = 0;
            v28 = *(ptr_u *)&local_9a8[2056];
            if ((void *)local_198 != v28) {
                sub_140018ce0(v28);
            }
            *(uint32_u *)&local_9a8[2048] = 8;
            *(uint64_u *)&local_9a8[2056] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_9a8[2056] = 0;
            *(uint32_u *)&local_9e0[44] = 0;
            v29 = *(ptr_u *)&local_9e0[48];
            if ((void *)local_9a8 != v29) {
                sub_140018ce0(v29);
            }
            *(uint32_u *)&local_9e0[40] = 128;
            *(uint64_u *)&local_9e0[48] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_9e0[48] = 0;
            *(uint32_u *)&local_a10[36] = 0;
            v30 = *(uint64_u *)&local_a10[40];
            if ((uint64_t)local_9e0 != v30 && v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)&local_a10[32] = 4;
            *(uint64_u *)&local_a10[40] = 0;
            *(uint32_u *)&local_a48[44] = 0;
            v31 = *(uint64_u *)&local_a48[48];
            if ((uint64_t)local_a10 != v31 && v31 != 0) {
                sub_144d9c130(v31);
            }
            if (v19 != NULL) {
                sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v19)), 1);
                return;
            }
        }
    }
L_b34:
    v19 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v12->f0xa0_64)));
    if (v19 != NULL) {
        ((struct class_146678340 *)(v19))->ctor_2(v12);
    }
    sub_144ff2000(((struct class_146676580 *)(v19)), ((void *)(a1->f0xc0_64)));
    sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v19)), 1);
    return;
}
