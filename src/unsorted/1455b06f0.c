#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b06f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031d50.h"
#include "unsorted/14264cb00.h"
#include "unsorted/14266a820.h"

uint64_t sub_1455b06f0(struct class_1462e68f0 *a1)
{
    uint8_t v1;
    int32_t v2;
    struct s_1455b06f0_32 *v3;
    struct s_1455b06f0_33 *v4;
    uint32_t v5, v7, v12, v17;
    uint64_t v6, v8, v9, v13, v14, v18, v19;
    void *v10, *v11, *v15, *v16, *v20, *v21;

    v1 = a1->f0x30_8;
    v2 = (uint32_t)v1 & 0x1f;
    if (!(lshr32(4118, (uint32_t)v2) & 1)) {
        return 4118;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v4 = (struct s_1455b06f0_33 *)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32);
    v5 = (uint32_t)(uint64_t)v4 & 0x1ffff;
    if (v2 > 11) {
        if (v2 == 12) {
            v6 = *(uint64_u *)&g_149f160b0 + ((uint64_t)(v5 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f);
            return (uint64_t)v4;
        }
    } else if (v2 != 4) {
        if (v2 != 1) {
            if (v2 == 2) {
                v7 = rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f);
                v8 = (uint64_t)(v5 >> 5) << 2;
                v9 = *(uint64_u *)&g_149f16070 + v8;
                *(uint32_u *)v9 = *(uint32_u *)v9 & v7;
                v4 = (struct s_1455b06f0_33 *)a1->f0x20_64;
                if ((int8_t)v4->f0x84_8 <= -1) {
                    v10 = *(ptr_u *)&g_149f16080;
                    v11 = v10 + v8;
                    *(uint32_u *)v11 = *(uint32_u *)v11 & v7;
                    return (uint64_t)v10;
                }
            }
        } else {
            v12 = rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f);
            v13 = (uint64_t)(v5 >> 5) << 2;
            v14 = *(uint64_u *)&g_149f16050 + v13;
            *(uint32_u *)v14 = *(uint32_u *)v14 & v12;
            v4 = (struct s_1455b06f0_33 *)a1->f0x20_64;
            if ((int8_t)v4->f0x84_8 <= -1) {
                v15 = *(ptr_u *)&g_149f16060;
                v16 = v15 + v13;
                *(uint32_u *)v16 = *(uint32_u *)v16 & v12;
                return (uint64_t)v15;
            }
        }
    } else {
        v17 = rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f);
        v18 = (uint64_t)(v5 >> 5) << 2;
        v19 = *(uint64_u *)&g_149f16090 + v18;
        *(uint32_u *)v19 = *(uint32_u *)v19 & v17;
        v4 = (struct s_1455b06f0_33 *)a1->f0x20_64;
        if ((int8_t)v4->f0x84_8 < 0) {
            v20 = *(ptr_u *)&g_149f160a0;
            v21 = v20 + v18;
            *(uint32_u *)v21 = *(uint32_u *)v21 & v17;
            return (uint64_t)v20;
        }
    }
    return (uint64_t)v4;
}
