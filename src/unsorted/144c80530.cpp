#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c80530.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007de0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140abc960.h"
#include "unsorted/140d76300.h"
#include "unsorted/140e28840.h"
#include "unsorted/141741680.h"
#include "unsorted/144c803e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14544ed30.h"
#include "unsorted/1454f86a0.h"

void class_146701810::vf40(struct s_1402422a0_32 *a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    this->f0xa1_8 = 0;
    this->sub_144c80640(a2); return;
}

void class_146701810::vf41(struct s_1402422a0_32 *a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    if (this->f0xa0_8 == 1 && this->f0x98_64 == 0) {
        this->f0xa0_16 = 256;
        return;
    }
    if ((this->f0xa1_8 & 1) == 0 && (this->f0x88_8 & 0x20) == 0) {
        this->sub_144c80640(a2); return;
    }
    return;
}

void class_146701810::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        this->sub_144c805d0(); return;
    }
    return;
}

void class_146701810::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(16, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    return;
}

void class_146701810::sub_144c805d0()
{
    struct s_1452dfd90_0 *v1;

    if (this->f0x98_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x98_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 152);
        }
        this->f0x98_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        this->f0xa0_16 = 0;
        this->f0xa8_64 = 0;
    }
    return;
}

void class_146701810::sub_144c80640(struct s_1402422a0_32 *a2)
{
    struct s_144c80640_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8, v11, v12, v13, v14, v16, v17;
    uint64_t v4, v18;
    void *v5, *v9, *v15;
    uint128_t v6, v10;
    uint64_t local_20;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v1 = (struct s_144c80640_32 *)local_20;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4f8_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = this->f0xa8_64;
            v5 = (void *)v1->f0x500_64;
            v6 = (uint8_t)v4 & 0x7f;
            v7 = (uint32_t)v4 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = ((char *)(v5)) + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 5)) != v4) goto continue_144c806d7;
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) {
                            v2 = 0;
                            goto L_b12;
                        }
                        v15 = ((char *)(v5)) + (uint64_t)(v14 >> 4) * 528;
                        v2 = *(uint8_t *)(((char *)(v15)) + ((v13 & 0xf) << 5) + 24) == 0;
                        goto L_b12;
                    continue_144c806d7:
                        v16 = (v12 - 1) & v12;
                        v12 = v16;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
            v2 = 0;
        }
    }
L_b12:
    v17 = a2->f0x43c_32;
    v18 = this->f0x98_64;
    if (v17 - 10 >= 0xfffffffc && v18 == 0 && v2 == 0) {
        this->sub_144c80780(((struct s_140007de0_32 *)(a2))); return;
    }
    if (((v18 == 0) | (v17 - 6 < 4)) == 0) {
        this->sub_144c805d0(); return;
    }
    return;
}

void class_146701810::sub_144c80780(struct s_140007de0_32 *a2)
{
    struct s_144c80780_32 *v1;
    struct s_144c80780_33 *v2;
    struct s_144c80780_34 *v3;
    uint64_t v4, v5, v6, v8, v14, v18, v19, v21, v26;
    bool v7, v20;
    void *v9, *v22, *v23, *v24, *v30;
    struct s_144c80780_35 *v10, *v15, *v16;
    struct s_144c80780_36 *v11;
    uint128_t v12;
    uint32_t v13, v27;
    struct s_144c80780_38 *v17;
    struct s_144c80780_39 *v25;
    uint16_t v28, v29;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    this->f0xa0_8 = 0;
    this->f0xa8_64 = 0;
    v1 = (struct s_144c80780_32 *)sub_141741680(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c80780_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            v11 = (struct s_144c80780_36 *)this->f0x8_64;
            v12 = v11->f0x38_32;
            local_a0 = v11->f0x3c_64;
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_a8);
            v13 = *(uint32_u *)(local_a8 + 132);
            sub_1454f86a0(((struct s_140005030_32 *)(&local_b0)), a2->f0x60_32, 0);
            v14 = local_b0;
            local_68 = v_shuffle32x4(v12, 0x3f00000000000000, 0, 5, 6, 7);
            local_88 = 0x3f000000bf800000;
            local_78 = u128(0x500000002, 0x500000002);
            local_98 = u128(0x500000002, 0x500000002);
            ((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)v10))->deleting_dtor(v14, v13, &local_a0, ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_98)), 0xffffffff, 0, 0);
            v15 = (struct s_144c80780_35 *)this->f0x98_64;
            if (v15 != v10) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v16 = (struct s_144c80780_35 *)this->f0x98_64;
                if (v16 != NULL) {
                    sub_1452dfd90(v16, ((char *)((void *)this)) + 152);
                }
                this->f0x98_64 = (uint64_t)v10;
                if (v10 != NULL) {
                    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                    v18 = v17->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v18 == -2) break;
                        v19 = v17->f0x20_64;
                        v20 = v18 == v19;
                        v17->f0x20_64 = v20 ? *(uint32_u *)(v17->f0x0_64 + v17->f0x8_32 * (uint32_t)v18) | (v18 & 0xffffffff00000000) : v19;
                        if (v18 == v19) {
                            v17->f0x10_32 = v17->f0x10_32 + 1;
                            v21 = v17->f0x28_64 + ((uint32_t)v18 >> 3);
                            *(uint8_t *)v21 = *(uint8_t *)v21 | (uint8_t)((uint32_t)1 << ((uint8_t)v18 & 7));
                            v22 = (void *)v17->f0x0_64;
                            if (v22 == NULL) break;
                            v23 = ((char *)(v22)) + v17->f0x8_32 * (uint32_t)v18;
                            if (v17->f0x18_64 != 0) {
                                sub_14004c030(v17, v23);
                            }
                            v24 = ((char *)((void *)v10)) + 8;
                            sub_1450cb0c0(((struct s_140123730_33 *)(v23)), ((char *)((void *)this)) + 152, *(uint16_u *)v24);
                            v25 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                            v26 = v25->f0x0_64;
                            v27 = v25->f0x8_32;
                            v28 = ((uint64_t)v23 - v26) / v27;
                            v29 = *(uint16_u *)v24;
                            if (v29 != 0xffff) {
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v25->f0x28_64 + ((uint32_t)v29 >> 3)) >> ((uint32_t)v29 & 7)) & 1 ? v26 + v27 * v29 : 0) + 8) = v28;
                            }
                            *(uint16_u *)v24 = v28;
                            goto L_b22;
                        }
                        v18 = v20 ? v18 : v19;
                    }
                    __trap("bp");
                }
            L_b22:
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                v15 = (struct s_144c80780_35 *)this->f0x98_64;
            }
            if (v15 != NULL) {
                this->f0xa8_64 = v15->f0x2b8_64;
            }
            v30 = (void *)v2->f0x650_64;
            VCALL(v30, 8)(v30, v10, 3);
            VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
