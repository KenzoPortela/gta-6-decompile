#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554a710.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14592e4a0.h"

uint64_t class_1465a3d30::sub_14554a710()
{
    int32_t v1, v5, v6;
    void *v2, *v3, *v7, *v13, *v20;
    struct s_14554a710_34 *v4;
    uint64_t v8, v9, v11, v14, v21, v23;
    uint32_t v10, v12, v17, v18, v22;
    struct s_14554a710_32 *v15, *v16;
    uint8_t v19;
    struct s_14554a710_33 *v24, *v25;

    v1 = this->f0x588_32;
    if (v1 > 0) {
        v2 = (void *)this->f0x580_64;
        v3 = NULL;
        for (;;) {
            v4 = ((struct s_14554a710_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3))));
            if (v4 != NULL) {
                for (;;) {
                    sub_14592e4a0(this, ((struct s_14592e4a0_1 *)(((char *)((void *)v4)) + 8)));
                    v5 = this->f0x588_32;
                    v4 = (struct s_14554a710_34 *)v4->f0x18_64;
                    if (v4 == NULL) {
                        v6 = (uint64_t)v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)this->f0x580_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = ((struct s_14554a710_34 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                                if (v4 != NULL) break;
                                if ((int64_t)v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = (void *)(v8 - 1);
                        }
                    }
                    if (v4 == NULL) {
                        v9 = (uint32_t)v5;
                        goto break_b1;
                    }
                }
            }
            v3 = ((char *)(v3)) + 1;
            if ((uint32_t)v1 == (uint64_t)v3) {
                v9 = (uint32_t)v1;
                break;
            }
        }
    } else {
        v9 = (uint32_t)v1;
    }
break_b1:
    v10 = this->f0x590_32;
    if (((v10 != 0) & ((uint32_t)v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)this->f0x580_64;
            v14 = v11 << 3;
            v15 = ((struct s_14554a710_32 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b6;
            do {
                v16 = (struct s_14554a710_32 *)v15->f0x18_64;
                sub_144d9c130(((uint64_t)(v15)));
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)this->f0x580_64;
        continue_b6:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < (uint32_t)v9 && v12 != 0);
        v9 = (uint64_t)v13;
    }
    this->f0x590_32 = 0;
    v17 = this->f0x5a0_32;
    v18 = this->f0x5a8_32;
    v19 = v17 != 0;
    if (((v18 != 0) & v19) != 1) {
        v20 = (void *)((v9 & 0xffffffffffffff00) | v19);
        this->f0x5a8_32 = 0;
        return (uint64_t)v20;
    }
    v21 = 0;
    v22 = v18;
    do {
        v20 = (void *)this->f0x598_64;
        v23 = v21 << 3;
        v24 = ((struct s_14554a710_33 *)(*(ptr_u *)(((char *)(v20)) + v23)));
        if (v24 == NULL) goto continue_b13;
        do {
            v25 = (struct s_14554a710_33 *)v24->f0x8_64;
            sub_144d9c130(((uint64_t)(v24)));
            v22 = v22 - 1;
            v24 = v25;
        } while (v24 != NULL);
        v20 = (void *)this->f0x598_64;
    continue_b13:
        *(uint64_u *)(((char *)(v20)) + v23) = 0;
        v21 = v21 + 1;
    } while (v21 < v17 && v22 != 0);
    this->f0x5a8_32 = 0;
    return (uint64_t)v20;
}
