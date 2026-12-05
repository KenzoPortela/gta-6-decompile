#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b5530.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140096e60.h"
#include "unsorted/140140130.h"
#include "unsorted/140a29070.h"
#include "unsorted/141ce65b0.h"
#include "unsorted/142d2f740.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465cf550::vf4(struct s_140096f50_41 *a2)
{
    struct s_1442b5530_32 *v1;
    void *v2;
    struct s_140140130_0 *v3;
    struct s_1442b5530_33 *v4;
    uint32_t v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1442b5530_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return this->f0x20_8 ^ 1;
    }
    if (this->f0x18_32 == 0) {
        return this->f0x20_8 ^ 1;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 != NULL && *(uint64_u *)v2 != 0) {
        v1 = (struct s_1442b5530_32 *)sub_144e6ea40(v1->f0x9c_32);
        if (v1 != NULL) {
            v3 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
            local_18 = 0;
            v1 = (struct s_1442b5530_32 *)sub_140a29070(v3, this->f0x14_32, this->f0x1c_32, &local_18);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
                sub_142d2f740(((void *)(v4->f0x0_64)), v4->f0x8_32, &local_14, this->f0x18_32, 0);
                v5 = local_14;
                return this->f0x20_8 == (uint8_t)(v5 == local_18);
            }
        }
    }
    return this->f0x20_8 ^ 1;
}
