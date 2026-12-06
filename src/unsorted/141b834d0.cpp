#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b834d0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141789070.h"
#include "unsorted/141b83610.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145469660.h"

uint64_t class_146682a40::vf1()
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = this->f0x28_32;
    if (v1 == 0) {
        return sub_141b83610((void *)this + 48, this->f0x10_32);
    }
    if (v1 != 6) {
        if (v1 == 2) {
            return sub_141789070((void *)this + 72, this->f0x10_32);
        }
        v2 = v1;
    } else {
        v3 = this->f0x68_32;
        v4 = this->f0x10_32;
        if (((v3 != v4) | (v3 == 0)) == 0) {
            v5 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(6) + 172) << 2));
            if (v5 == this->f0x70_32) {
                return v5;
            }
            this->f0x60_64 = 0;
            this->f0x6c_64 = 0xffffffff;
        }
        this->f0x68_32 = v4;
        sub_145469660(sub_144ddb100(6), local_28, v4);
        v6 = *(uint32_u *)local_28;
        this->f0x6c_32 = v6;
        *(uint64_u *)local_28 = (uint64_t)v6 | 0xffffffff00000000;
        sub_145213ee0(local_28, &local_20);
        this->f0x6c_32 = local_20;
        v7 = local_20;
        v2 = sub_144dd3550(sub_144ddb100(6), v7, 33);
        this->f0x60_64 = 0;
        if (v2 != 0) {
            this->f0x60_64 = v2;
            v8 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(6) + 172) << 2));
            this->f0x70_32 = v8;
            v2 = v8;
        }
    }
    return v2;
}
