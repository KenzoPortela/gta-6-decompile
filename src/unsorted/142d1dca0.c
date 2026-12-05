#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1dca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/1415836a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142d1dca0(struct s_142d1dca0_0 *a1)
{
    uint32_t v1, v8, v11, v15;
    void *v2, *v4, *v5, *v7, *v9, *v10, *v12, *v13;
    uint64_t v3, v6;
    struct s_142d1dca0_46 *v14;
    uint8_t v16;
    struct s_1415836a0_0 *v17;
    uint32_t local_3c;

    v1 = a1->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5208;
    v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(v4);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 5232;
        v7 = *(ptr_u *)v6;
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
        v7 = *(ptr_u *)v6;
    }
    sub_140c18c80(v7 + 5512, v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(v4);
    v8 = a1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(ptr_u *)v6;
    }
    sub_140c18c80(v10 + 5512, v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(v9);
    v11 = a1->f0x10_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(v12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v13 = *(ptr_u *)v6;
    }
    sub_140c18c80(v13 + 5512, v11, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    v14 = (struct s_142d1dca0_46 *)sub_144d9dab0(v12);
    if (a1->f0x18_64 == 0) {
        return (uint64_t)v14;
    }
    v14 = (struct s_142d1dca0_46 *)sub_1454bfed0(&local_3c, a1->f0x14_32);
    v15 = local_3c;
    if (v15 != 0) {
        v14 = (struct s_142d1dca0_46 *)sub_144f61f30(v15);
        if (v14 != NULL) {
            v16 = v14->f0x344_8;
            if (v16 == 7) {
                v14 = (struct s_142d1dca0_46 *)(((uint64_t)v14 & 0xffffffffffffff00) | v16);
            } else {
                v17 = (struct s_1415836a0_0 *)sub_144f61f30(local_3c);
                v14 = (struct s_142d1dca0_46 *)sub_1415836a0(v17, a1->f0x18_64);
            }
        }
    }
    return (uint64_t)v14;
}
