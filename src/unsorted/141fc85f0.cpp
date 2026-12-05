#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc85f0.h"
#include "unsorted/1400535a0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/14161d0e0.h"
#include "unsorted/144ecf830.h"

int32_t class_146337d60::vf21()
{
    uint64_t rbx;
    uint32_t v1;
    struct s_141fc85f0_32 *v2;
    uint128_t v3, v4, v5;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x80000) {
        sub_144ecf9b0();
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x80000);
    }
    v2 = (struct s_141fc85f0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x230_32);
    if (v2 == NULL) {
        v3 = 0x3f000000;
        v4 = 0x3f000000;
        v5 = 0x3f800000;
    } else {
        v3 = v2->f0x7c_32;
        v4 = v2->f0x80_32;
        v5 = v2->f0x78_32;
    }
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x310_64)), 0x72a30e2f, v3);
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x310_64)), 0x8ad9c41b, v4);
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x310_64)), 0x6c2323bf, v5);
    sub_144ecf9b0();
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x80000);
}
