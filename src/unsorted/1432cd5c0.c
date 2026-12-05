#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432cd5c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140117f00.h"
#include "unsorted/14036b1b0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1432cd5c0(struct s_1432cd5c0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v13;
    void *v3, *v6, *v10;
    uint64_t v11;
    struct s_1432cd5c0_34 *v12;

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)&g_14abcc550;
    v3 = (void *)(uint64_t)(v1 / v2);
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % v2) << 2));
    if (v4 == -1) {
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v5 = v4;
    for (;;) {
        v6 = v3 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return (uint64_t)v3;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 == -1) {
        return (uint64_t)v3;
    }
    v9 = v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return (uint64_t)v3;
    }
    v3 = (void *)sub_14003b530(&g_14abcc4b8, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v9);
    v10 = *(ptr_u *)v3;
    if (v10 == NULL) {
        return (uint64_t)v3;
    }
    if (*(int32_u *)&g_1485645fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1485645fc);
        if (*(uint32_u *)&g_1485645fc == -1) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "zmt",   &v11);
            *(uint32_u *)&g_1485645f8 = v11;
            sub_1455db934(&g_1485645fc);
        }
    }
    v12 = *(ptr_u *)v10;
    v12->f0x18_32 = *(uint32_u *)&g_1485645f8;
    v13 = *(uint32_u *)a2;
    v12->f0x1c_32 = v13;
    a1->f0x60_32 = v13;
    v3 = (void *)VCALL(a1, 6)(a1, v12, 1, 0, (uint8_t)a3);
    a1->f0x60_32 = 0;
    return (uint64_t)v3;
}
