#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b834d0.h"
#include "unsorted/140040480.h"
#include "unsorted/140358c00.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141789070.h"
#include "unsorted/141b83610.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145469660.h"

void class_146682a40::vf1()
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_141b834d0_33 *v4;
    uint64_t v7;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = this->f0x28_32;
    if (v1 == 0) {
        sub_141b83610(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 48)), this->f0x10_32); return;
    }
    if (v1 != 6) {
        if (v1 == 2) {
            sub_141789070(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 72)), this->f0x10_32); return;
        }
    } else {
        v2 = this->f0x68_32;
        v3 = this->f0x10_32;
        if (((v2 != v3) | (v2 == 0)) == 0) {
            v4 = (struct s_141b834d0_33 *)sub_144ddb100(6);
            if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v4->f0xac_32 << 2)) == this->f0x70_32) {
                return;
            }
            this->f0x60_64 = 0;
            this->f0x6c_64 = 0xffffffff;
        }
        this->f0x68_32 = v3;
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(6))), local_28, v3);
        v5 = *(uint32_u *)local_28;
        this->f0x6c_32 = v5;
        *(uint64_u *)local_28 = (uint64_t)v5 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_28)), ((struct s_140196350_32 *)(&local_20)));
        this->f0x6c_32 = local_20;
        v6 = local_20;
        v7 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v6, 33)));
        this->f0x60_64 = 0;
        if (v7 != 0) {
            this->f0x60_64 = v7;
            this->f0x70_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(6))) + 172) << 2));
        }
    }
    return;
}
