#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aeca80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057810.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140315750.h"
#include "unsorted/140315990.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140a2c350.h"
#include "unsorted/140fed470.h"
#include "unsorted/141667c00.h"
#include "unsorted/141abd7e0.h"
#include "unsorted/143c95ff0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1458d5640.h"
#include "unsorted/14593fca0.h"

void sub_141aeca80(struct class_1463c9130 *a1)
{
    struct s_141abd7e0_1 *v1;
    uint32_t v2, v4, v7, v8, v12, v17, v18, v22, v24;
    struct s_141aeca80_33 *v3;
    struct s_141aeca80_34 *v5;
    struct s_141aeca80_35 *v6, *v10, *v16, *v20;
    uint64_t v9, v19;
    struct class_1467137a0 *v11;
    struct s_141aeca80_36 *v13;
    uint8_t v14;
    struct s_140315990_0 *v15;
    struct class_1467137a0 *v21;
    struct s_141aeca80_37 *v23;
    struct s_1452e2b10_0 *v25;
    uint8_t local_80[16];
    uint8_t local_70[60];
    uint64_t local_30;

    v1 = (struct s_141abd7e0_1 *)a1->f0x368_64;
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_141aeca80_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x500_32;
    if (((uint8_t)v4 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        sub_143c95ff0(v3, v1, (void *)a1 + 856);
        v3->f0x1e49_8 = (a1->f0x500_8 >> 1) & 1;
        v3->f0x1e4a_8 = (a1->f0x504_8 >> 3) & 1;
        v3->f0x1e3c_32 = a1->f0x3a0_32;
        v5 = (struct s_141aeca80_34 *)v3->f0x6e68_64;
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_1406d3bd0(v5->f0x24_32, 0xb0b01e11) != 0) {
            return;
        }
        *(ptr_u *)local_80 = a1;
        sub_14593fca0(local_70, local_80, (void *)a1 + 840);
        v6 = (struct s_141aeca80_35 *)a1->f0x340_64;
        if (v6 != NULL) {
            v7 = v6->f0x8_32;
            v6->f0x8_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v6, 1)(v6);
                v8 = v6->f0xc_32;
                v6->f0xc_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v6, 2)(v6);
                }
            }
        }
        v9 = *(uint64_u *)local_70;
        a1->f0x338_64 = v9;
        v10 = *(ptr_u *)&local_70[8];
        a1->f0x340_64 = (uint64_t)v10;
        v11 = (struct class_1467137a0 *)sub_144f97130(24);
        if (v11 == NULL) {
            sub_140315750(v5, 0xb0b01e11, v11); return;
        }
        if (v10 == NULL) {
            v11->vt = (void *)&g_1467137a0;
            *(uint128_u *)&v11->f0x8_64 = 0;
            if (v9 != 0) {
                v11->f0x8_64 = v9;
            }
        } else {
            v10->f0xc_32 = v10->f0xc_32 + 1;
            v11->vt = (void *)&g_1467137a0;
            *(uint128_u *)&v11->f0x8_64 = 0;
            if (v9 != 0) {
                v11->f0x8_64 = v9;
                v11->f0x10_64 = (uint64_t)v10;
                v10->f0xc_32 = v10->f0xc_32 + 1;
            }
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
        sub_140315750(v5, 0xb0b01e11, v11); return;
    }
    v13 = (struct s_141aeca80_36 *)sub_144d9f7c0(v2);
    if (v13 == NULL) {
        return;
    }
    *(v256_u *)&local_70[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_70[8] = v256(0, 0, 0, 0);
    if ((void *)local_70 == &a1->f0x368_64) {
        v14 = v4;
    } else {
        sub_141abd7e0(local_70, v1);
        v14 = a1->f0x500_32;
    }
    *(uint8_t *)&local_70[56] = 1;
    *(uint32_u *)&local_70[44] = 0;
    *(uint32_u *)&local_70[52] = 0x3f800000;
    *(uint8_t *)&local_70[57] = (v14 >> 1) & 1;
    *(uint8_t *)&local_70[58] = (a1->f0x504_8 >> 3) & 1;
    sub_1458d5640(v13, local_70);
    v15 = (struct s_140315990_0 *)v13->f0x6e68_64;
    if (v15 != NULL) {
        local_30 = (uint64_t)a1;
        sub_14593fca0(local_80, &local_30, (void *)a1 + 840);
        v16 = (struct s_141aeca80_35 *)a1->f0x340_64;
        if (v16 != NULL) {
            v17 = v16->f0x8_32;
            v16->f0x8_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v16, 1)(v16);
                v18 = v16->f0xc_32;
                v16->f0xc_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v16, 2)(v16);
                }
            }
        }
        v19 = *(uint64_u *)local_80;
        a1->f0x338_64 = v19;
        v20 = *(ptr_u *)&local_80[8];
        a1->f0x340_64 = (uint64_t)v20;
        v21 = (struct class_1467137a0 *)sub_144f97130(24);
        if (v21 == NULL) {
            sub_140315990(v15, 0xe057cb41, 0);
        } else {
            if (v20 == NULL) {
                v21->vt = (void *)&g_1467137a0;
                *(uint128_u *)&v21->f0x8_64 = 0;
                if (v19 != 0) {
                    v21->f0x8_64 = v19;
                }
            } else {
                v20->f0xc_32 = v20->f0xc_32 + 1;
                v21->vt = (void *)&g_1467137a0;
                *(uint128_u *)&v21->f0x8_64 = 0;
                if (v19 != 0) {
                    v21->f0x8_64 = v19;
                    v21->f0x10_64 = (uint64_t)v20;
                    v20->f0xc_32 = v20->f0xc_32 + 1;
                }
                v22 = v20->f0xc_32;
                v20->f0xc_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v20, 2)(v20);
                }
            }
            if ((uint8_t)sub_140315990(v15, 0xe057cb41, v21) == 0) {
                v21->vt->vf0_deleting_dtor(v21, 1);
            }
        }
    }
    v23 = *(ptr_u *)&local_70[24];
    if (v23 != NULL) {
        v24 = v23->f0xc_32;
        v23->f0xc_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v23, 2)(v23);
        }
    }
    v25 = *(ptr_u *)&local_70[8];
    if (v25 != NULL) {
        sub_1452e2b10(v25, *(uint16_u *)local_70);
    }
    return;
}
