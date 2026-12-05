#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144482ec0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140639b30.h"
#include "unsorted/140bbed00.h"
#include "unsorted/14513b900.h"

int32_t sub_144482ec0(void *a1, void *a2, struct s_144482ec0_2 *a3)
{
    uint32_t v1, v5, v11, v13, v14;
    uint64_t v2;
    struct s_144482ec0_32 *v3;
    uint16_t v4;
    bool v6;
    void *v7, *v8, *v10;
    uint8_t v9, v12;
    uint8_t local_a8[116];

    *(uint32_u *)a2 = 0;
    a3->f0x0_32 = 0;
    sub_140bbed00(local_a8);
    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(uint32_u *)&local_a8[16] = 0x411e6666;
    if ((uint8_t)sub_14513b900(local_a8) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&local_a8[112];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4 || ((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    *(uint32_u *)a2 = *(uint8_t *)(v8 + 45);
    v9 = *(uint8_t *)(v8 + 43);
    if (v9 == 5) {
        a3->f0x0_8 = a3->f0x0_8 | 1;
    }
    v10 = v8 + 12;
    v11 = *(uint32_u *)v10;
    if ((v11 >> 26) & 1) {
        a3->f0x0_8 = a3->f0x0_8 | 4;
        v12 = *(uint32_u *)v10;
    } else {
        v12 = v11;
    }
    if ((v12 & 0x20) != 0) {
        a3->f0x0_8 = a3->f0x0_8 | 0x10;
    }
    if (*(uint8_t *)(v8 + 46) != 0) {
        a3->f0x0_8 = a3->f0x0_8 | 0x20;
    }
    if (v9 == 0) {
        a3->f0x0_8 = a3->f0x0_8 | 0x40;
    }
    v13 = *(uint32_u *)v10;
    if (((uint8_t)v13 & 0x10) == 0) {
        v14 = v13;
    } else {
        a3->f0x0_8 = a3->f0x0_8 | 0x80;
        v14 = *(uint32_u *)v10;
    }
    if ((v14 & 0x70000000) != 0) {
        a3->f0x1_8 = a3->f0x1_8 | 2;
        v14 = *(uint32_u *)v10;
    }
    if (((uint8_t)v14 & 8) == 0) {
        return 1;
    }
    a3->f0x1_8 = a3->f0x1_8 | 4;
    return 1;
}
