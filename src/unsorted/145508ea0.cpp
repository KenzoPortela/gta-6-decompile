#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145508ea0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1401bc740.h"
#include "unsorted/140349430.h"
#include "unsorted/140349590.h"
#include "unsorted/1403df120.h"
#include "unsorted/14055ec80.h"
#include "unsorted/140823ba0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/141288090.h"
#include "unsorted/1412880a0.h"
#include "unsorted/1412880b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"
#include "unsorted/1451771f0.h"
#include "unsorted/145177300.h"

int8_t class_146676c40::vf3()
{
    struct s_145508ea0_32 *v1, *v3, *v4, *v29;
    struct s_145508ea0_33 *v2;
    struct s_144ff1d80_0 *v5;
    struct s_145177300_2 *v6;
    int32_t v7, v12, v22, v28;
    uint8_t v8, v25;
    void *v9, *v13, *v14, *v15, *v16, *v17, *v18;
    struct s_145508ea0_35 *v10;
    uint32_t v11, v27;
    uint64_t v19, v20, v23, v24;
    struct class_146678340 *v21;
    struct s_145508ea0_36 *v26;
    uint8_t local_a58[12];
    uint8_t local_a48[16];
    uint8_t local_a38[56];
    uint8_t local_a00[48];
    uint8_t local_9d0[56];
    uint8_t local_998[2064];
    uint8_t local_188[144];
    uint8_t local_f8[80];
    uint8_t local_a8[24];
    uint8_t local_90[32];
    uint8_t local_70[64];

    v1 = (struct s_145508ea0_32 *)this->f0x60_64;
    if (this->f0x6c_8 == 1) {
        if (v1 == NULL) {
            this->f0x6d_8 = 0;
            return 1;
        }
    } else {
        if (v1 == NULL) {
            this->f0x6d_8 = 0;
            return 1;
        }
        v2 = (struct s_145508ea0_33 *)this->f0x38_64;
        v3 = (struct s_145508ea0_32 *)this->f0x58_64;
        if (this->f0x6d_8 != 1 || v3 == NULL) {
            if (*(uint32_u *)(v1->f0x6e8_64 + 52) == 0) {
                sub_141288090(local_a38);
                if (*(uint32_u *)&local_a38[8] == 0) {
                    if (v3 != NULL) {
                        sub_140349590(((struct s_140349590_0 *)(v3)));
                        sub_144ea36f0(((struct class_14633ce90 *)(this->f0x58_64)));
                        v1 = (struct s_145508ea0_32 *)this->f0x60_64;
                    }
                    this->f0x58_64 = (uint64_t)v1;
                    sub_144ff22e0(((struct class_14633ce90 *)(v1)));
                    sub_1412880a0(((struct s_1412880a0_0 *)(this->f0x58_64)), this);
                    v4 = (struct s_145508ea0_32 *)this->f0x58_64;
                    v5 = ((struct s_1409f8970_34 *)(*(ptr_u *)(v4->f0x6e8_64 + 72)));
                    sub_141288090(local_a48);
                    sub_141288090(local_a58);
                    sub_1412880b0(((struct s_1412880b0_0 *)(local_a38)), v2, this->f0x50_64, ((struct s_140473000_2 *)(v4)), *(uint64_u *)local_a58, *(uint32_u *)&local_a58[8], ((uint64_t)(local_a48)));
                    v6 = (struct s_145177300_2 *)sub_144ff1d80(v5, ((struct s_144ff1d80_1 *)(local_a38)));
                    sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a38)));
                    v7 = this->f0x18_32;
                    v8 = this->f0x15_8;
                    if (v7 < 0) {
                        v9 = (void *)&g_149fe64f0;
                    } else {
                        v9 = (void *)&g_149fe5f78;
                    }
                    v10 = (struct s_145508ea0_35 *)(((uint32_t)v7 & 0x7fffffff) + *(uint64_u *)v9);
                    if (v8 != 0) {
                        v11 = v8;
                        for (;;) {
                            v12 = v10->f0x1c_32;
                            v10 = (struct s_145508ea0_35 *)(((uint32_t)v12 & 0x7fffffff) + *(uint64_u *)(v12 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
                            if (v11 == 1) break;
                            v11 = v11 - 1;
                        }
                    }
                    sub_1451771f0(((struct class_1466768c0 *)(this)), v10, v6, 1);
                    *(uint32_u *)&local_90[20] = 0;
                    v13 = *(ptr_u *)&local_90[24];
                    if ((void *)local_70 != v13) {
                        sub_140018ce0(v13);
                    }
                    *(uint32_u *)&local_90[16] = 8;
                    *(uint64_u *)&local_90[24] = 0;
                    sub_140018ce0(0);
                    *(uint64_u *)&local_90[24] = 0;
                    *(uint32_u *)&local_a8[12] = 0;
                    v14 = *(ptr_u *)&local_a8[16];
                    if ((void *)local_90 != v14) {
                        sub_140018ce0(v14);
                    }
                    *(uint32_u *)&local_a8[8] = 2;
                    *(uint64_u *)&local_a8[16] = 0;
                    sub_140018ce0(0);
                    *(uint64_u *)&local_a8[16] = 0;
                    *(uint32_u *)&local_f8[68] = 0;
                    v15 = *(ptr_u *)&local_f8[72];
                    if ((void *)local_a8 != v15) {
                        sub_140018ce0(v15);
                    }
                    *(uint32_u *)&local_f8[64] = 2;
                    *(uint64_u *)&local_f8[72] = 0;
                    sub_140018ce0(0);
                    *(uint64_u *)&local_f8[72] = 0;
                    *(uint32_u *)&local_188[132] = 0;
                    v16 = *(ptr_u *)&local_188[136];
                    if ((void *)local_f8 != v16) {
                        sub_140018ce0(v16);
                    }
                    *(uint32_u *)&local_188[128] = 8;
                    *(uint64_u *)&local_188[136] = 0;
                    sub_140018ce0(0);
                    *(uint64_u *)&local_188[136] = 0;
                    *(uint32_u *)&local_998[2052] = 0;
                    v17 = *(ptr_u *)&local_998[2056];
                    if ((void *)local_188 != v17) {
                        sub_140018ce0(v17);
                    }
                    *(uint32_u *)&local_998[2048] = 8;
                    *(uint64_u *)&local_998[2056] = 0;
                    sub_140018ce0(0);
                    *(uint64_u *)&local_998[2056] = 0;
                    *(uint32_u *)&local_9d0[44] = 0;
                    v18 = *(ptr_u *)&local_9d0[48];
                    if ((void *)local_998 != v18) {
                        sub_140018ce0(v18);
                    }
                    *(uint32_u *)&local_9d0[40] = 128;
                    *(uint64_u *)&local_9d0[48] = 0;
                    sub_140018ce0(0);
                    *(uint64_u *)&local_9d0[48] = 0;
                    *(uint32_u *)&local_a00[36] = 0;
                    v19 = *(uint64_u *)&local_a00[40];
                    if ((uint64_t)local_9d0 != v19 && v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)&local_a00[32] = 4;
                    *(uint64_u *)&local_a00[40] = 0;
                    *(uint32_u *)&local_a38[44] = 0;
                    v20 = *(uint64_u *)&local_a38[48];
                    if ((uint64_t)local_a00 == v20 || v20 == 0) goto L_b7;
                    sub_144d9c130(v20);
                    goto L_b7;
                }
            }
            v21 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v2->f0xa0_64)));
            if (v21 != NULL) {
                ((struct class_146678340 *)(v21))->ctor_2(v2);
            }
            sub_144ff2000(((struct class_146676580 *)(v21)), ((void *)(this->f0x48_64)));
            v22 = this->f0x18_32;
            v23 = *(uint64_u *)&g_149fe5f78;
            v24 = *(uint64_u *)&g_149fe64f0;
            v25 = this->f0x15_8;
            v26 = (struct s_145508ea0_36 *)((v22 < 0 ? v24 : v23) + ((uint32_t)v22 & 0x7fffffff));
            if (v25 != 0) {
                v27 = v25;
                do {
                    v28 = v26->f0x1c_32;
                    v26 = (struct s_145508ea0_36 *)((v28 < 0 ? v24 : v23) + ((uint32_t)v28 & 0x7fffffff));
                    v27 = v27 - 1;
                } while (v27 != 0);
            }
            sub_1451771f0(((struct class_1466768c0 *)(this)), v26, ((struct class_146676680 *)(v21)), 1);
            v29 = (struct s_145508ea0_32 *)this->f0x58_64;
            if (v29 != NULL) {
                sub_140349590(((struct s_140349590_0 *)(v29)));
                sub_144ea36f0(((struct class_14633ce90 *)(this->f0x58_64)));
                this->f0x58_64 = 0;
            }
        }
    L_b7:
        v1 = (struct s_145508ea0_32 *)this->f0x60_64;
    }
    sub_144ea36f0(((struct class_14633ce90 *)(v1)));
    this->f0x60_64 = 0;
    this->f0x6d_8 = 0;
    return 1;
}
