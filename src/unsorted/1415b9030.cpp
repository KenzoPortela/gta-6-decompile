#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b9030.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/140060340.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140118560.h"
#include "unsorted/1401bbfd0.h"
#include "unsorted/140299090.h"
#include "unsorted/14080b2c0.h"
#include "unsorted/14102d320.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14530d380.h"
#include "unsorted/1457741c0.h"
#include "unsorted/145774220.h"
#include "unsorted/145774290.h"

void class_1461b5c70::vf7()
{
    ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf7();
    if ((uint8_t)sub_1415b9180(this) != 0) {
        sub_1457743e0(this); return;
    }
    return;
}

void class_1461b5af0::vf7()
{
    class_1461b4fa0__vf7((struct class_1461b4fa0 *)this);
    this->sub_1415b9130();
    if ((uint8_t)this->vt->vf30(this)   == 0) {
        if ((uint8_t)this->vt->vf28(this)   != 0) {
            this->sub_145774220(); return;
        }
    }
    return;
}

int8_t class_1461b5c70::vf30()
{
    if ((uint8_t)this->vf28() == 0) {
        return ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf30();
    }
    return this->f0x171_8;
}

int8_t class_1461b5c70::vf28()
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_140299090(((void *)(this->f0xf8_64)));
    v2 = sub_140299090(((void *)(this->f0x100_64)));
    v3 = 1;
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        v3 = this->f0xe0_32 != -1;
    }
    return v3;
}

void class_1461b5af0::sub_1415b9130()
{
    if (this->f0xe4_8 != 0) {
        return;
    }
    if ((uint8_t)this->vt->vf30(this)   != 0) {
        if ((uint8_t)this->vt->vf31(this)   != 0) {
            if ((uint8_t)sub_1457741c0(((struct s_140669d40_32 *)(this->f0x30_64))) != 0) {
                this->f0xe4_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_1415b9180(struct class_1461b5c70 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint64_t local_30;

    if (a1->f0x171_8 != 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 72);
        sub_1415b91f0(a1, &local_30);
        v3 = v_fcmp_une32x4((uint128_t)local_30, v2);
        v1 = (v_shuffle32x4(v3, v3, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
    }
    return v1;
}

int8_t sub_1415b91e0(struct s_1415b91e0_0 *a1)
{
    return a1->f0xe5_8;
}

void sub_1415b91f0(struct class_1461b5c70 *a1, void *a2)
{
    struct s_1415b92b0_1 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1415b91f0_32 *v4;
    uint8_t local_20[8];

    *(uint64_u *)a2 = 0;
    v1 = (struct s_1415b92b0_1 *)a1->f0xf8_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        v2 = a1->f0x100_64;
        if ((uint8_t)sub_140299090(((void *)(v2))) == 0) {
            v3 = a1->f0xe0_32;
            if (v3 == -1) {
                return;
            }
            v4 = (struct s_1415b91f0_32 *)sub_142616710(v3);
            if (v4 == NULL) {
                return;
            }
            *(uint64_u *)a2 = v_sitof32x4(v_zext16to32x4((uint64_t)v4->f0x38_32));
            return;
        }
        sub_1426177e0(((struct s_140089a50_32 *)(local_20)), v2, a1->f0x108_32);
        v5 = (uint64_t)local_20;
    } else {
        sub_1415b92b0(((struct s_140089a50_32 *)(local_20)), v1, a1->f0x108_32);
        v5 = (uint64_t)local_20;
    }
    *(uint64_u *)a2 = *(uint64_u *)v5;
    return;
}

int8_t class_1461b5af0::vf30()
{
    return this->f0xe0_32 != 0;
}

void sub_1415b92b0(struct s_1415b92b0_0 *a1, struct s_1415b92b0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1415b92b0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v18, v20, v21, v24, v25, v26, v27, v31;
    struct s_1415b92b0_33 *v5;
    uint64_t v6, v14, v15, v16, v28, v33;
    void *v17, *v22;
    uint128_t v19, v23;
    bool v29;
    float v30;
    struct s_1415b92b0_34 *v32;

    if (a2 == NULL) {
        a1->f0x0_64 = 0;
        return;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        a1->f0x0_64 = 0;
        return;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        a1->f0x0_64 = 0;
        return;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22) {
        a1->f0x0_64 = 0;
        return;
    }
    v9 = v5->f0x30_32;
    if ((v7 & v9) != v9 || v5->f0x0_64 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    if (a3 <= 3) {
        v10 = *(uint32_u *)&g_147661198;
        if (v10 != 0) {
            v11 = (v4 << 17) | (v8 & 0xffc00000) | v3;
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = v14 * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = *(ptr_u *)&g_1476611a0;
            v18 = (v16 >> 33) ^ v16;
            v19 = (uint8_t)v18 & 0x7f;
            v20 = v18 >> 7;
            for (;;) {
                v21 = v20 & (v10 - 1);
                v22 = ((char *)(v17)) + (uint64_t)v21 * 8464;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(((char *)(v22)) + 16 + (uint64_t)v26 * 528) != v14) goto continue_1415b9452;
                        v27 = (v21 << 4) | v26;
                        if (v27 == -1) goto break_b18;
                        v28 = ((uint64_t)a3 << 7) + ((uint64_t)v17 + (uint64_t)(v26 & 0xf) * 528 + (uint64_t)(v27 >> 4) * 8464);
                        v29 = *(uint8_t *)(v28 + 137) != 1;
                        v30 = (float)*(int32_u *)(v29 ? v28 + 76 : (uint64_t)&g_14615c524);
                        a1->f0x0_f32 = (float)*(int32_u *)(v29 ? v28 + 72 : (uint64_t)&g_14615b480);
                        a1->f0x4_f32 = v30;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
                    continue_1415b9452:
                        v31 = (v25 - 1) & v25;
                        v25 = v31;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
    }
break_b18:
    v32 = (struct s_1415b92b0_34 *)a2->f0x20_64;
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v33 = v32->f0x60_64;
    }
    sub_1426177e0(a1, v33, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
}
