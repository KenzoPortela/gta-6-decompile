#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455705b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140051d40.h"
#include "unsorted/140084350.h"
#include "unsorted/1401da720.h"
#include "unsorted/140f09150.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"

uint64_t sub_1455705b0(void *a1)
{
    uint8_t v1, v3, v14;
    uint16_t v2;
    bool v4;
    void *v5, *v8;
    struct s_1455705b0_32 *v6;
    uint64_t v7, v9;
    int32_t v10;
    struct s_1455705b0_33 *v11;
    uint32_t v12, v13, v16, v17;
    struct s_1455705b0_34 *v15;

    v1 = *(uint8_t *)&g_147c328b9;
    v2 = *(uint16_u *)&g_147c32908;
    v3 = v1 != 0 ? (v2 > 150 ? 0 : (uint32_t)v1) : (v2 > 146 ? (uint32_t)v1 : 1);
    *(uint8_t *)&g_147c328b9 = v3;
    v4 = v3 == 0;
    v5 = (void *)memset(a1, 0, v2);
    if (v2 == 0 || v4) {
        return (uint64_t)v5;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v6->f0x0_64;
    v8 = *(ptr_u *)&g_147c32900;
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(ptr_u *)v8;
        if (v7 > (uint64_t)v11) goto continue_b7;
        v12 = v6->f0x8_32;
        v5 = (void *)(v6->f0xc_32 * v12 + v7);
        if ((uint64_t)v5 <= (uint64_t)v11) goto continue_b7;
        v13 = ~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v7) / v12) & 0x1ffff) << 2)) & v6->f0x30_32;
        if (v13 != 0) {
            v5 = (void *)(uint64_t)v13;
            goto continue_b7;
        }
        v14 = v11->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)v11 - v15->f0x0_64) / v15->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v14 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1)) {
            v5 = (void *)(uint64_t)v16;
            goto continue_b7;
        }
        v17 = v11->f0x9c_32;
        v5 = (void *)sub_144e23bb0(v17);
        if (v5 != NULL && (*(uint8_t *)(v5 + 16) & 1) != 0) goto continue_b7;
        v5 = (void *)sub_144dd7540(v17);
        if (v5 != NULL && (*(uint8_t *)(v5 + 16) & 0x20) != 0) goto continue_b7;
        v5 = (void *)sub_144da28f0(v17);
        if ((uint8_t)(uint64_t)v5 == 0) {
            v10 = v10 + 1;
            *(uint8_t *)(a1 + v9) = 1;
            if (v10 >= (int32_t)(v4 ? (uint32_t)0 : 6)) {
                return (uint64_t)a1;
            }
            v5 = a1;
        }
    continue_b7:
        v9 = v9 + 1;
        v8 = v8 + 32;
    } while (v2 != v9);
    return (uint64_t)v5;
}
