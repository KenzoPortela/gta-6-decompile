#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ebf70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140350610.h"
#include "unsorted/1439c3c00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146603fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ebf70_32 *v1;
    struct s_1420ebf70_33 *v2;
    uint64_t v3, v8, v9;
    float v4, v5, v10, v11;
    uint16_t v6;
    void *v7;
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = (struct s_1420ebf70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420ebf70_33 *)sub_144dd1230(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        if ((v2->f0x10_8 & 1) == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_68);
        v4 = *(float_u *)&local_68[8];
        if (v2->f0x14_32 == 0) {
            v5 = -100000000.0f;
        } else {
            v5 = as_f32(v2->f0x18_32);
        }
        if (this->f0x14_f32 >= v5 - v4) {
            v3 = ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
            v2 = NULL;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v6 = this->f0x20_16;
        v3 = ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
        if (v6 == 0) {
            v2 = (struct s_1420ebf70_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v7 = (void *)this->f0x18_64;
        v8 = 0;
        for (;;) {
            ((void (*)(FD_ANYARGS))sub_1439c3c00)(local_68, v1, *(uint32_u *)(((char *)(v7)) + v8),   &v9);
            v10 = v5 - *(float_u *)&local_68[8];
            v11 = this->f0x14_f32;
            v2 = (struct s_1420ebf70_33 *)((v9 & 0xffffffffffffff00) | (uint8_t)!(v11 >= v10));
            if (v11 >= v10) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
            }
            if (((uint64_t)v6 << 2) - 4 != v8) {
                v8 = v8 + 4;
            } else {
                break;
            }
        }
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
    }
    return 0;
}
