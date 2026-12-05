#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288eee0.h"
#include "unsorted/140094900.h"
#include "unsorted/141b67140.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/14288ede0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586bc60.h"

void class_1462fbaa0::vf1()
{
    uint32_t v1, v7, v8, v10, v18, v20, v32;
    void *v2, *v4, *v5, *v11, *v14, *v16, *v17, *v19, *v21, *v22, *v24, *v26, *v27, *v29, *v33, *v34;
    uint64_t v3, v6, v9, v12, v13, v15, v23, v25, v28, v30;
    struct s_14288eee0_32 *v31;
    uint64_t local_60;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint32_u *)(((char *)(v4)) + 20) = 0;
            v5 = ((char *)(v4)) + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 32;
        } while ((uint64_t)v1 << 5 != v3);
    }
    this->f0xc_32 = 0;
    v7 = *(uint32_u *)&g_14a4b9c2c;
    if (this->f0x8_32 >= v7) {
        v8 = v7;
    } else {
        v9 = sub_144d9c140(8, (uint64_t)v7 << 5);
        v10 = this->f0xc_32;
        v11 = (void *)this->f0x10_64;
        if (v10 != 0) {
            local_60 = v7;
            v12 = (uint64_t)v10 << 5;
            v13 = 0;
            do {
                v14 = (void *)(v9 + v13);
                if (v14 == NULL) goto continue_b13;
                v15 = (uint64_t)v11 + 24 + v13;
                *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(v15 - 16);
                *(uint64_u *)v14 = *(uint64_u *)(v15 - 24);
                v16 = ((char *)(v14)) + 16;
                *(uint128_u *)v16 = 0;
                v17 = (void *)(v15 - 8);
                v18 = *(uint32_u *)v17;
                v19 = (void *)(v15 - 4);
                v20 = *(uint32_u *)v19;
                if (v20 == 0 || v18 != 0) {
                    *(uint32_u *)v16 = v18;
                    *(uint32_u *)(((char *)(v14)) + 20) = v20;
                    *(uint32_u *)v19 = 0;
                } else {
                    v21 = (void *)sub_144d9c140(1, v20);
                    v22 = ((char *)(v14)) + 24;
                    *(ptr_u *)v22 = v21;
                    if (v21 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v16 = v20;
                    memcpy(v21, ((void *)(*(uint64_u *)v15)), *(uint32_u *)v19);
                    v23 = *(uint64_u *)v22;
                    *(uint64_u *)v16 = *(uint64_u *)v17;
                    *(uint64_u *)v17 = 0;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                }
                v24 = ((char *)(v14)) + 24;
                *(uint64_u *)v24 = 0;
                *(uint64_u *)v24 = *(uint64_u *)v15;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)v17 = 0;
            continue_b13:
                v13 = v13 + 32;
            } while (v12 != v13);
            v25 = 0;
            do {
                v26 = ((char *)(v11)) + v25;
                *(uint32_u *)(((char *)(v26)) + 20) = 0;
                v27 = ((char *)(v26)) + 24;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v26)) + 16) = 0;
                *(uint64_u *)v27 = 0;
                v25 = v25 + 32;
            } while (v12 != v25);
            v11 = (void *)this->f0x10_64;
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        this->f0x10_64 = v9;
        this->f0x8_32 = v7;
        v8 = *(uint32_u *)&g_14a4b9c2c;
    }
    if (v8 == 0) {
        return;
    }
    v29 = *(ptr_u *)&g_14a4b9c30;
    v30 = 0;
    do {
        v31 = ((struct s_140094bc0_1 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
        if ((uint8_t)sub_14586bc60(v31->f0x0_64) != 0) goto continue_b32;
        v32 = this->f0xc_32;
        v33 = (void *)this->f0x10_64;
        v34 = ((char *)(v33)) + ((uint64_t)v32 << 5);
        this->f0xc_32 = v32 + 1;
        if (v33 != NULL) {
            *(uint128_u *)(((char *)(v34)) + 16) = 0;
        }
        sub_1424f0ca0(((struct s_1424f0ca0_0 *)(v34)), ((struct s_1424f0ca0_1 *)(v31)));
        v8 = *(uint32_u *)&g_14a4b9c2c;
        v29 = *(ptr_u *)&g_14a4b9c30;
    continue_b32:
        v30 = v30 + 1;
    } while (v30 < v8);
    return;
}
