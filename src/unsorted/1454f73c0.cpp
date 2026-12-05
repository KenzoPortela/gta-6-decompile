#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f73c0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1410fe5c0.h"
#include "unsorted/145220ed0.h"

void class_14653e240::vf9(struct s_14002cd70_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1454f73c0_32 *v3;
    float v4, v5;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf9(a2);
    v1 = this->f0x8_64;
    if (a2->f0x155_8 == 13) {
        v2 = this->f0x238_32;
        if ((v2 >> 9) & 1) {
            if (((v2 & 0x100) | (this->f0x220_32 & 0x8000)) != 0) {
                v3 = (struct s_1454f73c0_32 *)this->f0x860_64;
                if (v3->f0x156_8 != 1) {
                    sub_1410fe5c0(v1, v3);
                }
            }
        }
    }
    if (*(uint64_u *)((v1 & 0xfffffffffffffff0) + 56) == (uint64_t)a2) {
        v4 = this->f0x800_f32;
        v5 = this->f0x804_f32;
        this->f0x808_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 <= v5), (uint128_t)as_u32(v4 - v5), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    }
    return;
}
