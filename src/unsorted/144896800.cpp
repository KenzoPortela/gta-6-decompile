#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144896800.h"
#include "unsorted/1402bc310.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1428c8700.h"

int32_t class_14668a2f0::vf1(struct s_1402bc310_32 *a2)
{
    uint64_t v1, v2;

    v1 = sub_1428ca7b0(a2, "elasticity:", 1);
    v2 = (uint32_t)v1;
    if ((uint8_t)v1 != 0) {
        this->f0x28_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    }
    if ((uint8_t)sub_1428ca7b0(a2, "friction:", 1) != 0) {
        this->f0x24_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1428ca7b0(a2, "springconstant:", 1) != 0) {
        this->f0x30_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1428ca7b0(a2, "springdamping:", 1) != 0) {
        this->f0x34_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1428ca7b0(a2, "rollingfriction:", 1) != 0) {
        this->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
