#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e46940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140095710.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14048dba0.h"
#include "unsorted/1404dfaa0.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/14063af30.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/140c5cb90.h"
#include "unsorted/140d556a0.h"
#include "unsorted/140e7b640.h"
#include "unsorted/1411dcbe0.h"
#include "unsorted/141285cc0.h"
#include "unsorted/1417525e0.h"
#include "unsorted/1418ef750.h"
#include "unsorted/141fe03e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1b410.h"
#include "unsorted/144f94160.h"
#include "unsorted/1451edd10.h"
#include "unsorted/1452c97b0.h"
#include "unsorted/1452e8eb0.h"
#include "unsorted/145305070.h"

void sub_142e46940(struct s_142e46940_0 *a1, struct s_142e46940_1 *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4;
    uint32_t local_2c;
    uint64_t local_28;

    a1->f0x98_64 = (uint64_t)a2;
    v1 = a2->f0x0_64;
    local_2c = 0x3fffff;
    sub_1400bf810(v1, &local_2c, 0);
    a1->f0x74_32 = local_2c;
    v2 = a2->f0xfc_32;
    if ((int32_t)v2 >= 1) {
        sub_144e523e0(&local_28, a1->f0x68_16);
        v3 = local_28;
        v4 = (((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cdcfaa7) & 0x7fffffff) % v2;
        v5 = ((uint64_t)(sub_1452e8eb0(v2, a2->f0x100_64, v4)));
        if (v5 != 0) {
            a1->f0x80_64 = *(uint64_u *)v5;
        }
    }
    return;
}

struct class_146546320 *class_146546320::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146546320_vtbl *)((void *)&g_146546320));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_142e46a80(struct s_142e46a80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7;
    uint64_t v3, v5, v8, v9, v11, v12;
    void *v6, *v10;
    v256_t v13;
    uint64_t local_60;

    sub_142e46bf0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), a2);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x38_64 = 0;
        v4 = 0;
    } else {
        v5 = sub_144d9c140(8, ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7));
        v6 = (void *)a1->f0x38_64;
        v7 = a1->f0x34_32;
        if (v7 != 0) {
            local_60 = (uint64_t)&a1->f0x30_32;
            v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (v10 != NULL) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v10))->ctor();
                    *(ptr_u *)v10 = (void *)&g_1462f97e8;
                    v11 = (uint64_t)v6 + 112 + v9;
                    v12 = *(uint64_u *)(v11 - 59);
                    *(uint64_u *)(((char *)(v10)) + 48) = *(uint64_u *)(v11 - 64);
                    *(uint64_u *)(((char *)(v10)) + 53) = v12;
                    *(uint128_u *)(((char *)(v10)) + 64) = 0;
                    *(uint32_u *)(((char *)(v10)) + 80) = *(uint32_u *)(v11 - 32);
                    *(uint128_u *)(((char *)(v10)) + 88) = 0;
                    *(uint16_u *)(((char *)(v10)) + 104) = *(uint16_u *)(v11 - 8);
                    v13 = *(v256_u *)(v11 + 16);
                    *(v256_u *)(((char *)(v10)) + 112) = *(v256_u *)v11;
                    *(v256_u *)(((char *)(v10)) + 128) = v13;
                }
                v9 = v9 + 160;
            } while (v8 != v9);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 160;
                v8 = v8 - 160;
            } while (v8 != 0);
            v6 = (void *)a1->f0x38_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x38_64 = v5;
        v4 = v2;
    }
    a1->f0x30_32 = v4;
    return;
}

void sub_142e46bf0(struct s_142e46bf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v14, v15, v17, v18, v19, v21;
    void *v4, *v10, *v13;
    v256_t v16;
    struct class_1462f97e8 *v20;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 5) + (v2 << 7);
            v4 = (void *)(a1->f0x8_64 + v3);
            v5 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 160;
                v5 = v5 - 160;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
            v7 = a2;
            v8 = a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 5) + (v7 << 7));
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 7);
                v12 = 0;
                do {
                    v13 = (void *)(v8 + v12);
                    if (v13 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                        *(ptr_u *)v13 = (void *)&g_1462f97e8;
                        v14 = (uint64_t)v10 + 112 + v12;
                        v15 = *(uint64_u *)(v14 - 59);
                        *(uint64_u *)(((char *)(v13)) + 48) = *(uint64_u *)(v14 - 64);
                        *(uint64_u *)(((char *)(v13)) + 53) = v15;
                        *(uint128_u *)(((char *)(v13)) + 64) = 0;
                        *(uint32_u *)(((char *)(v13)) + 80) = *(uint32_u *)(v14 - 32);
                        *(uint128_u *)(((char *)(v13)) + 88) = 0;
                        *(uint16_u *)(((char *)(v13)) + 104) = *(uint16_u *)(v14 - 8);
                        v16 = *(v256_u *)(v14 + 16);
                        *(v256_u *)(((char *)(v13)) + 112) = *(v256_u *)v14;
                        *(v256_u *)(((char *)(v13)) + 128) = v16;
                    }
                    v12 = v12 + 160;
                } while (v11 != v12);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 160;
                    v11 = v11 - 160;
                } while (v11 != 0);
            }
            v17 = a1->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = a2;
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v18 = v6;
        v19 = (v18 << 5) + (v18 << 7);
        v20 = (struct class_1462f97e8 *)(v8 + v19);
        v21 = (v7 << 5) + (v7 << 7) - v19;
        do {
            if (v20 != NULL) {
                ((struct class_1462f97e8 *)(v20))->ctor();
            }
            v20 = ((struct class_1462f97e8 *)(((char *)((void *)v20)) + 160));
            v21 = v21 - 160;
        } while (v21 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void class_146546320::vf1(uint32_t a2)
{
    sub_142e46bf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), a2); return;
}

struct class_146546310 *class_146546310::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146546310_vtbl *)((void *)&g_146546310));
    this->f0x38_64 = (uint64_t)&g_146546320;
    v1 = (void *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
        v1 = (void *)this->f0x70_64;
        a2 = (uint32_t)a2;
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *sub_142e46e50(int32_t a1, void *a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_144dc1f80((uint32_t)a1, a2);
    return (void *)(v1 > -1 ? (uint64_t)(uint32_t)v1 * 160 + (uint64_t)a2 : 0);
}

void sub_142e46e80(struct s_142e46e80_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v15, v21, v22, v24, v29, v31;
    struct s_142e46e80_32 *v2;
    struct s_142e46e80_33 *v3;
    bool v5, v25;
    uint64_t v8, v13, v14, v17, v23, v26, v27, v28;
    struct s_142e46e80_34 *v9;
    int32_t v11, v16, v20;
    struct s_142e46e80_35 *v12;
    uint8_t v18;
    int64_t v19;
    struct s_142e46e80_36 *v30;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)(a1->f0x30_64 + 112);
    sub_144dc3790(&local_68, &local_58);
    local_78 = local_58;
    sub_144f1b410(&local_48, &local_78);
    local_88 = local_48;
    v1 = (uint32_t)sub_1452c97b0(a1, &local_88, local_8c);
    a1->f0x90_32 = v1;
    v2 = (struct s_142e46e80_32 *)a1->f0x30_64;
    v3 = (struct s_142e46e80_33 *)sub_14079e3b0(v2->f0x9c_32);
    v4 = v3->f0x10_32;
    v5 = v1 == 1;
    v6 = (v4 >> 8) & 1;
    if ((uint8_t)v5 == (uint8_t)v6) {
        v7 = v1;
    } else {
        v3->f0x10_32 = (v4 & 0xfffffeff) | ((uint32_t)v5 << 8);
        if ((v3->f0x28_64 | v3->f0x18_64) == 0) {
            v7 = v1;
        } else {
            ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 8, v6);
            v7 = a1->f0x90_32;
            v2 = (struct s_142e46e80_32 *)a1->f0x30_64;
        }
    }
    v8 = sub_142e47120(v7);
    v9 = (struct s_142e46e80_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v9 != NULL) {
        v10 = 0;
        for (;;) {
            if (v10 >= (uint32_t)sub_144db6280(v9->f0x8_64)) break;
            v11 = a1->f0x6c_32;
            if (v11 < 1) goto continue_142e46ff9;
            v12 = (struct s_142e46e80_35 *)a1->f0x70_64;
            v13 = v11;
            do {
                if (v12->f0x38_32 != v10) goto continue_142e46f97;
                v14 = ((uint64_t)(sub_144db6390(((char *)((void *)v9)) + 64, v10)));
                v15 = v12->f0x50_32;
                if (v14 != 0) {
                    if (v15 != 0) break;
                    sub_141fe03e0(v12);
                    break;
                }
                if (v15 == 1) {
                    if (a1->f0x95_8 != 1) break;
                } else {
                    if (v15 != 2) break;
                    if (a1->f0x95_8 != 1) {
                        sub_140e7b930(v12);
                        break;
                    }
                }
                sub_140e7b980(v12, 3);
                break;
            continue_142e46f97:
                v12 = ((struct s_1404dfaa0_0 *)(((char *)((void *)v12)) + 160));
                v13 = v13 - 1;
            } while (v13 != 0);
        continue_142e46ff9:
            v10 = v10 + 1;
        }
    }
    v16 = a1->f0x6c_32;
    if (v16 < 1) {
        sub_140e7bd20(((struct s_140e7bd20_0 *)(sub_140e7b870(*(uint32_u *)(a1->f0x30_64 + 156)))), a1); return;
    }
    v17 = 80;
    v18 = 0;
    v19 = 0;
    v20 = v16;
    do {
        v21 = *(uint32_u *)(a1->f0x70_64 + v17);
        if (v21 == 0 || v21 == (uint32_t)v8) goto continue_b29;
        if (a1->f0x90_32 == 0) {
            if (v21 == 3) {
                sub_140e7b920(a1, 1);
                v20 = a1->f0x6c_32;
            }
        } else {
            v18 = 1;
        }
    continue_b29:
        v19 = v19 + 1;
        v17 = v17 + 160;
    } while (v19 < v20);
    sub_140e7bd20(((struct s_140e7bd20_0 *)(sub_140e7b870(*(uint32_u *)(a1->f0x30_64 + 156)))), a1);
    if ((v18 & 1) == 0) {
        return;
    }
    v22 = *(uint32_u *)&g_147c742b4;
    v23 = *(uint32_u *)&g_147c742b8;
    for (;;) {
        if ((uint32_t)v23 == v22) {
            return;
        }
        v24 = *(uint32_u *)&g_147c742b8;
        v25 = (uint32_t)v23 == v24;
        *(uint32_u *)&g_147c742b8 = v25 ? (uint32_t)(v23 + 1) : v24;
        v26 = v25 ? v23 : (uint64_t)v24;
        if ((uint32_t)v23 != v24) {
            v23 = v26;
        } else {
            break;
        }
    }
    v27 = a1->f0x30_64;
    v28 = ((uint64_t)(uint32_t)v26 << 2) + (uint64_t)g_147c742bc;
    *(uint32_u *)v28 = 0x1ffff;
    if (v27 == 0) {
        v29 = 0x1ffff;
    } else {
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v31 = (uint32_t)((v27 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
    }
    *(uint32_u *)v28 = v29;
    return;
}

int32_t sub_142e47120(uint32_t a1)
{
    return (uint32_t)(a1 == 1) | 2;
}

void sub_142e47130(struct s_142e47130_0 *a1, uint32_t a2)
{
    struct s_142e47130_32 *v1;
    uint64_t v2, v5, v6;
    struct s_142e47130_34 *v3;
    uint32_t v4;

    v1 = (struct s_142e47130_32 *)sub_140e7b900(a1->f0x6c_32, ((void *)(a1->f0x70_64)), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144eb3780(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142e47130_34 *)sub_144db6390(((void *)(v2 + 64)), a2);
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x50_32;
    v1->f0x74_32 = *(uint32_u *)(v3->f0x20_64 + 92);
    sub_141fe03e0(v1);
    v1->f0x98_64 = ((uint64_t)(sub_144f94160(v3->f0x9c_32)));
    if (v4 != 1) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
            if (a1->f0x90_32 == 1) {
                a1->f0x94_8 = 1;
            }
            sub_1417525e0(a1);
            v5 = ((uint64_t)(((char *)(sub_140e7b870(*(uint32_u *)(a1->f0x30_64 + 156)))) + ((uint64_t)(a2 >> 5) << 2) + 4));
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        }
    } else {
        v3->f0xf8_16 = (uint32_t)v1->f0x68_16 & 0x7fff;
    }
    if (a2 == 0) {
        v6 = sub_144e24670(*(uint32_u *)(a1->f0x30_64 + 156));
        if (v6 != 0) {
            sub_140d556a0(((struct s_140cf18b0_0 *)(v6 + 0x2fa0)), v3); return;
        }
    }
    return;
}

int32_t sub_142e47260(struct s_142e47260_0 *a1)
{
    struct s_142e47260_33 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v6, v9, v10;
    int64_t v7, v8;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_142e47260_33 *)sub_144dc1e80(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 0x98) != 0) {
        v2 = 0;
    } else {
        sub_142e473a0(a1, ((struct s_140003fc0_0 *)(local_50)), 3);
        v3 = *(uint32_u *)&local_50[4];
        v2 = ((uint64_t)local_50 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
        if (v3 == 0) {
            v4 = *(ptr_u *)&local_50[8];
            if (v4 == NULL) {
                return v2;
            }
        } else {
            if (v3 != 1) {
                sub_144e523e0(&local_40, 1);
                QueryPerformanceCounter(&local_38);
                sub_144ea3f00(&local_40, ((void *)(local_38)));
                v4 = *(ptr_u *)&local_50[8];
                sub_141285f60(v4, ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2), ((uint64_t)(&local_40)));
                v5 = local_40;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                local_40 = v6;
                v7 = (uint32_t)v6 & 0x7fffffff;
                v8 = v7 / v3;
                if ((int32_t)v8 != v8) __trap("de");
                v9 = (uint32_t)(v7 % v3) + 1;
                v10 = 0;
                do {
                    sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)(((char *)(v4)) + (v10 << 2)) * 160 + a1->f0x70_64)), 3);
                    v10 = v10 + 1;
                } while (v9 != v10);
            } else {
                v4 = *(ptr_u *)&local_50[8];
                sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)v4 * 160 + a1->f0x70_64)), 3);
            }
            *(uint32_u *)&local_50[4] = 0;
        }
        sub_144d9c130(((uint64_t)(v4)));
    }
    return v2;
}

uint64_t sub_142e473a0(struct s_142e473a0_0 *a1, struct s_142e473a0_1 *a2, uint32_t a3)
{
    struct s_142e473a0_32 *v1;
    uint32_t v2, v10;
    void *v3, *v8, *v12;
    uint64_t v4, v5, v7;
    int64_t v6;
    struct s_142e473a0_34 *v9;
    struct s_142e473a0_35 *v11;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_142e473a0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142e473a0_32 *)sub_144eb3780(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)a1->f0x6c_32 < 1) {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = 120;
        v6 = 0;
        v7 = 0;
        v3 = NULL;
        v4 = 0;
        do {
            v8 = (void *)a1->f0x70_64;
            if ((a3 & 0xfffffffd) != 1 || *(uint32_u *)(((char *)(v8)) + v5 - 40) == 0) {
                v9 = (struct s_142e473a0_34 *)sub_145305110(*(uint64_u *)(((char *)((void *)v1)) + 8), (uint32_t)v6);
                if (v9 != NULL) {
                    v10 = v9->f0x30_32;
                    if (!((v10 >> 11) & 1)) {
                        v11 = (struct s_142e473a0_35 *)sub_1451edd10(((struct s_1400016d0_33 *)(a1->f0x30_64)), (uint32_t)v6);
                        if (v11 != NULL) {
                            if ((v11->f0x1f_8 & 2) == 0) {
                                if ((v10 & 0x8001) != 0) {
                                    if ((a3 & 0xfffffffe) != 2 || *(uint8_t *)(((char *)(v8)) + v5) == 0) {
                                        if ((uint32_t)v7 != (uint32_t)v4) {
                                            v12 = v3;
                                        } else {
                                            v4 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                                            v12 = (void *)sub_144d9c140(4, v4 << 2);
                                            if ((uint32_t)v7 != 0) {
                                                memcpy(v12, v3, (uint64_t)(uint32_t)v7 << 2);
                                            }
                                            if (v3 != NULL) {
                                                sub_144d9c130(((uint64_t)(v3)));
                                            }
                                        }
                                        v2 = v7 + 1;
                                        if (v12 == NULL) {
                                            v3 = NULL;
                                            goto continue_b14;
                                        }
                                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v7 << 2)) = v6;
                                        v3 = v12;
                                        goto continue_b14;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v2 = v7;
        continue_b14:
            v6 = v6 + 1;
            v5 = v5 + 160;
            v7 = v2;
        } while (v6 < (int32_t)a1->f0x6c_32);
    }
    a2->f0x4_32 = v2;
    a2->f0x0_32 = v4;
    a2->f0x8_64 = (uint64_t)v3;
    return v4;
}

int32_t sub_142e47550(struct s_142e47550_0 *a1, struct s_142e47550_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v14, v15, v19, v20, v21, v24;
    struct s_142e47550_33 *v2;
    uint32_t v9, v11, v12, v18;
    void *v10;
    int32_t v13;
    int64_t v16, v17;
    struct s_142e46940_1 *v22;
    struct s_142e46940_1 *v23;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a3;
    v2 = (struct s_142e47550_33 *)sub_144dc1e80(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v2 == NULL || (v2->f0x10_8 & 0x98) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (a2->f0x4_32 == 0) {
        return sub_142e47260(a1);
    }
    *(uint128_t *)local_58 = 0;
    if (a3 > 5) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    switch (v1) {
    case 0:
        v3 = (uint32_t)sub_142e47260(a1);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 1: case 2:
        v4 = (uint64_t)&local_48;
        v5 = 2;
        break;
    case 3:
        v4 = (uint64_t)&local_48;
        v5 = 3;
        break;
    case 4:
        v4 = (uint64_t)&local_48;
        v5 = 0;
        break;
    case 5:
        v6 = sub_144dc1f80(a1->f0x6c_32, ((void *)(a1->f0x70_64)));
        v7 = sub_144d9c140(4, 4);
        *(uint64_u *)&local_58[8] = v7;
        *(uint64_u *)local_58 = 0x100000001;
        if (v7 == 0) goto L_142e47684;
        *(uint32_u *)v7 = v6;
        goto L_b16;
    default:
        __unreachable();
    }
    sub_142e473a0(a1, ((struct s_140003fc0_0 *)(v4)), v5);
    sub_140641050(((struct s_140641050_0 *)(local_58)), ((struct s_140058f30_0 *)(v4)));
    *(uint32_u *)(v4 + 4) = 0;
    v8 = *(uint64_u *)(v4 + 8);
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
L_b16:
    v9 = *(uint32_u *)&local_58[4];
    if (v9 == 0) {
        v3 = 0;
        goto L_b34;
    }
    if (v9 != 1) {
        sub_144e523e0(&local_48, 1);
        sub_144ea3f00(&local_48, ((void *)(*(uint16_u *)(a1->f0x30_64 + 248))));
        v10 = *(ptr_u *)&local_58[8];
        sub_141285f60(v10, ((char *)(v10)) + ((uint64_t)v9 << 2), ((uint64_t)(&local_48)));
        v11 = *(uint32_u *)&local_58[4];
        v12 = a2->f0x4_32;
        v13 = v12 < v11 ? v12 : v11;
        if (a3 == 1) {
            v14 = local_48;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            local_48 = v15;
            v16 = (uint32_t)v15 & 0x7fffffff;
            v17 = v16 / v13;
            if ((int32_t)v17 != v17) __trap("de");
            v18 = (uint32_t)(v16 % v13) + 1;
            if (v11 == 0) goto L_b28;
        } else {
            if (a3 != 2) {
                v18 = v13;
                goto L_b27;
            }
            if (v11 <= v12) {
                v18 = v13;
                goto L_b27;
            }
            v18 = v13;
        }
        v19 = 0;
        do {
            sub_140e7b930(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)(*(uint64_u *)&local_58[8] + (v19 << 2)) * 160 + a1->f0x70_64)));
            v19 = v19 + 1;
        } while (v19 < *(uint32_u *)&local_58[4]);
    L_b27:
        if ((int32_t)v18 < 1) {
            v3 = 0;
            goto L_b34;
        }
    L_b28:
        v20 = 0;
        v3 = 0;
        do {
            v21 = v20 << 2;
            v22 = (struct s_142e46940_1 *)sub_1401a3430(*(uint32_u *)(a2->f0x8_64 + v21));
            if (v22 != NULL) {
                sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)(*(uint64_u *)&local_58[8] + v21) * 160 + a1->f0x70_64)), 3);
                sub_142e46940(((struct s_142e46940_0 *)((uint64_t)*(uint32_u *)(*(uint64_u *)&local_58[8] + v21) * 160 + a1->f0x70_64)), v22);
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
            v20 = v20 + 1;
        } while (v18 != v20);
        goto L_b34;
    }
L_142e47684:
    v23 = (struct s_142e46940_1 *)sub_1401a3430(*(uint32_u *)a2->f0x8_64);
    if (v23 == NULL) {
        v3 = 0;
    } else {
        sub_140e7b980(((struct s_1404dfaa0_0 *)((uint64_t)*(uint32_u *)*(uint64_u *)&local_58[8] * 160 + a1->f0x70_64)), 3);
        sub_142e46940(((struct s_142e46940_0 *)((uint64_t)*(uint32_u *)*(uint64_u *)&local_58[8] * 160 + a1->f0x70_64)), v23);
        v3 = (v1 & 0xffffffffffffff00) | 1;
    }
L_b34:
    v24 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_58[4] = 0;
    if (v24 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_144d9c130(v24);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
