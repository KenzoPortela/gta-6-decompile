#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143719990.h"
#include "unsorted/140001000.h"
#include "unsorted/140047ce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140217360.h"
#include "unsorted/1414386e0.h"
#include "unsorted/143719920.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f7e50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719990_32 *v1;
    bool v2;
    uint32_t v3;
    struct s_143719990_33 *v4;
    struct s_144dc4670_1 *v5;
    uint8_t v6, v8;
    uint64_t v7;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_143719990_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x16_8 == 0;
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_143719990_33 *)sub_144e58940(v3);
    if (v4 == NULL || v4->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_143719990_32 *)sub_140217690(v4->f0x9c_32, v1);
    if ((uint32_t)(uint64_t)v1 == -1) {
        v2 = this->f0x16_8 == 0;
        return v2;
    }
    local_28 = 0;
    local_30 = 0;
    ((void (*)(FD_ANYARGS))sub_141438da0)(v3, v4, (uint32_t)(uint64_t)v1, &local_28, &local_30, this->f0x15_8,   &v1);
    v5 = (struct s_144dc4670_1 *)local_28;
    if (v5 == NULL) {
        v6 = this->f0x16_8;
        if (local_30 == 0) {
            v2 = v6 == 0;
            return v2;
        }
        v5 = NULL;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | this->f0x14_8;
        v8 = v6;
    } else {
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | this->f0x14_8;
        v8 = this->f0x16_8;
    }
    v1 = (struct s_143719990_32 *)sub_144dc4670(v4, v5, v7, 0);
    v2 = v8 == (uint8_t)(uint64_t)v1;
    return v2;
}
