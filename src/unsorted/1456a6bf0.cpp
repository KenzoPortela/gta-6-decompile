#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a6bf0.h"
#include "unsorted/140112f90.h"
#include "unsorted/1447c2ff0.h"
#include "unsorted/144fbd000.h"
#include "unsorted/14551ab80.h"

void class_14667b510::vf24()
{
    int32_t v1, v4;
    int64_t v2;
    uint64_t v3;
    void *v5, *v6;
    uint32_t v7, v8;
    uint128_t v9, v10, v11;

    sub_14551ab80(((struct class_14667b850 *)(this)));
    if ((int32_t)this->f0xd0_32 >= 1) {
        if (this->f0x10_8 == 5) {
            v1 = this->f0xd4_32;
            if (v1 >= 1) {
                v2 = 0;
                v3 = 0;
                v4 = v1;
                do {
                    v5 = (void *)this->f0x88_64;
                    v6 = ((char *)(v5)) + v3;
                    v7 = (uint32_t)*(uint8_t *)(((char *)(v6)) + 3) & 7;
                    if (v7 == 4 || v7 == 2) {
                        v8 = *(uint32_u *)(((char *)(v6)) + 4);
                        sub_1447c3870(this, *(uint16_u *)v6, v8);
                        v6 = ((char *)(v5)) + (v2 << 4) + 8;
                        v9 = v8;
                    } else {
                        if (v7 != 1) goto continue_b12;
                        v9 = *(uint32_u *)(((char *)(v6)) + 4);
                    }
                    sub_1447c3870(this, *(uint16_u *)v6, v9);
                    v4 = this->f0xd4_32;
                continue_b12:
                    v2 = v2 + 1;
                    v3 = v3 + 16;
                } while (v2 < v4);
            }
        } else {
            sub_144fbd000(((struct class_14667b850 *)(this)));
        }
    }
    v10 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v11 = v_fmul32x4(v_fadd32x4(v10, *(uint128_u *)(((char *)((void *)this)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)this)) + 160) = v11;
    *(uint128_t *)(((char *)((void *)this)) + 144) = v_fmul32x4(v_fsub32x4(v10, v11), u128(0x3800010038000100, 0x3800010038000100));
    return;
}
