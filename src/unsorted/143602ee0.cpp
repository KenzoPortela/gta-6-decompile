#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143602ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140315750.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c7d20.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1408050b0.h"
#include "unsorted/140c8e030.h"
#include "unsorted/1410f2620.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f97130.h"

int32_t sub_143602ee0(struct s_143602ee0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v11, v14, v19;
    struct s_143602ee0_32 *v2;
    struct s_143602ee0_33 *v3;
    struct s_143602ee0_34 *v5;
    uint8_t v6;
    struct s_143602ee0_39 *v7;
    uint64_t v8, v12, v16;
    struct s_140264ac0_0 *v9;
    struct s_143602ee0_35 *v10;
    struct s_143602ee0_36 *v13;
    void *v15, *v17;
    struct s_143602ee0_40 *v18;
    struct class_14647d5e0 *v20;
    struct class_14647d560 *v21;
    struct class_14647d560 *v22;
    struct s_143602ee0_41 *v23;
    uint8_t local_59[25];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143602ee0_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_143602ee0_33 *)v2->f0x6e68_64;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0xb65cba9d) == 0) {
        return v4;
    }
    v5 = (struct s_143602ee0_34 *)v2->f0x27d0_64;
    if (((v5 != NULL) & ((v2->f0x27c8_64 != 0) & (v2->f0x27c0_64 != 0))) != 1) {
        v6 = 0;
    } else {
        v6 = v5->f0x30_32 == 4096;
    }
    if (v6 == 0 && v2->f0x6362_8 != 0) {
        return v4;
    }
    if ((v2->f0x6361_8 & v6) == 0) {
        v7 = (struct s_143602ee0_39 *)sub_144f12500(v1);
        if (v7 != NULL) {
            v7->f0x21c_8 = v7->f0x21c_8 | 4;
        }
        v4 = 0;
    } else {
        v8 = sub_144e6ea40(v1);
        if (v8 != 0) {
            v9 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v8)));
            *(uint8_t *)local_59 = 1;
            sub_140264ac0(v9, 0x565acbe2, local_59, 1);
        }
        v10 = (struct s_143602ee0_35 *)v2->f0x6e70_64;
        if (v10 != NULL) {
            v11 = v10->f0x14_32;
            if (v11 != 0) {
                v12 = v10->f0x18_64;
                *(uint64_u *)&local_59[9] = v12 + ((uint64_t)v11 << 3);
                do {
                    *(uint64_u *)&local_59[17] = v12;
                    v13 = ((struct s_140006c10_32 *)(*(ptr_u *)v12));
                    do {
                        v14 = v13->f0xc_32;
                        *(ptr_u *)&local_59[1] = v13;
                        if (v14 == 0) goto continue_b19;
                        v15 = *(ptr_u *)(*(uint64_u *)&local_59[1] + 16);
                        v16 = 0;
                        do {
                            v17 = *(ptr_u *)(((char *)(v15)) + v16);
                            if (v17 == NULL) goto continue_b18;
                            if ((uint8_t)VCALL(v17, 0)(v17, 0x74593e97)   == 0) goto continue_b18;
                            v18 = (struct s_143602ee0_40 *)sub_144f97130(48);
                            if (v18 != NULL) {
                                sub_140805b00(v18);
                            }
                            v18->f0x1c_32 = 0xadd23fff;
                            if (a2 == 0) {
                                v19 = 0x3e800000;
                            } else {
                                v20 = (struct class_14647d5e0 *)sub_144f97130(64);
                                if (v20 != NULL) {
                                    ((struct class_14647d5e0 *)(v20))->ctor();
                                }
                                v20->f0x8_8 = 0;
                                v20->f0xc_32 = 0x9284a36;
                                v20->f0x10_32 = a2;
                                v21 = (struct class_14647d560 *)sub_144f97130(16);
                                ((struct class_14647d560 *)(v21))->ctor();
                                v20->f0x20_64 = (uint64_t)v21;
                                v21->f0x8_8 = 1;
                                v22 = (struct class_14647d560 *)sub_144f97130(16);
                                ((struct class_14647d560 *)(v22))->ctor();
                                v20->f0x28_64 = (uint64_t)v22;
                                v22->f0x8_8 = 1;
                                v18->f0x28_64 = (uint64_t)v20;
                                v19 = 0;
                            }
                            v18->f0x0_32 = v19;
                            v18->f0xc_8 = 1;
                            sub_1403c7d20(v17, v18, 2, 0);
                            goto L_b33;
                        continue_b18:
                            v16 = v16 + 8;
                        } while ((uint64_t)v14 << 3 != v16);
                    continue_b19:
                        v13 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)&local_59[1] + 40)));
                    } while (v13 != NULL);
                    v12 = *(uint64_u *)&local_59[17] + 8;
                } while (v12 != *(uint64_u *)&local_59[9]);
            }
        }
    L_b33:
        sub_140315750(v3, 0xb65cba9d, 0);
        v23 = (struct s_143602ee0_41 *)sub_144e371c0(a1->f0x9c_32);
        if (v23 != NULL) {
            v23->f0x62_8 = 1;
        }
    }
    return v4;
}
