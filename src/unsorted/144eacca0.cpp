#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eacca0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140066200.h"
#include "unsorted/140066290.h"
#include "unsorted/1400663b0.h"
#include "unsorted/140066680.h"
#include "unsorted/144eace20.h"

void class_14646e7e0::vf6(struct s_140066290_1 *a2)
{
    uint32_t v1, v2, v8;
    uint8_t v3;
    struct s_144eacca0_33 *v4;
    uint128_t v5;
    uint64_t v6, v7, v10;
    struct s_1400663b0_0 *v9;

    if (*(uint8_t *)(((char *)(sub_144eace20())) + 1244) == 1) {
        v1 = ctz32((uint32_t)a2->f0x9_8 & 0x1f);
        v2 = this->f0x2ec_32;
        v3 = (uint8_t)v2 > (uint8_t)v1 ? v2 : v1;
        if (v3 <= 3) {
            v4 = (struct s_144eacca0_33 *)this->f0x158_64;
            if (v4 != NULL) {
                v5 = v4->f0x50_32;
                if (((uint8_t)(v_fcmp_olt32x4(0, v5) & v_fcmp_olt32x4(v5, 0x3f800000)) & 1) == 0 && (v4->f0x54_8 & 1) == 0) {
                    if (v4->f0x1c_32 == 0) {
                        sub_140066680(((struct s_140066680_0 *)(sub_144eace20())), this, a2); return;
                    }
                    v6 = 11;
                    v7 = 0;
                    do {
                        v8 = ((uint32_t)*(uint8_t *)(v4->f0x10_64 + v6) >> 1) & 7;
                        if (v8 != 0 && (((uint32_t)1 << (v3 & 0x1f)) & v8) == 0) goto continue_b13;
                        if (!((*(uint32_u *)(((char *)((void *)v4)) + (v7 >> 5 << 2) + 908) >> ((uint32_t)v7 & 0x1f)) & 1)) {
                            v9 = (struct s_1400663b0_0 *)sub_144eace20();
                            sub_1400663b0(v9, *(uint64_u *)(*(uint64_u *)(this->f0x158_64 + ((uint32_t)v3 << 4) + 624) + (v7 << 3)), this, (uint32_t)v7, ((uint64_t)(a2)));
                            v4 = (struct s_144eacca0_33 *)this->f0x158_64;
                        }
                    continue_b13:
                        v7 = v7 + 1;
                        v6 = v6 + 16;
                    } while (v7 < v4->f0x1c_32);
                    sub_140066680(((struct s_140066680_0 *)(sub_144eace20())), this, a2); return;
                }
            }
        }
    }
    if ((uint8_t)sub_140066200(a2->f0x0_32) == 0 && (this->f0xac8_8 & 0x10) != 0) {
        v10 = 416;
    } else {
        v10 = 352;
    }
    sub_140066290(this, a2, ((char *)((void *)this)) + v10, ((char *)((void *)this)) + 480); return;
}
