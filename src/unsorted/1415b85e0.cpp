#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b85e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140178180.h"
#include "unsorted/140439a60.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14082eeb0.h"
#include "unsorted/14082f0d0.h"
#include "unsorted/140e143b0.h"
#include "unsorted/1413395e0.h"
#include "unsorted/1413da7a0.h"
#include "unsorted/1415b8a60.h"
#include "unsorted/142107e40.h"
#include "unsorted/144637000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"

void class_146660100::vf87()
{
    struct s_1415b85e0_33 *v1;
    int32_t v2, v3, v7, v13, v17, v28, v32;
    uint32_t v4, v12, v14, v20, v24, v26, v29, v34;
    struct s_1415b85e0_34 *v5, *v8;
    uint64_t v6, v9, v11, v16, v27, v31;
    struct s_1415b85e0_35 *v10;
    struct s_1415b85e0_36 *v15;
    void *v18, *v21, *v22, *v23, *v36;
    struct s_1450cb0e0_0 *v19;
    uint8_t v25;
    struct s_1415b85e0_37 *v30;
    struct s_1452e2b10_0 *v33;
    struct s_1415b85e0_38 *v35;
    uint8_t local_44[24];

    v1 = (struct s_1415b85e0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_1406d39d0(((struct s_140119bf0_0 *)(local_44)));
    v2 = this->f0xd0_32;
    if (((v2 > 33554431) | (v2 << 7 < 33554432)) == 0 && (this->f0xc1_8 & 0x40) != 0 && (v1->f0x3c0_64 >> ((uint64_t)(uint32_t)v2 & 0x3f)) & 1) {
        v3 = v1->f0x3d4_32;
        v4 = ((uint32_t)(v2 << 14 >> 20) & 0xffffff00) | (((uint32_t)(v2 << 18 >> 17) & 0xfffff000) | (v2 << 21 >> 5));
        if (v3 >= 1) {
            v5 = ((struct s_1413daa20_34 *)(((char *)((void *)v1)) + 984));
            v6 = v3;
            do {
                if ((v5->f0x0_32 ^ v4) < 256 && (v5->f0x4_32 & 0x7fffffff) == 0x4210d548) {
                    sub_142107e40(((struct s_140001550_33 *)(((char *)((void *)v1)) + 976)), v5);
                    break;
                }
                v5 = ((struct s_1413daa20_34 *)(((char *)((void *)v5)) + 16));
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v7 = v1->f0x4bc_32;
        if (v7 >= 1) {
            v8 = ((struct s_1413daa20_34 *)(((char *)((void *)v1)) + 1216));
            v9 = v7;
            do {
                if ((v8->f0x0_32 ^ v4) > 255) goto continue_1415b86ea;
                if ((v8->f0x4_32 & 0x7fffffff) == 0x4210d548) {
                    sub_144638850(((struct s_140001550_33 *)(((char *)((void *)v1)) + 1208)), ((struct s_1401d6230_32 *)(v8)));
                    break;
                }
            continue_1415b86ea:
                v8 = ((struct s_1413daa20_34 *)(((char *)((void *)v8)) + 24));
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    }
    if ((this->f0xd0_32 & 0x1f80000) != 0x200000) {
        v10 = (struct s_1415b85e0_35 *)sub_1413397d0(this->f0x1a0_32, this->f0x1f0_8);
        v11 = sub_1401781c0(this->f0x130_32);
        if (v10 == NULL || (uint8_t)v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v12 = v10->f0x9c_32;
            sub_14082f0d0(v1->f0x8_64);
        }
        if ((this->f0xc1_8 & 0x40) != 0) {
            v13 = v1->f0x3d4_32;
            v14 = (int32_t)(this->f0xd0_32 << 21) >> 5;
            if (v13 >= 1) {
                v15 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
                v16 = (uint32_t)v13;
                do {
                    if ((v15->f0x0_32 ^ v14) >= 256) goto continue_1415b8781;
                    v17 = v15->f0x4_32;
                    if (((uint32_t)v17 & 0x7fffffff) != 0x6f175677) goto continue_1415b8781;
                    if (v17 >= 0) {
                        if (v15->f0x8_32 == v12) goto L_b24;
                        v18 = ((char *)((void *)v15)) + 8;
                        *(uint32_u *)v18 = v12;
                        goto L_b24;
                    }
                    v19 = (struct s_1450cb0e0_0 *)v15->f0x8_64;
                    if (v19 == NULL) {
                        v20 = 0x6f175677;
                    } else {
                        sub_1450cb0e0(v19, ((char *)((void *)v15)) + 8);
                        v20 = v15->f0x4_32 & 0x7fffffff;
                    }
                    v15->f0x8_64 = 0;
                    v15->f0x4_32 = v20;
                    v21 = ((char *)((void *)v15)) + 8;
                    *(uint32_u *)v21 = v12;
                    goto L_b24;
                continue_1415b8781:
                    v15 = ((struct s_14082eeb0_36 *)(((char *)((void *)v15)) + 16));
                    v16 = v16 - 1;
                } while (v16 != 0);
            }
            if ((uint32_t)v13 != v1->f0x3d0_32) {
                v1->f0x3d4_32 = v13 + 1;
                v22 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v13 << 4);
                *(uint32_u *)(((char *)(v22)) + 984) = v14 | 0xff;
                *(uint32_u *)(((char *)(v22)) + 988) = 0x6f175677;
                v23 = ((char *)(v22)) + 992;
                if (*(uint32_u *)v23 != v12) {
                    *(uint32_u *)v23 = v12;
                }
            }
        }
    }
L_b24:
    v24 = this->f0x134_32;
    v25 = ((this->f0xa87_8 << 1) & 0x40) | (((uint8_t)(v24 >> 11) & 0x20) | ((uint8_t)(v24 >> 9) & 0x10) | ((this->f0x938_32 == 0) << 3) | (((uint8_t)(this->f0x130_32 >> 27) & 4) | (((uint8_t)(v24 >> 8) & 3) | (*(uint8_t *)&local_44[8] & 0x80))));
    *(uint8_t *)&local_44[8] = v25;
    *(uint32_u *)local_44 = this->f0x914_32;
    *(uint32_u *)&local_44[4] = this->f0x540_32;
    *(uint8_t *)&local_44[8] = (v25 & 0x7f) | ((uint8_t)sub_1415b8a60(((struct s_1408d5e80_76 *)(this))) << 7);
    *(uint8_t *)&local_44[9] = (*(uint8_t *)&local_44[9] & 0xfe) | (((uint8_t)v24 >> 6) & 1);
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v26 = this->f0xd0_32;
    v27 = *(uint64_u *)local_44;
    *(uint32_u *)&local_44[20] = *(uint32_u *)&local_44[8];
    *(uint64_u *)&local_44[12] = v27;
    v28 = v1->f0x4bc_32;
    v29 = ((uint32_t)((int32_t)(v26 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v26 << 18) >> 17) & 0xfffff000) | ((int32_t)(v26 << 21) >> 5));
    if (v28 >= 1) {
        v30 = ((struct s_140e143b0_37 *)(((char *)((void *)v1)) + 1216));
        v31 = (uint32_t)v28;
        do {
            if ((v30->f0x0_32 ^ v29) >= 256) goto continue_1415b88ca;
            v32 = v30->f0x4_32;
            if (((uint32_t)v32 & 0x7fffffff) != 0x4eaa792) goto continue_1415b88ca;
            if (v32 < 0) {
                v33 = (struct s_1452e2b10_0 *)v30->f0x10_64;
                if (v33 == NULL) {
                    v34 = 0x4eaa792;
                } else {
                    sub_1452e2b10(v33, v30->f0x8_16);
                    v34 = v30->f0x4_32 & 0x7fffffff;
                }
                v30->f0x10_64 = 0;
                v30->f0x4_32 = v34;
            } else if (((v30->f0x10_32 ^ *(uint32_u *)&local_44[20]) | (v30->f0x8_64 ^ *(uint64_u *)&local_44[12])) == 0) {
                return;
            }
            v35 = ((struct s_14001b020_1 *)(((char *)((void *)v30)) + 8));
            goto L_b50;
        continue_1415b88ca:
            v30 = ((struct s_140e143b0_37 *)(((char *)((void *)v30)) + 24));
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    if ((uint32_t)v28 == v1->f0x4b8_32) {
        return;
    }
    v1->f0x4bc_32 = v28 + 1;
    v36 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v28 * 24;
    *(uint32_u *)(((char *)(v36)) + 1216) = v29 | 0xff;
    *(uint32_u *)(((char *)(v36)) + 1220) = 0x4eaa792;
    v35 = ((struct s_14001b020_1 *)(((char *)(v36)) + 1224));
    if (((*(uint32_u *)(((char *)(v36)) + 1232) ^ *(uint32_u *)&local_44[20]) | (v35->f0x0_64 ^ *(uint64_u *)&local_44[12])) == 0) {
        return;
    }
L_b50:
    v35->f0x8_32 = *(uint32_u *)&local_44[20];
    v35->f0x0_64 = *(uint64_u *)&local_44[12];
    return;
}
