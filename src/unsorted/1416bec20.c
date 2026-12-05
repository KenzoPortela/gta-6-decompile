#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bec20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/141405270.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1416bec20(struct s_1416bec20_0 *a1, struct s_1416bec20_1 *a2)
{
    uint32_t v1, v3, v7, v8, v10, v12, v17;
    void *v2, *v11, *v13, *v14, *v15, *v16, *v18, *v21, *v22;
    uint64_t v4, v6, v9, v19, v20;
    uint8_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2->f0x4_32;
    v4 = sub_1416bedb0(v1, v2);
    v5 = v3 != (uint32_t)v4;
    if ((v5 & (v1 != 0)) != 0) {
        return (v4 & 0xffffffffffffff00) | v5;
    }
    v6 = sub_1416bedd0(v1, v2, v3, a2->f0x8_64);
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    v7 = a1->f0x0_32;
    v8 = v1 + 1;
    if (v7 >= v8) {
        v9 = v1;
        v10 = v7;
    } else {
        sub_1416bee40(a1, v8);
        v9 = a1->f0x4_32;
        v10 = a1->f0x0_32;
    }
    if ((uint32_t)v9 == v10) {
        sub_1416bee40(a1, (v10 > 1 ? v10 >> 1 : 1) + v10);
        v9 = a1->f0x4_32;
    }
    v11 = (void *)a1->f0x8_64;
    v12 = v9 + 1;
    a1->f0x4_32 = v12;
    if (v11 == NULL) {
        return v12;
    }
    v6 = (uint64_t)(uint32_t)v9 << 5;
    v13 = v11 + v6;
    v14 = v13 + 16;
    v15 = v13 + 8;
    *(ptr_u *)v15 = v14;
    *(uint64_u *)v13 = 1;
    v16 = (void *)a2->f0x8_64;
    v17 = a2->f0x4_32;
    if (v17 != 1) {
        if (v17 == 0) {
            return v6;
        }
        v18 = (void *)sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
        if (v18 == NULL) {
            v18 = v14;
        }
        *(ptr_u *)v15 = v18;
        *(uint32_u *)v13 = v17;
        v14 = v18;
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v20 = 0;
    do {
        v21 = v16 + v20;
        v22 = v14 + v20;
        *(uint64_u *)v22 = *(uint64_u *)v21;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v19 == 0) {
            *(uint8_t *)(v22 + 8) = 0;
        }
        v6 = (uint64_t)v21 + 12;
        *(uint8_t *)(v22 + 8) = *(uint8_t *)(v21 + 8);
        v20 = v20 + 12;
    } while (v6 != (uint64_t)v16 + (uint64_t)v17 * 12);
    *(uint32_u *)(v13 + 4) = v17;
    return v6;
}

int32_t sub_1416bedb0(uint32_t a1, void *a2)
{
    uint32_t v1;

    if (a1 != 0) {
        v1 = *(uint32_u *)(sub_1414055f0(a2, 0) + 4);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1416bedd0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3;
    void *v2;

    if ((uint32_t)sub_1416bedb0(a1, a2) != a3) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = a2 + v1;
        v3 = sub_1441c8c50(*(uint32_u *)(v2 + 4), *(uint64_u *)(v2 + 8), a3, a4);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        if (((uint64_t)a1 << 5) - 32 != v1) {
            v1 = v1 + 32;
        } else {
            break;
        }
    }
    return v3;
}

void sub_1416bee40(struct s_1416bee40_0 *a1, uint32_t a2)
{
    struct s_1416bee40_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v11;
    void *v8, *v9, *v10;

    v1 = (struct s_1416bee40_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1416bee40_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x8_64 = (uint64_t)v5 + 16;
                v5->f0x0_64 = 1;
                sub_1441c8ae0(v5, v6);
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v8 = (void *)v3 + 16;
        do {
            *(uint32_u *)(v8 - 12) = 0;
            v9 = v8 - 8;
            v10 = *(ptr_u *)v9;
            if (((v10 == NULL) | (v8 == v10)) == 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 - 16) = 1;
            *(uint64_u *)v9 = 0;
            v8 = v8 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
