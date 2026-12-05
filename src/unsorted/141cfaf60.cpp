#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cfaf60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1414f2ef0.h"
#include "unsorted/1414f2f30.h"
#include "unsorted/144db7a60.h"

void class_1465cf990::vf11()
{
    struct s_144db7a60_0 *v1;
    struct s_141cfaf60_32 *v2;
    struct s_141cfaf60_33 *v3;
    uint64_t v4, v5, v11;
    uint32_t v6, v9, v14, v16, v17;
    struct s_141cfaf60_35 *v7, *v8, *v13;
    void *v10;
    struct s_141cfaf60_36 *v12;
    struct s_141cfaf60_37 *v15;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_141cfaf60_32 *)sub_140de5e80(v1, this->f0x98_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141cfaf60_33 *)sub_1414f2ef0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144db7a60(v1)));
    v5 = sub_1414f2f30(((void *)(v3->f0x20_64)), v3->f0x28_16, v4);
    if ((uint32_t)v5 > 7) {
        return;
    }
    v6 = *(uint32_u *)(this->f0xe0_64 + 84);
    v7 = (struct s_141cfaf60_35 *)sub_140504440(((void *)(this->f0x30_64)), this->f0x38_32, v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (uint8_t)VCALL(v7, 1)(v7, 0x62a60362, v6)   != 0 ? v7 : NULL;
    this->f0x60_64 = (uint64_t)v8;
    if (v8 != NULL) {
        v9 = v8->f0x1c_32;
        if (v9 != 0) {
            v10 = (void *)v8->f0x20_64;
            v11 = 0;
            do {
                v12 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                if (v12 != NULL) {
                    v12->f0x14_8 = v12->f0x14_8 & rol8(254, (uint8_t)v5 & 0x1f);
                }
                v11 = v11 + 8;
            } while ((uint64_t)v9 << 3 != v11);
            v13 = (struct s_141cfaf60_35 *)this->f0x60_64;
            v2->f0x550_8 = 1;
            this->f0xe8_32 = 1;
            v2->f0x551_8 = 1;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = v13->f0x1c_32;
            }
            v15 = (struct s_141cfaf60_37 *)this->f0x68_64;
            if (v15 != NULL) {
                v16 = v15->f0x1c_32;
            } else {
                v16 = 0;
            }
            v17 = v16 + v14;
            this->f0xec_32 = v17;
            v2->f0x534_32 = 0;
            v2->f0x538_32 = v17;
            return;
        }
    }
    v2->f0x551_8 = 0;
    this->f0x74_8 = 1;
    return;
}
