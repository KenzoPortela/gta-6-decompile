#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141884160.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/1407cae10.h"
#include "unsorted/141884260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d0960::vf4()
{
    struct s_141884160_33 *v1;
    void *v2, *v5, *v13;
    struct s_141884160_34 *v3;
    uint32_t v4, v12;
    uint64_t v6, v14;
    struct s_141884160_35 *v7;
    struct s_141884160_36 *v8;
    struct s_141884260_0 *v9;
    struct s_141884160_32 *v10;
    struct s_141884160_37 *v11;
    struct s_141884160_38 *v15;

    v1 = (struct s_141884160_33 *)this->f0x8_64;
    v2 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v7, 0)(v7, 0xc9b753b4)   == 0) goto continue_b5;
            v8 = (struct s_141884160_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v7->f0x20_64)), v1->f0x10_32);
            if (v8 == NULL) {
                return;
            }
            v9 = (struct s_141884260_0 *)sub_144eda700(v8->f0x9c_32);
            if (v9 == NULL) {
                return;
            }
            sub_141884260(v9, v1->f0x14_32, v1->f0x18_32);
            v10 = (struct s_141884160_32 *)this->f0x10_64;
            if (v10 == NULL) {
                return;
            }
            v11 = (struct s_141884160_37 *)v10->f0x20_64;
            do {
                v12 = v11->f0xc_32;
                if (v12 == 0) goto continue_b18;
                v13 = (void *)v11->f0x10_64;
                v14 = 0;
                do {
                    v15 = ((struct s_141884160_38 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                    if (v15 == NULL) goto continue_b17;
                    if ((uint8_t)VCALL(v15, 0)(v15, 0xb29ebe07)   != 0) {
                        v15->f0x38_32 = *(uint32_u *)(((char *)((void *)v9)) + ((int64_t)(int32_t)v1->f0x18_32 << 2) + 0x10ca0);
                        return;
                    }
                continue_b17:
                    v14 = v14 + 8;
                } while ((uint64_t)v12 << 3 != v14);
            continue_b18:
                v11 = (struct s_141884160_37 *)v11->f0x28_64;
            } while (v11 != NULL);
            return;
        continue_b5:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b6:
        v2 = ((char *)((void *)v3)) + 40;
    }
}
