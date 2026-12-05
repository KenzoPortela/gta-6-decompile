#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437031c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140101490.h"
#include "unsorted/14059e840.h"
#include "unsorted/140fea6e0.h"
#include "unsorted/1414e4000.h"
#include "unsorted/14205f420.h"
#include "unsorted/142f71b60.h"
#include "unsorted/143703010.h"
#include "unsorted/143854460.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145072460.h"

void class_1464d9b30::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1437031c0_32 *v1;
    struct s_1437031c0_33 *v2;
    uint128_t v3, v5, v6, v7;
    uint64_t v4, v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v2 = (struct s_1437031c0_33 *)sub_144fa4640(this->f0x58_32);
    a2->f0x16c_8 = 1;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140101490(v1->f0x9c_32, v2);
    if (v2->f0x30_8 == 2) {
        *(uint64_u *)(((char *)((void *)a2)) + 224) = 0x3fc000003f000000;
        *(uint64_u *)(((char *)((void *)a2)) + 232) = 0x3f00000000000000;
        a2->f0x10c_32 = 0x3ecccccd;
        a2->f0xb4_32 = v3;
        a2->f0x1b8_8 = a2->f0x1b8_8 | 0x80;
        sub_14059ed00(((struct s_140026270_2 *)(local_68)), 0xdbac8d0);
        sub_14059ed00(((struct s_140026270_2 *)(local_78)), 0xca391777);
        a2->f0xb8_64 = sub_140fea6e0(((void *)("~1~~2~")), 2, local_78, local_68);
        this->f0x28_32 = 1;
        if (sub_144dd7510(*(uint32_u *)(*(uint64_u *)a3 + 156)) == (uint64_t)v2) {
            a2->f0x171_8 = 0;
            sub_142f71b60(0x6c2feaf5, 0x2710, 0xfffffff3);
        } else {
            v4 = sub_14205f420(v1->f0x9c_32);
            a2->f0xaf_8 = 0;
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_88);
            local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v5 = v_fsub32x4(local_88, local_98);
            v6 = sub_1414e4000(v2, v1, 0xffffffff);
            v7 = v_fmul32x4(v5, v5);
            if (as_f32((uint32_t)v6) * as_f32((uint32_t)v6) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                a2->f0xaf_8 = 1;
            } else if ((uint8_t)sub_14385f240(v1, v2, (uint32_t)v4) != 0) {
                a2->f0xaf_8 = 1;
            }
        }
    }
    v8 = a2->f0x1b0_64;
    a2->f0x1b0_64 = v8 | 0x400000;
    if ((this->f0xd3_8 & 4) != 0) {
        a2->f0x1b0_64 = v8 | 0x410000;
    }
    return;
}
