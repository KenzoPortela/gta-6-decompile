#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488a6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057af0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140ce9900.h"
#include "unsorted/14488a4c0.h"

void class_146688520::vf26(struct s_14488a6d0_1 *a2)
{
    struct s_14488a6d0_32 *v1, *v6, *v10;
    uint8_t v2, v3, v17, v18;
    struct s_14488a6d0_33 *v4, *v11;
    uint32_t v5, v12, v15;
    void *v7, *v13;
    uint64_t v8, v14;
    struct s_14488a6d0_34 *v9;
    struct s_14488a6d0_35 *v16;
    uint64_t local_48;

    if (this->f0x119_8 != 1) {
        return;
    }
    if (this->f0x11a_8 != 0) {
        return;
    }
    if ((uint32_t)VCALL(a2, 6)(a2)   != 2) {
        return;
    }
    if (a2->f0x45c_32 != this->f0x84_32 || (a2->f0x561_8 & 2) != 0) {
        return;
    }
    if (this->f0x118_8 == 1 && this->f0x108_8 == 0) {
        if (a2->f0x464_32 - 1 >= *(uint32_u *)&g_14abbef40) {
            v1 = (struct s_14488a6d0_32 *)this->f0x48_64;
            v2 = v1->f0x80_64;
            if ((v2 & 0x10) == 0 || ((v2 & 4) == 0 && (int8_t)v1->f0x494_8 >= 0 && (int32_t)v1->f0x43c_32 <= 5)) {
                v1->f0x495_8 = v1->f0x495_8 | 1;
            } else {
                v3 = v1->f0x495_8;
                if ((v3 & 8) == 0) {
                    v1->f0x495_8 = (v3 & 0x47) | 0x10;
                }
            }
            v4 = (struct s_14488a6d0_33 *)this->f0x8_64;
            v5 = v4->f0x3c_32;
            if (v5 != 0) {
                v6 = (struct s_14488a6d0_32 *)this->f0x48_64;
                v7 = (void *)v4->f0x40_64;
                v8 = 0;
                do {
                    sub_1402499a0(((struct class_1463cd830 *)(v6)), &local_48, *(uint32_u *)(((char *)(v7)) + v8 + 8), 1, 0);
                    v9 = (struct s_14488a6d0_34 *)local_48;
                    if (v9 == NULL) goto continue_b18;
                    if ((uint32_t)VCALL(v9, 6)(v9)   == 2) {
                        sub_140ce9b50(((struct class_1466854c0 *)(v9)), 2);
                    }
                continue_b18:
                    v8 = v8 + 16;
                } while ((uint64_t)v5 << 4 != v8);
            }
            this->f0x11a_8 = 1;
        }
    }
    if (this->f0x108_8 != 1 || this->f0x11a_8 != 0) {
        return;
    }
    v10 = (struct s_14488a6d0_32 *)this->f0x48_64;
    if (this->f0x109_8 == 0) {
        v11 = (struct s_14488a6d0_33 *)this->f0x8_64;
        v12 = v11->f0x3c_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x40_64;
            v14 = 0;
            do {
                v15 = *(uint32_u *)(((char *)(v13)) + v14 + 8);
                if (v15 == a2->f0x84_32) goto continue_b31;
                sub_140240750(((struct class_1463cd830 *)(v10)), &local_48, v15, 1, 0);
                v16 = (struct s_14488a6d0_35 *)local_48;
                if (v16 != NULL) {
                    if ((uint32_t)VCALL(v16, 6)(v16)   == 2) {
                        if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(v16))) != 0) goto continue_b31;
                        return;
                    }
                }
            continue_b31:
                v14 = v14 + 16;
            } while ((uint64_t)v12 << 4 != v14);
            v10 = (struct s_14488a6d0_32 *)this->f0x48_64;
        }
    }
    v17 = v10->f0x80_64;
    if ((v17 & 0x10) == 0 || ((v17 & 4) == 0 && (int8_t)v10->f0x494_8 >= 0 && (int32_t)v10->f0x43c_32 <= 5)) {
        v10->f0x495_8 = v10->f0x495_8 | 1;
    } else {
        v18 = v10->f0x495_8;
        if ((v18 & 8) == 0) {
            v10->f0x495_8 = (v18 & 0x47) | 0x10;
        }
    }
    this->f0x11a_8 = 1;
    return;
}
