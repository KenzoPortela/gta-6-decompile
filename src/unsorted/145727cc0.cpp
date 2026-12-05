#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145727cc0.h"
#include "unsorted/140fca020.h"
#include "unsorted/140fcc150.h"

int32_t class_146509520::vf17(struct s_145727cc0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v11, *v12;
    uint8_t v3, v7, v9, v13;
    uint64_t v5, v6, v8, v10;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a2->f0x110_32;
    if (((uint8_t)v1 & 2) != 0) {
        a2->f0x110_32 = v1 | 1;
        a2->f0x20_16 = 25;
    } else {
        v2 = (void *)this->f0x30_64;
        if ((int32_t)VCALL(v2, 8)(v2)   < 1) {
            sub_140fcc150(this, &local_34);
            if (local_34 == 0) goto L_b4;
            sub_140fcc150(this, &local_38);
            if (local_38 == a2->f0x11c_32) goto L_b4;
            v3 = a2->f0x21_8;
            if (v3 == 0) {
                v4 = (void *)this->f0x30_64;
                VCALL(v4, 9)(v4);
                goto L_b4;
            }
            v5 = (uint32_t)v3 << 3;
            do {
                sub_140fcc150(((struct class_146509520 *)(*(uint64_u *)(((char *)((void *)a2)) + v5 + 32))), &local_3c);
                if (local_3c == 0) goto continue_145727dbb;
                v6 = (uint64_t)&a2->f0x20_16 + v5;
                v7 = a2->f0x21_8 - 1;
                v8 = (uint64_t)a2 + 40 + ((uint64_t)v7 << 3);
                if (v8 == v6) {
                    v9 = v7;
                } else {
                    v10 = *(uint64_u *)v8;
                    *(uint64_u *)v6 = v10;
                    v9 = a2->f0x21_8 - 1;
                }
                a2->f0x21_8 = v9;
            continue_145727dbb:
                v5 = v5 - 8;
            } while (v5 != 0);
            v11 = (void *)this->f0x30_64;
            VCALL(v11, 9)(v11);
            goto L_b4;
        }
        a2->f0x20_16 = 25;
    }
    v12 = (void *)this->f0x30_64;
    VCALL(v12, 9)(v12);
L_b4:
    if (a2->f0x100_32 != 0 && a2->f0x104_32 != 0) {
        a2->f0x108_64 = a2->f0x100_64;
    }
    v13 = a2->f0x21_8;
    a2->f0x21_8 = v13 + 1;
    *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v13 << 3) + 40) = this;
    return 1;
}
