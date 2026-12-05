#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144060d50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140087040.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140115aa0.h"
#include "unsorted/140115ab0.h"
#include "unsorted/140137810.h"
#include "unsorted/14036e810.h"
#include "unsorted/14044f900.h"
#include "unsorted/140deee40.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/14114d220.h"
#include "unsorted/141d275c0.h"
#include "unsorted/1428d4c90.h"
#include "unsorted/14405d370.h"
#include "unsorted/144060840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144efce80.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fc1290.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14515f6a0.h"
#include "unsorted/145335670.h"
#include "unsorted/145537290.h"
#include "unsorted/14554ae00.h"

struct class_14659e760 *class_14659e760::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14659e760::vf1(struct s_140001550_33 *a2, uint64_t a3)
{
    uint64_t v1, v7;
    struct s_144060d80_35 *v2;
    void *v3, *v5, *v9, *v14, *v15, *v16, *v18;
    uint32_t v4, v8, v10, v12, v13, v17, v20;
    struct s_144060d80_36 *v6;
    struct s_144060d80_37 *v11;
    struct s_144060d80_38 *v19;
    struct s_144060d80_39 *v21;
    uint64_t local_88;
    uint8_t local_80[42];
    uint8_t local_50[16];

    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)sub_144ed9290(*(uint8_t *)(this->f0x8_64 + 29)) > 3) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v2 = ((struct s_1400c87d0_33 *)(*(ptr_u *)v1));
    if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        v3 = (void *)sub_1410dc7d0(this, ((void *)(a3)));
        sub_144ec6670();
    } else {
        v3 = (void *)sub_1410dc7d0(this, ((void *)(a3)));
    }
    VCALL(v3, 5)(v3);
    v4 = a2->f0x4_32;
    v5 = ((char *)((void *)a2)) + 8;
    if ((v4 >> 12) & 1) {
        v6 = ((struct s_140001550_33 *)(((char *)(v5)) + ((uint64_t)(v4 & 0x1f) << 2) + ((uint64_t)((v4 >> 5) & 0x3f) << 2)));
        v7 = 0;
        do {
            v8 = v6->f0x4_32;
            v7 = (uint32_t)v7 + 1;
            v6 = ((struct s_140001550_33 *)(((char *)((void *)v6)) + ((uint64_t)(v8 >> 13) << 2) + 8));
        } while (v8 > 8191);
    } else {
        v7 = 0;
    }
    v9 = *(ptr_u *)v3;
    local_88 = v1;
    VTCALL(v9, 1)(v3, v7);
    v10 = a2->f0x4_32;
    if ((v10 >> 12) & 1) {
        v11 = ((struct s_140001550_33 *)(((char *)(v5)) + ((uint64_t)(v10 & 0x1f) << 2) + ((uint64_t)((v10 >> 5) & 0x3f) << 2)));
        do {
            v12 = v11->f0x4_32;
            v13 = (v12 >> 5) & 0x3f;
            if (v13 == 0) {
                v14 = NULL;
            } else {
                v15 = ((char *)((void *)v11)) + ((uint64_t)(v12 & 0x1f) << 2) + 8;
                v16 = v15;
                for (;;) {
                    v14 = ((char *)(v16)) + 4;
                    if (*(uint32_u *)v16 == 0xe9806307) break;
                    v16 = v14;
                    do {
                        v17 = *(uint32_u *)v16;
                        v16 = ((char *)(v16)) + 4;
                    } while ((~((0x1010100 - v17) | v17) & 0x80808080) == 0);
                    if ((uint64_t)v16 == (uint64_t)v15 + ((uint64_t)v13 << 2)) {
                        v14 = NULL;
                        break;
                    }
                }
            }
            sub_144061230(local_50, v14, ((struct class_14659e730 *)(this->f0x10_64)));
            v18 = (void *)VCALL(v3, 3)(v3, local_50);
            if (v18 != NULL) {
                ((struct class_14659ef10 *)((struct class_14659ef10 *)local_80))->ctor();
                *(ptr_u *)local_80 = (void *)&g_1465a0890;
                *(uint16_u *)&local_80[40] = 0;
                class_1465a0890__vf71((struct class_1465a0890 *)local_80, v18, ((struct class_14659e760 *)(this->f0x18_64)));
                v19 = (struct s_144060d80_38 *)this->f0x18_64;
                VCALL(v19, 1)(v19, v11, v18);
            }
            v20 = v11->f0x4_32;
            v11 = ((struct s_140001550_33 *)(((char *)((void *)v11)) + 8 + ((uint64_t)(v20 >> 13) << 2)));
        } while (v20 > 8191);
    }
    VCALL(v3, 4)(v3);
    v21 = ((struct s_1400c87d0_33 *)(*(ptr_u *)local_88));
    if ((*(uint8_t *)((v21 != NULL ? (uint64_t)v21 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        VCALL(v3, 0)(v3, 1);
        sub_144ec6670();
    } else {
        VCALL(v3, 0)(v3, 1);
    }
    return;
}

void class_14659e760::vf2(struct s_144060fc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v9, v10, v12, v13, v16;
    void *v3, *v7, *v11, *v14;
    struct s_144060fc0_35 *v4;
    struct s_144060fc0_36 *v5;
    struct s_144060fc0_37 *v6;
    uint8_t v8;
    struct s_144060fc0_38 *v15;
    uint8_t local_258[16];
    uint8_t local_248[42];

    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)sub_144ed9290(*(uint8_t *)(this->f0x8_64 + 29)) > 3) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v2 = *(uint64_u *)v1;
    if ((*(uint8_t *)((v2 != 0 ? v2 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        v3 = (void *)sub_1410dc7d0(this, ((void *)(a3)));
        sub_144ec6670();
    } else {
        v3 = (void *)sub_1410dc7d0(this, ((void *)(a3)));
    }
    VCALL(v3, 5)(v3);
    VCALL(v3, 1)(v3, a2->f0x60_32);
    v4 = (struct s_144060fc0_35 *)a2->f0x48_64;
    while (v4 != NULL) {
        *(uint64_u *)local_248 = 0;
        sub_14044f900(((struct s_14044f900_0 *)(v4)), ((void *)("@key")), local_248, 0);
        v5 = ((struct s_141d275c0_0 *)(*(ptr_u *)local_248));
        if (v5 == NULL) goto continue_b14;
        v6 = (struct s_144060fc0_37 *)this->f0x10_64;
        v7 = (void *)v6->f0x8_64;
        v8 = *(uint8_t *)(((char *)(v7)) + 28);
        if (v8 <= 32) {
            if (((uint64_t)0x1b000007e >> ((uint64_t)v8 & 0x3f)) & 1) {
                v9 = sub_14405d370(((struct s_140fea4a0_35 *)(v5)));
            } else {
                if (v8 != 11) {
                    if (v8 != 14 || v5->f0x10_8 != 1) goto L_14406119d;
                    v10 = (int32_t)v5->f0x8_32;
                    *(uint64_u *)local_248 = v10;
                    v11 = *(ptr_u *)v3;
                    v12 = (uint64_t)local_248;
                    goto L_b12;
                }
                if ((uint8_t)sub_14515f6a0(*(uint8_t *)(((char *)(v7)) + 29)) == 0 || (v13 = *(uint64_u *)v1, *(int8_t *)((v13 != 0 ? v13 : *(uint64_u *)&g_14abcd240 + 104) + 20) >= 0)) goto L_14406119d;
                v9 = sub_14405d370(((struct s_140fea4a0_35 *)(v5)));
            }
            *(uint64_u *)local_248 = v9;
            v11 = *(ptr_u *)v3;
            v12 = (uint64_t)local_248;
            goto L_b12;
        }
    L_14406119d:
        sub_144061230(local_258, sub_141d275c0(v5, local_248, 512, 0, 0), v6);
        v11 = *(ptr_u *)v3;
        v12 = (uint64_t)local_258;
    L_b12:
        v14 = (void *)((fn_t)*(uint64_u *)(((char *)(v11)) + 24))(v3, v12);
        if (v14 != NULL) {
            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_248))->ctor();
            *(ptr_u *)local_248 = (void *)&g_1465a0890;
            *(uint16_u *)&local_248[40] = 0;
            class_1465a0890__vf71((struct class_1465a0890 *)local_248, v14, ((struct class_14659e760 *)(this->f0x18_64)));
            v15 = (struct s_144060fc0_38 *)this->f0x18_64;
            VCALL(v15, 2)(v15, v4, v14);
        }
    continue_b14:
        v4 = (struct s_144060fc0_35 *)v4->f0x30_64;
    }
    VCALL(v3, 4)(v3);
    v16 = *(uint64_u *)v1;
    if ((*(uint8_t *)((v16 != 0 ? v16 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        VCALL(v3, 0)(v3, 1);
        sub_144ec6670();
    } else {
        VCALL(v3, 0)(v3, 1);
    }
    return;
}

void *sub_144061230(void *a1, void *a2, struct s_144061230_2 *a3)
{
    struct s_144061230_32 *v1, *v7, *v9;
    uint8_t v2, v10;
    uint64_t v3, v5, v6, v8, v11;
    uint32_t v4;
    uint128_t local_48;
    uint64_t local_30;
    uint128_t local_28;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_144061230_32 *)a3->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 > 13) {
        if (v2 <= 39) {
            if (((uint64_t)0x1b0000000 >> ((uint64_t)v2 & 0x3f)) & 1) goto L_1440612ad;
            if (v2 == 34) {
                sub_14114d220(((struct s_14114d230_0 *)(&local_48)), a2);
                local_28 = local_48;
                sub_145335670(&local_28, &local_30);
                v3 = local_30;
                *(uint64_u *)a1 = v3;
                return a1;
            }
            if (v2 == 39) {
                sub_14114d220(((struct s_14114d230_0 *)(&local_48)), a2);
                *(uint128_u *)a1 = local_48;
                return a1;
            }
        }
        if (v2 != 14) {
            return a1;
        }
        v3 = sub_145537290(((struct s_1410dc7e0_33 *)(v1->f0x2c_64)), a2, 0, &local_48);
        *(uint64_u *)a1 = v3;
        return a1;
    }
    if ((uint32_t)((uint64_t)v2 - 1) >= 6) {
        if (v2 != 11) {
            return a1;
        }
        v4 = (uint32_t)v1->f0x1d_8 - 7;
        if (v4 > 8) {
            return a1;
        }
        switch ((uint64_t)v4) {
        case 0: case 2:
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v5);
            break;
        case 1:
            v5 = sub_144fc1290(1, a2);
            break;
        case 3:
            v5 = sub_140115aa0(a2, 0);
            break;
        case 4: case 5:
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, a2,   &v6);
            *(uint32_u *)a1 = v6;
            v7 = (struct s_144061230_32 *)a3->f0x8_64;
            if (v7->f0x1d_8 != 11) {
                return a1;
            }
            sub_14554ae00(v7->f0x22_8, (uint32_t)v6, ((uint64_t)(a2)));
            return a1;
        case 6:
            v5 = (uint16_t)sub_1428d4c90(a2);
            break;
        case 7: case 8:
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, a2,   &v8);
            *(uint64_u *)a1 = v8;
            v9 = (struct s_144061230_32 *)a3->f0x8_64;
            if (v9->f0x1d_8 != 14) {
                return a1;
            }
            sub_144fd8e70(v9->f0x22_8, v8, ((uint64_t)(a2)));
            return a1;
        default:
            __unreachable();
        }
        *(uint32_u *)a1 = v5;
        return a1;
    }
L_1440612ad:
    if (a2 == NULL) {
        v3 = 0;
        *(uint64_u *)a1 = v3;
        return a1;
    }
    v10 = *(uint8_t *)a2;
    if (v10 != 48 || ((uint32_t)*(uint8_t *)(((char *)(a2)) + 1) | 0x20) != 120) {
        v11 = _strtoui64(((char *)(a2)) + (v10 == 45), 0, 10);
        v3 = v10 != 45 ? v11 : -v11;
        *(uint64_u *)a1 = v3;
        return a1;
    }
    v3 = _strtoui64(((char *)(a2)) + 2, 0, 16);
    *(uint64_u *)a1 = v3;
    return a1;
}

struct s_144061400_0 *sub_144061400(struct s_144061400_0 *a1)
{
    struct s_144061400_0 *v1;

    for (;;) {
        v1 = (struct s_144061400_0 *)a1->f0x28_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return a1;
}

void *sub_144061410(struct s_144061410_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = a2 - 1;
        for (;;) {
            a1 = (struct s_144061410_0 *)a1->f0x30_64;
            if (a1 == NULL || v1 == 0) {
                break;
            } else {
                v1 = v1 - 1;
            }
        }
    }
    return (void *)a1;
}

void class_14659e760::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14659e760_vtbl *)((void *)&g_14659e760));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14659e690 *)((struct class_14659e690 *)this))->dtor(); return;
}
