#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c93b0.h"
#include "unsorted/140303030.h"

int32_t sub_1451c93b0(struct s_1451c93b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v9, v11, v12, v13, v14;
    bool v2;
    uint64_t v4, v8, v10;
    void *v6, *v7;

    v1 = a2 & 0x3fffff;
    v2 = v1 == 0x3fffff;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = v1;
    }
    v4 = a1->f0x18_64 + ((uint64_t)v3 << 1);
    *(uint16_u *)v4 = ((uint32_t)*(uint16_u *)v4 & 0xfffffe7f) | 0x80;
    v5 = a1->f0xec_32;
    if (v5 == 0) {
        return v5;
    }
    v6 = (void *)a1->f0xf0_64;
    v7 = v6;
    v8 = (uint64_t)v5 << 2;
    while ((v9 = *(uint32_u *)v7 & 0x3fffff, (uint8_t)(v9 == 0x3fffff ? (uint32_t)v2 : (uint32_t)((v1 == v9) & (v1 != 0x3fffff))) == 0)) {
        if (v8 == 4) {
            return v5;
        }
        v7 = v7 + 4;
        v8 = v8 - 4;
    }
    v10 = (uint64_t)v7 - (uint64_t)v6;
    if ((uint32_t)(v10 >> 2) == -1) {
        v11 = v5;
    } else {
        v12 = v5 - 1;
        if (v12 == (uint32_t)(v10 >> 2)) {
            v13 = v10 >> 2;
            v11 = v12;
        } else {
            v14 = *(uint32_u *)(v6 + ((uint64_t)v12 << 2));
            *(uint32_u *)(v6 + ((uint64_t)(uint32_t)(v10 >> 2) << 2)) = v14;
            v13 = a1->f0xec_32 - 1;
            v11 = v14;
        }
        a1->f0xec_32 = v13;
    }
    return v11;
}
