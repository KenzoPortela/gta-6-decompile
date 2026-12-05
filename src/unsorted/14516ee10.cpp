#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14516ee10.h"
#include "unsorted/140049600.h"
#include "unsorted/140810f10.h"
#include "unsorted/144f677a0.h"

int32_t class_14667f140::vf11()
{
    uint16_t v1;
    uint32_t v2, v7, v8, v10;
    struct s_14516ee10_32 *v3;
    uint64_t v4, v5;
    int32_t v6, v9, v11, v12, v13, v14, v15, v16;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14516ee10_32 *)this->f0x10_64;
        v2 = f32_to_i32_trunc(v3->f0x14_f32);
        if (v1 == 1) {
            return v2;
        }
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            v6 = -v2;
            v7 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)v3)) + (v5 << 5) + 20));
            v8 = v6 < 0 ? v2 : (uint32_t)v6;
            local_48 = v8;
            v9 = -v7;
            v10 = v9 < 0 ? v7 : (uint32_t)v9;
            local_44 = v10;
            if (v8 <= v10) {
                v11 = v8;
                v12 = v10;
            } else {
                sub_144f67a40(&local_48, &local_44);
                v11 = local_48;
                v12 = local_44;
            }
            if (v11 == 0) {
                v13 = v12;
            } else {
                do {
                    v13 = v11;
                    v14 = v12 % v11;
                    v11 = v14;
                    v12 = v13;
                } while (v11 != 0);
            }
            v15 = v2 * v7;
            v16 = -v15;
            v2 = (v16 < 0 ? v15 : v16) / v13;
            if (v4 != (uint64_t)v1 - 2) {
                v4 = v5;
            } else {
                break;
            }
        }
    }
    return v2;
}
