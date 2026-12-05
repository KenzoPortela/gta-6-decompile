#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b2460.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/1415b4390.h"
#include "unsorted/1442b2430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145008a70.h"
#include "unsorted/1452ec100.h"
#include "unsorted/145f06840.h"

void class_1465d02c0::vf1(struct s_1407133b0_0 *a2)
{
    struct s_1442b2460_32 *v1;
    struct s_1442b2460_33 *v2;
    struct s_1442b2460_34 *v3;
    struct s_1442b2460_35 *v4;
    struct s_1442b2460_36 *v5;
    void *v6, *v11, *v13, *v16;
    struct s_1442b2460_37 *v7;
    uint32_t v8, v12, v18;
    struct s_1442b2460_38 *v9, *v15;
    uint64_t v10, v14, v20;
    struct s_1442b2460_39 *v17;
    uint8_t v19;
    uint8_t local_208[16];
    uint8_t local_1f8[212];
    uint8_t local_e8[173];

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return;
    }
    v1 = (struct s_1442b2460_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442b2460_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0x299c2d7b)   == 0) {
        return;
    }
    v3 = (struct s_1442b2460_34 *)sub_145f06840(v2->f0x2c_32, ((void *)(v2->f0x30_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442b2460_35 *)v3->f0x90_64;
    if (v4 != NULL && v4->f0x100_32 == 1) {
        return;
    }
    v5 = (struct s_1442b2460_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v6 = (void *)a2->f0x98_64;
    if (v6 != NULL) {
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = this->f0x14_32;
            v9 = (struct s_1442b2460_38 *)sub_140504440(((void *)(v7->f0x0_64)), v7->f0x8_32, v8);
            if (v9 != NULL) {
                v10 = VCALL(v9, 35)(v9, __noarg, v8);
                v11 = (void *)v9->f0x0_64;
                if ((uint8_t)v10 == 0) {
                    if ((uint8_t)VTCALL(v11, 40)(v9)   != 0) {
                        if ((uint8_t)VCALL(v9, 1)(v9, 0x62a60362)   != 0) {
                            v12 = v9->f0x1c_32;
                            if (v12 != 0) {
                                v13 = (void *)v9->f0x20_64;
                                v14 = 0;
                                do {
                                    v15 = ((struct s_1404fa480_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                                    if ((uint8_t)VCALL(v15, 35)(v15)   == 0) goto continue_1442b2598;
                                    v16 = (void *)v15->f0x0_64;
                                    v5 = (struct s_1442b2460_36 *)((fn_t)*(uint64_u *)(((char *)(v16)) + 80))(v15, v16);
                                    break;
                                continue_1442b2598:
                                    v14 = v14 + 8;
                                } while ((uint64_t)v12 << 3 != v14);
                            }
                        }
                    }
                } else {
                    v5 = (struct s_1442b2460_36 *)((fn_t)*(uint64_u *)(((char *)(v11)) + 80))(v9, v11);
                }
            }
        }
    }
    if (v5 == NULL) {
        return;
    }
    if ((this->f0x1c_8 & 8) == 0) {
        v17 = (struct s_1442b2460_39 *)sub_145009180(v5->f0x9c_32);
        if (v17 != NULL) {
            if ((uint8_t)sub_1452ec100(v17, 1) != 0) {
                v18 = v17->f0x94_32;
                if (v18 != 0xe66a5622 && v18 != 0xaba711d3) {
                    return;
                }
            }
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint8_t *)&local_e8[172] = 1;
    *(uint32_u *)&local_e8[16] = this->f0x18_32;
    v19 = this->f0x1c_32;
    if ((v19 & 1) != 0) {
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1f8)));
    }
    *(uint8_t *)&local_1f8[2] = (v19 >> 1) & 1;
    *(uint8_t *)local_1f8 = (v19 >> 2) & 1;
    *(uint8_t *)&local_1f8[17] = (v19 >> 4) & 1;
    *(uint8_t *)&local_1f8[18] = (v19 >> 5) & 1;
    *(uint8_t *)&local_1f8[9] = (v19 >> 6) & 1;
    sub_140fbd330(v5, ((struct s_140fbd330_1 *)(local_208)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_1f8[210] != 0) {
        v20 = *(uint64_u *)&local_1f8[200];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    return;
}
