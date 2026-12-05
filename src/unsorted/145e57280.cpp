#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e57280.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141a43120.h"
#include "unsorted/14503d800.h"
#include "unsorted/145182060.h"
#include "unsorted/1453896f0.h"

int32_t class_146630e30::vf3()
{
    struct s_141a43260_0 *v1;
    uint32_t v2;
    uint64_t v3, v11;
    bool v4;
    struct s_140181f60_0 *v5, *v6, *v7;
    void *v8;
    struct s_145e57280_32 *v9, *v10;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = (struct s_141a43260_0 *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_c8 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint32_u *)&local_78[20] = 0x3f800000;
        *(uint32_u *)&local_78[40] = 0x3f800000;
        *(uint32_u *)&local_78[60] = 0x3f800000;
        sub_141a43260(v1, local_a8, local_78);
        v3 = sub_145184d90(v1, ((struct s_140007b80_0 *)(&local_c8)), ((struct s_1445615f0_2 *)(local_e8)), local_a8, ((uint64_t)(local_78)));
        v4 = *(uint32_u *)(this->f0x38_64 + 8) != 4;
        if (v4) {
            v5 = (struct s_140181f60_0 *)this->f0x48_64;
            if (v5 != NULL) {
                sub_14503e5b0(v5);
                v6 = (struct s_140181f60_0 *)this->f0x48_64;
                sub_140181f60(v6, ((struct s_140181fb0_3 *)(((char *)((void *)this)) + 32)));
                sub_14503e5c0(v6);
                v7 = (struct s_140181f60_0 *)this->f0x48_64;
                if (v7 != NULL) {
                    sub_14503e5c0(v7);
                }
            }
            this->f0x48_64 = 0;
            this->f0x32_16 = 0;
            sub_141a435d0(((struct s_140045f20_0 *)(local_b8)), 0, 0);
            v8 = *(ptr_u *)local_b8;
            VCALL(v8, 1)(v8, *(uint64_u *)&local_b8[8]);
            v9 = (struct s_145e57280_32 *)this->f0x38_64;
            VCALL(v9, 2)(v9, this->f0x40_64);
            v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_b8));
            this->f0x38_64 = (uint64_t)v10;
            v11 = *(uint64_u *)&local_b8[8];
            this->f0x40_64 = v11;
            VCALL(v10, 2)(v10, v11);
            v3 = (uint32_t)v3;
        }
        this->f0xe0_32 = v3;
        sub_145183ac0(((char *)((void *)this)) + 232, ((struct s_140184d90_1 *)(local_e8)));
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v4;
    }
    return v2;
}
