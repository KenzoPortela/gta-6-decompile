#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a4a20.h"
#include "unsorted/140079d80.h"
#include "unsorted/1409af0b0.h"
#include "unsorted/144f8f410.h"

void class_1466d1b60::vf7(uint64_t a2, struct s_1455a4a20_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a4a20_33 *v1;
    struct s_1455a4a20_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = (struct s_1455a4a20_33 *)a5;
    v2 = (struct s_1455a4a20_32 *)a3->f0x90_64;
    if (this->f0x54_8 == 1) {
        sub_144f8f9e0(v1, 3);
    }
    v3 = this->f0x74_32;
    if (v3 == 1) {
        v4 = 30;
        sub_144f8f9e0(v1, v4);
    } else if (v3 == 2) {
        v5 = 4;
        sub_144f8f9e0(v1, v5);
    }
    if (this->f0x56_8 == 1) {
        sub_144f8f9e0(v1, 6);
    }
    if (this->f0x55_8 != 0) {
        sub_144f8f9e0(v1, 5);
    }
    v1->f0x84_64 = this->f0x48_64;
    v1->f0x8c_32 = this->f0x50_32;
    v6 = *(uint128_u *)(((char *)((void *)this)) + 100);
    *(uint128_u *)(((char *)((void *)v1)) + 144) = v_shuffle32x4(v_shuffle64x2(v6, *(uint128_u *)(((char *)((void *)this)) + 96), 0, 2), v6, 2, 0, 5, 7);
    *(uint128_u *)(((char *)((void *)v1)) + 160) = insert128(*(uint128_u *)(((char *)((void *)this)) + 88), v2->f0x170_64, 64, 64);
    return;
}
