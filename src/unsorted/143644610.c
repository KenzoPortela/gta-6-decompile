#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143644610.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/141148da0.h"
#include "unsorted/141ae9640.h"

int8_t class_146483d40__vf1(uint64_t a1, struct s_143644610_1 *a2, void *a3)
{
    struct s_143644610_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_143644610_34 *v5;
    struct s_143644610_35 *v7;
    uint16_t v8;
    uint8_t v9, v10, v12;
    uint128_t v11;

    v1 = *(ptr_u *)(sub_1406d1f40(a2->f0x10_64) + 32);
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b5;
            v6 = VCALL(v5, 0)(v5, 0x5c496c1e);
            if ((uint8_t)v6 == 0) goto continue_b5;
            v7 = (struct s_143644610_35 *)v5->f0x28_64;
            v8 = v7->f0x10_16;
            v9 = v7->f0x804_8 & 0x40;
            if (((v8 == 4) & (v9 == 0)) != 0 || (((uint32_t)v8 & 0xfffb) == 0 && v9 == 0)) {
                v10 = 1;
                return v10 & 0;
            }
            ((void (*)(FD_ANYARGS))sub_141148da0)(v7,   &v11);
            *(uint32_u *)a3 = v11;
            v10 = 1;
            return v10 & 1;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143644610_33 *)v1->f0x28_64;
        if (v1 == NULL) {
            v10 = 0;
            v12 = __clobbered_rcx;
            break;
        }
    }
    return v10 & v12;
}
