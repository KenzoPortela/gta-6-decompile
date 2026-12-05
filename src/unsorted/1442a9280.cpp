#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442a9280.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/14013f690.h"
#include "unsorted/140867120.h"
#include "unsorted/140a2c3a0.h"
#include "unsorted/142a5f4f0.h"
#include "unsorted/144daa200.h"
#include "unsorted/144decf20.h"
#include "unsorted/144ffa940.h"

int8_t sub_1442a9280(struct class_14640b1a0 *a1, struct s_1442a9280_1 *a2)
{
    uint32_t v1;
    struct s_1442a9280_33 *v2;
    int32_t v3, v7, v11, v15, v19;
    void *v4, *v8, *v12, *v16, *v20;
    uint64_t v5, v9, v13, v17, v21;
    bool v6, v10, v14, v18, v22;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (uint32_t)a2->f0x1a_8 - 1;
    if (v1 > 4) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_1442a9280_33 *)((struct class_14640b1a0 *)(a1))->vf0();
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x8_64;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(((char *)(v4)) + v5 + 128) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v6);
            if (v6) {
                return (uint64_t)v2;
            }
            if ((uint64_t)((int64_t)v3 * 320 - 320) != v5) {
                v5 = v5 + 320;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 1:
        v2 = (struct s_1442a9280_33 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a1))->vf24();
        v7 = v2->f0x4_32;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v2->f0x8_64;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(((char *)(v8)) + v9) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v10);
            if (v10) {
                return (uint64_t)v2;
            }
            if ((uint64_t)((int64_t)v7 * 464 - 464) != v9) {
                v9 = v9 + 464;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 2:
        v2 = (struct s_1442a9280_33 *)sub_144ffa940(a1);
        v11 = v2->f0x4_32;
        if (v11 == 0) {
            return 0;
        }
        v12 = (void *)v2->f0x8_64;
        v13 = 0;
        for (;;) {
            v14 = *(uint64_u *)(((char *)(v12)) + v13) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v14);
            if (v14) {
                return (uint64_t)v2;
            }
            if ((uint64_t)((int64_t)v11 * 208 - 208) != v13) {
                v13 = v13 + 208;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 3:
        v2 = (struct s_1442a9280_33 *)sub_142a60f90(a1);
        v15 = v2->f0x4_32;
        if (v15 == 0) {
            return 0;
        }
        v16 = (void *)v2->f0x8_64;
        v17 = 0;
        for (;;) {
            v18 = *(uint64_u *)(((char *)(v16)) + v17) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v18);
            if (v18) {
                return (uint64_t)v2;
            }
            if ((uint64_t)((int64_t)v15 * 176 - 176) != v17) {
                v17 = v17 + 176;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    case 4:
        v2 = (struct s_1442a9280_33 *)sub_144ded1e0(a1);
        v19 = v2->f0x4_32;
        if (v19 == 0) {
            return 0;
        }
        v20 = (void *)v2->f0x8_64;
        v21 = 0;
        for (;;) {
            v22 = *(uint64_u *)(((char *)(v20)) + v21 + 80) == (uint64_t)a2;
            v2 = (struct s_1442a9280_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v22);
            if (v22) {
                return (uint64_t)v2;
            }
            if ((uint64_t)((int64_t)v19 * 112 - 112) != v21) {
                v21 = v21 + 112;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    default:
        __unreachable();
    }
}
