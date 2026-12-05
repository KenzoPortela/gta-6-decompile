#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455516b0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1401bc740.h"
#include "unsorted/14021e9f0.h"
#include "unsorted/140349590.h"
#include "unsorted/1403df120.h"
#include "unsorted/14055ec80.h"
#include "unsorted/14069c7e0.h"
#include "unsorted/140823ba0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/140b565b0.h"
#include "unsorted/1412880a0.h"
#include "unsorted/141dc2420.h"
#include "unsorted/141dc2470.h"
#include "unsorted/141dc24c0.h"
#include "unsorted/141dc2510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"
#include "unsorted/1451771f0.h"
#include "unsorted/145177300.h"
#include "unsorted/14536b020.h"

int8_t class_146676b80::vf3()
{
    struct s_1455516b0_32 *v1, *v4, *v5, *v27;
    struct s_1455516b0_33 *v2;
    uint32_t v3, v13, v25;
    struct s_144ff1d80_0 *v6;
    struct s_145177300_2 *v7;
    int32_t v8, v14, v16, v20, v26;
    uint8_t v9, v23;
    void *v10, *v12, *v15;
    struct s_1455516b0_35 *v11;
    uint64_t v17, v18, v21, v22;
    struct class_146678340 *v19;
    struct s_1455516b0_36 *v24;
    uint8_t local_a60[12];
    uint8_t local_a50[16];
    uint8_t local_a40[56];
    uint8_t local_a08[48];
    uint8_t local_9d8[40];
    uint8_t local_9b0[2064];
    uint8_t local_1a0[144];
    uint8_t local_110[16];
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_88[80];

    v1 = (struct s_1455516b0_32 *)this->f0xd8_64;
    if (this->f0xe4_8 == 1) {
        if (v1 == NULL) {
            this->f0xe5_8 = 0;
            return 1;
        }
    } else {
        if (v1 == NULL) {
            this->f0xe5_8 = 0;
            return 1;
        }
        v2 = (struct s_1455516b0_33 *)this->f0x38_64;
        if (this->f0xe5_8 != 1 || this->f0xd0_64 == 0) {
            v3 = *(uint32_u *)(v1->f0x6e8_64 + 52);
            if (v3 != 0) {
                sub_140b56a70(this->f0x44_32, this->f0x48_64, ((struct s_14001b020_1 *)(local_a40)));
                if (v3 == *(uint32_u *)&local_a40[8]) {
                    v4 = (struct s_1455516b0_32 *)this->f0xd0_64;
                    if (v4 != NULL) {
                        sub_140349590(((struct s_140349590_0 *)(v4)));
                        sub_144ea36f0(((struct class_14633ce90 *)(this->f0xd0_64)));
                    }
                    v5 = (struct s_1455516b0_32 *)this->f0xd8_64;
                    this->f0xd0_64 = (uint64_t)v5;
                    sub_144ff22e0(((struct class_14633ce90 *)(v5)));
                    sub_1412880a0(((struct s_1412880a0_0 *)(this->f0xd0_64)), this);
                    v6 = ((struct s_1409f8970_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0xd0_64 + 1768) + 72)));
                    sub_140b56a70(this->f0x44_32, this->f0x48_64, ((struct s_14001b020_1 *)(local_a50)));
                    sub_14536b020(this->f0x74_32, this->f0x78_64, ((struct s_14001b020_1 *)(local_a60)));
                    sub_141dc2510(((struct s_141dc2510_0 *)(local_a40)), v2, this->f0xc8_64, ((struct s_140473000_2 *)(this->f0xd0_64)), *(uint64_u *)local_a60, *(uint32_u *)&local_a60[8], ((uint64_t)(local_a50)));
                    v7 = (struct s_145177300_2 *)sub_144ff1d80(v6, ((struct s_144ff1d80_1 *)(local_a40)));
                    sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a40)));
                    v8 = this->f0x18_32;
                    v9 = this->f0x15_8;
                    if (v8 < 0) {
                        v10 = (void *)&g_149fe64f0;
                    } else {
                        v10 = (void *)&g_149fe5f78;
                    }
                    v11 = (struct s_1455516b0_35 *)(((uint32_t)v8 & 0x7fffffff) + *(uint64_u *)v10);
                    if (v9 != 0) {
                        v12 = *(ptr_u *)&g_149fe5f78;
                        v13 = v9;
                        do {
                            v14 = v11->f0x1c_32;
                            if (v14 < 0) {
                                v15 = *(ptr_u *)&g_149fe64f0;
                            } else {
                                v15 = v12;
                            }
                            v11 = ((struct class_146676680 *)(((char *)(v15)) + ((uint32_t)v14 & 0x7fffffff)));
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    sub_1451771f0(((struct class_1466768c0 *)(this)), v11, v7, 1);
                    v16 = *(uint32_u *)&local_110[4];
                    if (v16 >= 1) {
                        sub_14069c7e0(((struct class_146677a40 *)(this)), ((void *)(*(uint64_u *)&local_110[8])), (uint32_t)v16);
                    }
                    sub_141dc2420(((struct s_140003fc0_0 *)(local_88)));
                    sub_141dc2470(((struct s_140003fc0_0 *)(local_a8)));
                    sub_141dc2470(((struct s_140003fc0_0 *)(local_c0)));
                    sub_141dc2420(((struct s_140003fc0_0 *)(local_110)));
                    sub_141dc2420(((struct s_140003fc0_0 *)(local_1a0)));
                    sub_141dc24c0(((struct s_140003fc0_0 *)(local_9b0)));
                    *(uint32_u *)&local_a08[36] = 0;
                    v17 = *(uint64_u *)&local_a08[40];
                    if ((uint64_t)local_9d8 != v17 && v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)&local_a08[32] = 4;
                    *(uint64_u *)&local_a08[40] = 0;
                    *(uint32_u *)&local_a40[44] = 0;
                    v18 = *(uint64_u *)&local_a40[48];
                    if ((uint64_t)local_a08 != v18 && v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    goto L_b7;
                }
            }
            v19 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v2->f0xa0_64)));
            if (v19 != NULL) {
                ((struct class_146678340 *)(v19))->ctor_2(v2);
            }
            sub_144ff2000(((struct class_146676580 *)(v19)), ((void *)(this->f0xc0_64)));
            v20 = this->f0x18_32;
            v21 = *(uint64_u *)&g_149fe5f78;
            v22 = *(uint64_u *)&g_149fe64f0;
            v23 = this->f0x15_8;
            v24 = (struct s_1455516b0_36 *)((v20 < 0 ? v22 : v21) + ((uint32_t)v20 & 0x7fffffff));
            if (v23 != 0) {
                v25 = v23;
                do {
                    v26 = v24->f0x1c_32;
                    v24 = (struct s_1455516b0_36 *)((v26 < 0 ? v22 : v21) + ((uint32_t)v26 & 0x7fffffff));
                    v25 = v25 - 1;
                } while (v25 != 0);
            }
            sub_1451771f0(((struct class_1466768c0 *)(this)), v24, ((struct class_146676680 *)(v19)), 1);
            v27 = (struct s_1455516b0_32 *)this->f0xd0_64;
            if (v27 != NULL) {
                sub_140349590(((struct s_140349590_0 *)(v27)));
                sub_144ea36f0(((struct class_14633ce90 *)(this->f0xd0_64)));
                this->f0xd0_64 = 0;
            }
        }
    L_b7:
        v1 = (struct s_1455516b0_32 *)this->f0xd8_64;
    }
    sub_144ea36f0(((struct class_14633ce90 *)(v1)));
    this->f0xd8_64 = 0;
    this->f0xe5_8 = 0;
    return 1;
}
