#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143172f40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f68b0.h"
#include "unsorted/1431720f0.h"
#include "unsorted/1431721a0.h"
#include "unsorted/143172e90.h"

int8_t class_1463d0bd0::vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v7, v8, v9, v10, v11, v12;
    struct s_143172f40_32 *v5;
    struct s_143172f40_33 *v6;

    if (a2 == NULL) {
        v1 = 0;
    L_b16:
        return v1;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0xc_32;
    if (v3 > 2) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 > 2) {
        return 0;
    }
    if (this->f0x18_32 > 1) {
        return 0;
    }
    if ((((v4 == 2) | (v3 == 2)) & ((a4 == 0) | (a3 == 0))) != 0 || (((v3 == 1) | (v4 == 1)) & ((a3 | a4) == 0)) != 0) {
        return 0;
    }
    v5 = (struct s_143172f40_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v2, v3, a3, a4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v5, 4)(v5)   == 0) {
        return 0;
    }
    v6 = (struct s_143172f40_33 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, this->f0x10_32, this->f0x14_32, a3, a4);
    if (v6 != NULL) {
        if ((uint8_t)VCALL(v6, 4)(v6)   != 0) {
            v7 = v5->f0x28_32;
            v8 = v6->f0x28_32;
            v9 = *(uint32_u *)&g_14abbef40;
            v10 = this->f0x18_32;
            if (v10 == 1) {
                v11 = v8 + v7;
                return v9 > v11;
            }
            if (v10 == 0) {
                v12 = v8 + v7;
                v1 = v9 <= v12;
                goto L_b16;
            }
        }
    }
    return 0;
}
