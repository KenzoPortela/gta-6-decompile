#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412669d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1404184a0.h"

int32_t sub_1412669d0(struct s_1412669d0_0 *a1)
{
    uint64_t r10;
    uint32_t v1, v9;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint8_t v5, v6, v7;
    struct s_1412669d0_32 *v8;

    if ((a1->f0x48d_8 & 0x10) != 0) {
        v1 = 3;
    } else if (a1->f0x160_64 != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x68_16;
        if (v2 == 0) {
            return 1;
        }
        v3 = (void *)a1->f0x60_64;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v3 + v4);
            if ((v5 & 1) != 0) {
                v5 = 1;
            } else {
                v5 = v8->f0xdc_32 == 3;
            }
            if ((v6 & 1) != 0) {
                r10 = (r10 & 0xffffffffffffff00) | 1;
            } else {
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v8->f0xdc_32 == 2);
            }
            if ((v7 & 1) != 0) {
                v7 = 1;
            } else {
                v7 = v8->f0xdc_32 == 1;
            }
            v4 = v4 + 8;
            v6 = r10;
        } while ((uint32_t)v2 << 3 != v4);
        v9 = v5 == 0 ? (uint32_t)(uint8_t)r10 + 1 : 3;
        v1 = ((v5 | (uint8_t)r10) & 1) != 0 ? v9 : ((v7 & 1) != 0 ? v9 : 0);
    }
    return v1;
}
