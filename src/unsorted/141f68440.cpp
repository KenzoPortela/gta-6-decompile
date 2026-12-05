#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f68440.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14074a3b0.h"
#include "unsorted/1452467c0.h"

void class_146195080::vf8(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v3;
    struct s_141f68440_33 *v4;
    uint64_t v6;
    uint8_t local_c8[32];
    uint8_t local_a8[8];

    this->f0x4d_16 = 0;
    *(uint64_u *)local_a8 = 32;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2;
    do {
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)v3 + 16)));
        sub_1452467c0(v4->f0x4_32, ((void *)(v4->f0x8_64)), ((struct s_140001550_33 *)(local_a8)));
        v5 = *(uint32_u *)&local_a8[4];
        if (v5 == 0) goto continue_b9;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(local_c8 + v6 + 40);
            if (v7 != 0x300c) {
                if (v7 == 0x3009) {
                    this->f0x4d_8 = 1;
                }
            } else {
                this->f0x4e_8 = 1;
            }
            v6 = v6 + 4;
        } while ((uint64_t)v5 << 2 != v6);
    continue_b9:
        v3 = ((char *)(v3)) + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return;
}
