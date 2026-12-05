#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457107d0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140069d60.h"
#include "unsorted/1403929d0.h"
#include "unsorted/140d2ac60.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1406c9910.h"

int8_t class_1466266f0::vf21(struct s_1400668b0_32 *a2)
{
    struct s_1457107d0_32 *v1;
    v256_t v2, v4, v5, v6;
    uint32_t v3, v7;
    uint64_t v8, v9;
    uint32_t local_ec;
    uint8_t local_e8[56];
    uint8_t local_b0[136];

    v1 = (struct s_1457107d0_32 *)this->f0x8_64;
    if (v1->f0x88_32 == 0) {
        return 0;
    }
    v2 = *(v256_u *)a2;
    *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)local_e8 = v2;
    *(uint64_u *)&local_e8[48] = 2;
    v3 = a2->f0x34_32;
    if (v3 != 0) {
        if (v3 >= 3) {
            *(uint32_u *)&local_e8[48] = v3;
        }
        memcpy(local_b0, ((char *)((void *)a2)) + 56, (uint64_t)v3 << 3);
        *(uint32_u *)&local_e8[52] = v3;
    }
    v4 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v5 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 136);
    *(v256_u *)&local_b0[104] = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_b0[80] = v6;
    *(v256_u *)&local_b0[48] = v5;
    *(v256_u *)&local_b0[16] = v4;
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + (uint64_t)this->f0x4c8_32 * 12 + 140))), &local_ec);
    v7 = local_ec;
    v8 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v7, 96)));
    *(uint64_u *)local_e8 = v8;
    if (v8 != 0) {
        v9 = ((uint64_t)(((struct class_1466261a0 *)(this))->sub_140d2ac60(((struct s_140d2ac60_1 *)(local_e8)))));
        this->f0x4b8_64 = v9;
        return v9 != 0;
    }
    return 0;
}
