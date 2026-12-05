#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b8130.h"

uint64_t sub_1450b8130(struct s_1450b8130_0 *a1)
{
    uint32_t v1;
    struct s_1450b8130_32 *v2, *v3;
    struct s_1450b8130_34 *v4;
    uint8_t v5;
    struct s_1450b8130_35 *v6, *v7;
    uint64_t local_48;
    uint8_t local_40[12];

    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1450b8130_32 *)a1->f0xa0_64;
    v3 = v2;
    v4 = (struct s_1450b8130_34 *)((uint64_t)v1 * 3);
    do {
        if ((v3->f0x10_8 & 2) != 0) goto continue_b5;
        local_48 = a1->f0x8_64;
        v4 = *(ptr_u *)(v3->f0x0_64 + 8);
        v5 = v4->f0x14_8;
        *(ptr_u *)local_40 = &local_48;
        *(uint32_u *)&local_40[8] = ((uint32_t)(v5 != 12) << 16) | 0xc001a;
        v6 = (struct s_1450b8130_35 *)v4->f0x30_64;
        while (v6 != NULL) {
            v7 = (struct s_1450b8130_35 *)v6->f0x10_64;
            v4 = (struct s_1450b8130_34 *)VCALL(v6, 2)(v6, local_40);
            v6 = v7;
        }
    continue_b5:
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    return (uint64_t)v4;
}
