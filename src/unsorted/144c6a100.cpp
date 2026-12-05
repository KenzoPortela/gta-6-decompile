#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6a100.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140341f90.h"
#include "unsorted/1403cb700.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/144c69fc0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc40.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451d0920.h"

int32_t class_1467127f0::vf15(struct s_1400525e0_33 *a2)
{
    void *v1, *v5, *v7, *v9;
    struct s_144c6a100_32 *v2;
    struct s_144c6a100_33 *v3;
    uint32_t v4, v6, v8, v10, v11, v12, v13, v15;
    uint64_t v14;
    uint8_t local_78[52];

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 11) == 0) {
        return 2;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_78);
    v2 = ((struct s_144c6a100_32 *)(*(ptr_u *)local_78));
    if (v2 == NULL) {
        return 2;
    }
    v3 = (struct s_144c6a100_33 *)v2->f0x8_64;
    if (v3->f0x38_32 != 0) {
        return 2;
    }
    v4 = v3->f0x3c_32;
    v5 = ((char *)((void *)this)) + 152;
    sub_144f16940(v5, local_78);
    if ((~*(uint32_u *)local_78 & 0xfffffff) == 0) {
        if (v4 == 0) {
            return 5;
        }
        v6 = *(uint32_u *)(*(uint64_u *)&g_14ab43000 + ((uint64_t)(v4 % *(uint32_u *)&g_14ab43008) << 2));
        if (v6 == -1) {
            return 5;
        }
        v7 = *(ptr_u *)&g_14ab42ff0;
        v8 = v6;
        for (;;) {
            v9 = ((char *)(v7)) + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v4) break;
            v10 = *(uint32_u *)(((char *)(v9)) + 8);
            if (v10 == -1) {
                return 5;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(((char *)(v9)) + 4);
        if (v11 == -1) {
            return 5;
        }
        v12 = v11 & 0x3fffff;
        if (v12 == 0x3fffff) {
            return 5;
        }
        v13 = *(uint32_u *)&g_14ab42f7c;
        v14 = sub_140341f90(a2->f0x78_32, 0);
        sub_1451d0a60(local_78, ((v13 & 0x3f) << 22) | v12, v13);
        sub_144fefc40(v5, *(uint32_u *)local_78, (uint32_t)v14);
    }
    if ((uint8_t)sub_144e7ac10(v5) == 0) {
        v15 = 2;
    } else if (v4 == 0) {
        v15 = 5;
    } else {
        *(uint128_t *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0;
        *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_78[32] = v4;
        *(uint64_u *)&local_78[36] = 0;
        *(uint64_u *)&local_78[44] = 0x100000001;
        v15 = (uint64_t)((uint8_t)sub_14059d3b0(((struct class_146568950 *)(((char *)((void *)this)) + 160)), ((struct s_14059d520_2 *)(local_78))) ^ 1) * 5;
    }
    return v15;
}
