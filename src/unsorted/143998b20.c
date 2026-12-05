#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143998b20.h"
#include "unsorted/1402253c0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1407c6c60.h"
#include "unsorted/144da2350.h"
#include "unsorted/144fc2180.h"

uint64_t sub_143998b20(struct s_143998b20_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v11;
    struct s_143998b20_33 *v3;
    uint64_t v4, v6, v7, v9;
    struct s_143998b20_34 *v8;
    int32_t v10;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1402253c0(a1->f0x2d0_32, a1->f0x2d8_64, &local_2c, 0xe56e910);
    v1 = local_2c;
    if (v1 == 0) {
        v2 = a1->f0x160_32;
        if (v2 == 0) {
            v3 = (struct s_143998b20_33 *)(uint64_t)v1;
            *(uint32_u *)a2 = 0;
            return (uint64_t)v3;
        }
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)sub_144da2350(v4);
            v6 = v5 % 3;
            v7 = *(uint64_u *)((void *)a1 + ((uint64_t)(v5 / 3) << 3) + 360) + v6 * 40;
            if (*(uint32_u *)(*(uint64_u *)v7 + 84) == 0x378ad10c) break;
            v4 = v4 + 1;
            if (v2 == v4) {
                v3 = (struct s_143998b20_33 *)(v6 * 5);
                *(uint32_u *)a2 = 0;
                return (uint64_t)v3;
            }
        }
        v3 = *(ptr_u *)(v7 + 24);
        v8 = (struct s_143998b20_34 *)v3->f0x10_64;
        if (v8 == NULL) {
            *(uint32_u *)a2 = 0;
            return (uint64_t)v3;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "baseSkinTone",   &v9);
        sub_1407c6fb0(v8->f0x24_16, &local_30, (uint32_t)v9);
        v10 = local_30;
        if (v10 > -613551991) {
            if (v10 == -613551990) {
                v11 = 0x9311440f;
            } else if (v10 == 2013899203) {
                v11 = 0x727202d1;
            } else if (v10 != -206331627) {
                v11 = 0;
            } else {
                v11 = 0xe9f4717c;
            }
        } else if (v10 == -1335846288) {
            v11 = 0xc68aaaa9;
        } else if (v10 == -1030799667) {
            v11 = 0xbcd99747;
        } else if (v10 != -861121785) {
            v11 = 0;
        } else {
            v11 = 0xa15ae0a2;
        }
        *(uint32_u *)a2 = v11;
        return (uint32_t)v10;
    }
    *(uint32_u *)a2 = v1;
    return v1;
}
