#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bdffe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/141015ba0.h"
#include "unsorted/141ac2c20.h"
#include "unsorted/141be01a0.h"
#include "unsorted/141c129c0.h"
#include "unsorted/1440e3e60.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1453e93c0.h"

void class_1465cc1b0::vf6()
{
    struct s_141bdffe0_33 *v1;
    uint64_t v2, v7, v13;
    struct s_141bdffe0_32 *v3, *v9;
    struct s_141bdffe0_34 *v4, *v10;
    uint32_t v5, v11;
    void *v6, *v12;
    struct s_141bdffe0_35 *v8;
    struct s_141bdffe0_36 *v14;
    uint8_t local_178[45];
    uint8_t local_140[264];

    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = (struct s_141bdffe0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x3f33ec53) == 0) {
        return;
    }
    v3 = (struct s_141bdffe0_32 *)this->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141bdffe0_34 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b10;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = ((struct s_141bdffe0_35 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b9;
            if ((uint8_t)VCALL(v8, 0)(v8, 0xadc84bc3)   == 0) goto continue_b9;
            v9 = (struct s_141bdffe0_32 *)this->f0x10_64;
            if (v9 == NULL) {
                return;
            }
            v10 = (struct s_141bdffe0_34 *)v9->f0x20_64;
            do {
                v11 = v10->f0xc_32;
                if (v11 == 0) goto continue_b21;
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v14 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v14 == NULL) goto continue_b20;
                    if ((uint8_t)VCALL(v14, 0)(v14, 0x24e7293a)   == 0) goto continue_b20;
                    memcpy(local_140, ((void *)(sub_1453e93c0(((struct s_140014c60_34 *)(this->f0x10_64)), v14))), 264);
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_178[32] = 0;
                    *(uint32_u *)&local_178[40] = 5;
                    *(uint8_t *)&local_178[44] = 0;
                    sub_141015ba0(((struct s_140a7ba40_1 *)(local_140)), local_178);
                    sub_141be0190(((struct s_14006bd80_33 *)(((char *)((void *)v8)) + 32)), ((struct s_1440e3e80_1 *)(local_140)), ~v8->f0xc0_32 & 1);
                    if (v8->f0x50_32 != 3) {
                        return;
                    }
                    sub_141c129c0(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), 4);
                    return;
                continue_b20:
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            continue_b21:
                v10 = (struct s_141bdffe0_34 *)v10->f0x28_64;
            } while (v10 != NULL);
            return;
        continue_b9:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b10:
        v4 = (struct s_141bdffe0_34 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

void sub_141be0190(struct s_141be0190_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3)
{
    a1->f0x3c_32 = a3;
    sub_141be01a0(((struct s_14158c260_34 *)(a1)), a2, 0); return;
}
