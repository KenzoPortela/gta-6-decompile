#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422595e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400fba90.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140299090.h"
#include "unsorted/14031f560.h"
#include "unsorted/140438b20.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140590d30.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/140594660.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1405c63f0.h"
#include "unsorted/1405c6460.h"
#include "unsorted/140622ef0.h"
#include "unsorted/1406529a0.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406b9a90.h"
#include "unsorted/1407558c0.h"
#include "unsorted/140938880.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140cdceb0.h"
#include "unsorted/14108abf0.h"
#include "unsorted/14108ad10.h"
#include "unsorted/141140650.h"
#include "unsorted/14148f720.h"
#include "unsorted/14183c190.h"
#include "unsorted/1418747a0.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/14194f8f0.h"
#include "unsorted/141998580.h"
#include "unsorted/141a32780.h"
#include "unsorted/141a3ef80.h"
#include "unsorted/141baef90.h"
#include "unsorted/14234fa70.h"
#include "unsorted/14235b3f0.h"
#include "unsorted/14235b4a0.h"
#include "unsorted/142a21960.h"
#include "unsorted/142a2c580.h"
#include "unsorted/142a803e0.h"
#include "unsorted/142a819c0.h"
#include "unsorted/142a85890.h"
#include "unsorted/142a85920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f21b90.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14530d380.h"
#include "unsorted/1457cd550.h"
#include "unsorted/145827560.h"
#include "unsorted/145872240.h"
#include "unsorted/14587b740.h"

void sub_1422595e0(struct s_1422595e0_0 *a1, struct s_141998580_0 *a2)
{
    struct s_1422595e0_32 *v1;
    struct s_14148f720_1 *v2;

    if (a1->f0x20_64 == (uint64_t)a2) {
        return;
    }
    v1 = (struct s_1422595e0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_14148f720_1 *)sub_142259650(((void *)(v1->f0x8_64)));
        if (v2 != NULL) {
            sub_1457ce020(((struct s_14050c330_0 *)(a1->f0x20_64)), v2);
            a1->f0x20_64 = (uint64_t)a2;
            if (a2 != NULL) {
                sub_141998580(a2, v2, 0xffffffff); return;
            }
        }
    }
    return;
}

void *sub_142259650(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_140593f30(local_14);
        v1 = (uint8_t)VCALL(a1, 3)(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

struct class_146195bc8 *class_146195bc8::ctor(void *a2, void *a3)
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146195bc8_vtbl *)((void *)&g_146195bc8));
    v1 = ((char *)(a2)) + 216;
    this->f0x18_64 = (uint64_t)v1;
    this->f0x10_16 = (uint16_t)sub_145872240(v1, ((char *)((void *)this)) + 24);
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    return this;
}

struct class_146195bc8 *class_146195bc8::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        sub_14587b740(v1, this->f0x30_16);
        a2 = (uint32_t)a2;
    }
    this->f0x38_64 = 0;
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x10_16);
        a2 = (uint32_t)a2;
    }
    this->f0x18_64 = 0;
    this->vt = ((struct class_146195bc8_vtbl *)((void *)&g_146625370));
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146625370 *class_146625370::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146625370_vtbl *)((void *)&g_146625370));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_142259790(struct s_142259790_0 *a1)
{
    struct s_142259790_32 *v1;
    struct s_140b844a0_0 *v2;

    v1 = (struct s_142259790_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_140b844a0_0 *)sub_142259650(((void *)(v1->f0x8_64)));
        if (v2 != NULL) {
            sub_140b844a0(v2, 0);
        }
    }
    a1->f0x28_64 = 0;
    return;
}

struct s_14225b500_0 *sub_1422597d0(struct s_14225b500_0 *a1, uint32_t a2)
{
    sub_14225b500(a1);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

int32_t sub_142259800(struct s_142259800_0 *a1, struct s_141998580_0 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v6, v10;
    struct s_142259800_32 *v2;
    struct s_142a85890_0 *v3;
    struct s_142259800_33 *v4;
    struct class_146195bc8 *v7;
    void *v8, *v9;
    uint64_t v11;
    uint8_t local_48[17];

    v1 = *(uint32_u *)a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142259800_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        v3 = (struct s_142a85890_0 *)sub_14225b130(a3);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_142259800_33 *)sub_142a85890(v3);
        if (v4 == NULL) {
            return 0;
        }
        v5 = a6;
        v6 = a5;
        sub_140b844a0(v4, 0);
        if (v6 != 0) {
            sub_14066be60(v4, v6);
        }
        if (v5 != 0) {
            sub_1418747a0(v4, v5);
        }
        if ((uint8_t)sub_141998580(a2, v4, 0xffffffff) == 0) {
            VCALL(v4, 0)(v4, 1);
        } else {
            v7 = (struct class_146195bc8 *)sub_144f97130(64);
            if (v7 == NULL) {
                sub_14225b150(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_48)), a4);
                if (*(uint8_t *)&local_48[16] == 0) {
                    return 0;
                }
            } else {
                ((struct class_146195bc8 *)(v7))->ctor(v4, a2);
                sub_14225b150(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_48)), a4);
                if (*(uint8_t *)&local_48[16] != 1) {
                    v8 = (void *)v7->f0x38_64;
                    if (v8 != NULL) {
                        sub_14587b740(v8, v7->f0x30_16);
                    }
                    v7->f0x38_64 = 0;
                    v9 = (void *)v7->f0x18_64;
                    if (v9 != NULL) {
                        sub_14587b740(v9, v7->f0x10_16);
                    }
                    sub_144d9c130(((uint64_t)(v7)));
                    return 0;
                }
            }
            v10 = *(uint32_u *)&local_48[12];
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + *(uint64_u *)local_48);
            *(uint32_u *)(v11 + 16) = *(uint32_u *)a4;
            *(ptr_u *)(v11 + 24) = v7;
        }
    } else if (v2->f0x20_64 != 0) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        sub_1422595e0(v2, a2);
    }
    return 0;
}

int8_t sub_1422599b0(struct s_1422599b0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v26, v27,
        v30, v45, v47, v51;
    void *v3, *v10, *v23, *v25, *v40, *v42, *v43, *v44, *v46, *v49, *v53;
    uint8_t v8;
    uint128_t v11, v50;
    uint64_t v17, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v48, v52;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    local_68 = (uint64_t)a3;
    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        return 0;
    }
    if (sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1) != 0) {
        return 0;
    }
    local_70 = a2;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = *(uint32_u *)local_68;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != v7) goto continue_142259a7c;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            return 0;
                        }
                        v17 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v17 >> 4) * 144 + ((uint32_t)v17 & 0xf)))) {
                                return 0;
                            }
                            if (v15 - 1 != (uint32_t)v17) {
                                v17 = (uint32_t)(v17 + 1);
                            } else {
                                break;
                            }
                        }
                        return 0;
                    continue_142259a7c:
                        v18 = (v13 - 1) & v13;
                        v13 = v18;
                    } while (v13 != 0);
                }
                v19 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v19 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v20 = a1->f0x24_32;
            if (v20 != v2 * 1392 / 100) {
                v21 = ctz32(v19);
                *(uint8_t *)(((char *)(v10)) + v21) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v22 = (v9 << 4) | v21;
                v23 = (void *)a1->f0x28_64;
                v24 = a1->f0x20_32 << 4;
                if (v22 != v24) {
                    v25 = (void *)local_70;
                    v26 = v22;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v24 == v27) {
                            v26 = v24;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v22;
                    v25 = (void *)local_70;
                }
                v28 = v26 & 0xf;
                v29 = (uint64_t)v23 + (uint64_t)(v26 >> 4) * 144 + (v28 << 3);
                *(uint32_u *)(v29 + 16) = *(uint32_u *)local_68;
                *(uint32_u *)(v29 + 20) = *(uint32_u *)v25;
                return 1;
            }
            v4 = v20;
            v5 = v2;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(&local_60, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(local_60);
        a1->f0x28_64 = v38;
        a1->f0x20_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 144;
        } while (v37 != v39);
        if (v5 != 0) {
            v40 = v3;
            do {
                v41 = 0;
                do {
                    v42 = ((char *)(v40)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b22;
                    v43 = ((char *)(v40)) + (v41 << 3);
                    v44 = ((char *)(v43)) + 16;
                    v45 = *(uint32_u *)v44;
                    v46 = (void *)a1->f0x28_64;
                    v47 = a1->f0x20_32 - 1;
                    v48 = (v45 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v46)) + v48 * 144;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v45 & 0x7f;
                    v53 = ((char *)(v49)) + (v52 << 3);
                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)v44;
                    *(uint32_u *)(((char *)(v53)) + 20) = *(uint32_u *)(((char *)(v43)) + 20);
                    *(uint8_t *)v42 = 128;
                continue_b22:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = ((char *)(v40)) + 144;
            } while ((uint64_t)v40 != (uint64_t)v5 * 144 + (uint64_t)v3);
        }
        sub_144fc9930(&local_60, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_60);
    }
}

void sub_142259d10(struct s_142259d10_0 *a1, struct s_142259d10_1 *a2, void *a3)
{
    struct s_142259d10_32 *v1;
    struct s_142259d10_33 *v2;
    struct s_142259d10_34 *v3;
    uint32_t v4, v5, v6;
    uint32_t local_2c;

    v1 = (struct s_142259d10_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), *(uint32_u *)a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142259d10_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142259d10_34 *)sub_142259650(((void *)(v2->f0x8_64)));
    if (v3 == NULL || v1->f0x20_64 == 0) {
        return;
    }
    v4 = v3->f0x80_32;
    if (v4 != 0) {
        v5 = a2->f0x80_32;
        if (v5 != 0 && v4 == v5) {
            v6 = a2->f0x84_32;
            sub_14225adb0(((struct s_14050c330_0 *)(a2)), ((struct s_14050c330_0 *)(v3)));
            v1->f0x28_32 = v4;
            v1->f0x2c_32 = v6;
            sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)v1)) + 48)), ((char *)((void *)a2)) + 216);
            local_2c = *(uint32_u *)a3;
            sub_14225b0a0(((struct s_14050c330_0 *)(a2)), &local_2c);
        }
    }
    return;
}

void sub_142259dc0(struct s_142259dc0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_142259dc0_32 *v2;
    struct s_142259dc0_33 *v3;
    uint32_t local_1c;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_142259dc0_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142259dc0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = v1;
    } else {
        sub_142259650(((void *)(v3->f0x8_64)));
        v4 = *(uint32_u *)a2;
    }
    local_1c = v4;
    sub_14225ad50(((struct s_14225ad50_0 *)(v2)), &local_1c);
    sub_142259790(v2); return;
}

void sub_142259e20(struct s_142259e20_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_142259e20_32 *v2;
    uint128_t v3;
    struct s_142259e20_33 *v4;
    uint32_t local_1c;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_142259e20_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)a3;
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v2->f0x28_64, v3)) & v_eq32x4(v3, v3) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v4 = (struct s_142259e20_33 *)v2->f0x18_64;
        if (v4 == NULL) {
            v5 = v1;
        } else {
            sub_142259650(((void *)(v4->f0x8_64)));
            v5 = *(uint32_u *)a2;
        }
        local_1c = v5;
        sub_14225ad50(((struct s_14225ad50_0 *)(v2)), &local_1c);
        sub_142259790(v2); return;
    }
    return;
}

void sub_142259eb0(struct s_142259eb0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v14, v18;
    void *v2, *v15;
    uint64_t v8, v19;
    struct s_142259eb0_32 *v9;
    struct s_142259eb0_33 *v11;
    uint128_t v12;
    struct s_142259eb0_34 *v13;
    struct s_1405932b0_0 *v16;
    struct s_142259d10_1 *v17;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b11;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b11;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b11:
    v8 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v8 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v9 = ((struct s_142259eb0_32 *)(((char *)(v2)) + (v8 + 16)));
    do {
        v10 = v9->f0x0_32;
        v11 = (struct s_142259eb0_33 *)v9->f0x8_64;
        if (v11 != NULL) {
            v12 = v11->f0x28_64;
            sub_144ec8b40();
            v13 = (struct s_142259eb0_34 *)sub_1411407a0();
            v14 = v13->f0x8_32;
            v15 = (void *)v13->f0x10_64;
            local_68 = v12;
            sub_142a81af0(v14, v15, ((struct s_140593400_0 *)(local_78)), ((struct s_140005030_32 *)(&local_68)));
            v16 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_78[8]));
            v17 = ((struct s_140438b20_0 *)(*(ptr_u *)local_78));
            if (((v17 == NULL) | (v16 == NULL)) == 0) {
                local_7c = v10;
                sub_142259d10(a1, v17, &local_7c);
                sub_1405932b0(((struct s_14031f560_33 *)(*(uint64_u *)&local_78[8])));
                goto L_b18;
            }
            sub_1405932b0(v16);
        }
        local_80 = v10;
        sub_142259dc0(a1, &local_80);
    L_b18:
        if (v6 == v3) {
            v18 = v3;
            goto continue_b26;
        }
        v18 = v6 + 1;
        for (;;) {
            if (v18 >= v3) {
                if (v18 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b26;
            v18 = v18 + 1;
        }
        v18 = v3;
    continue_b26:
        v19 = ((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + (uint64_t)v2);
        v9 = (struct s_142259eb0_32 *)(v19 + 16);
        v6 = v18;
    } while (v19 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x18_64);
    return;
}

int32_t sub_14225a090(struct s_14225a090_0 *a1, void *a2)
{
    struct s_14225a090_32 *v1;

    v1 = (struct s_14225a090_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), *(uint32_u *)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140299090(((void *)(v1->f0x18_64)));
}

void sub_14225a0c0(struct s_14225a0c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v23, v24, v25, v28, v29, v32, v33,
        v34, v35, v36, v37, v38, v44, v45, v48, v59, v60, v70, v76;
    struct s_14225a0c0_32 *v2;
    struct s_14225a0c0_33 *v4;
    void *v5, *v9, *v14, *v26, *v30, *v42, *v51, *v53, *v55, *v56, *v57, *v62, *v63, *v64, *v66, *v67,
        *v68, *v69, *v74, *v75;
    uint128_t v11, v15, v27, v31, v43, v58;
    bool v20;
    uint64_t v21, v39, v40, v41, v47, v49, v50, v52, v61, v71, v72;
    struct s_14225a0c0_34 *v22;
    struct s_14225a0c0_35 *v46;
    struct s_14225a0c0_36 *v54;
    struct s_14225a0c0_37 *v65;
    struct s_14225a0c0_38 *v73;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_14225a0c0_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        return;
    }
    local_44 = v1;
    sub_14225ad50(((struct s_14225ad50_0 *)(v2)), &local_44);
    v3 = v2->f0x8_32;
    v4 = (struct s_14225a0c0_33 *)v2->f0x18_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_142259650(((void *)(v4->f0x8_64)));
    }
    if (v3 > 1) {
        v6 = v2->f0x8_32;
        v2->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    } else {
        v7 = a1->f0x10_32;
        if (v7 == 0) {
            v8 = 0xffffffff;
            v9 = (void *)a1->f0x18_64;
        } else {
            v10 = *(uint32_u *)a2;
            v9 = (void *)a1->f0x18_64;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v7 - 1);
                v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + 16 + (v18 << 4)) == v10) {
                            v8 = v18 | (v13 << 4);
                            goto break_b17;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v8 = 0xffffffff;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b17:
        v20 = v8 == -1;
        v21 = v20 ? 0 : (v20 ? 0 : ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v9) + 16) + 8;
        v22 = ((struct s_1422595e0_0 *)(*(ptr_u *)v21));
        *(uint64_u *)v21 = 0;
        sub_1422595e0(v22, 0);
        v23 = v22->f0x8_32;
        v22->f0x8_32 = v23 - 1;
        if (v23 == 1) {
            VCALL(v22, 0)(v22, 1);
        }
        v24 = a1->f0x10_32;
        if (v24 == 0) {
            if (v5 == NULL) {
                return;
            }
            sub_1406b9a90(v5); return;
        }
        v25 = *(uint32_u *)a2;
        v26 = (void *)a1->f0x18_64;
        v27 = (uint8_t)v25 & 0x7f;
        v28 = v25 >> 7;
        for (;;) {
            v29 = v28 & (v24 - 1);
            v30 = ((char *)(v26)) + (uint64_t)v29 * 272;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = (uint16_t)v32;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(((char *)(v30)) + 16 + (v34 << 4)) != v25) goto continue_14225a2af;
                    v35 = (v29 << 4) | v34;
                    if (v35 == -1) {
                        if (v5 == NULL) {
                            return;
                        }
                        sub_1406b9a90(v5); return;
                    }
                    v36 = v35 >> 4;
                    local_50 = (uint64_t)v5;
                    local_58 = (uint64_t)a1;
                    v37 = v36;
                    v38 = v34 & 0xf;
                    v39 = v24;
                    for (;;) {
                        v40 = v36;
                        v41 = v40 * 272;
                        v42 = ((char *)(v26)) + v41;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        v45 = v44 == 0 ? 16 : ctz32(v44);
                        if (v36 != v37) {
                            if (v45 == 0) break;
                            v46 = ((struct s_1400262f0_0 *)(((char *)(v42)) + 16));
                            v47 = 0;
                            while ((v48 = (v46->f0x0_32 >> 7) & (uint32_t)(v39 + 0x1ffffff), (v37 < v48 ? (uint32_t)v39 : 0) + (v37 - v48) > v36 - v48 + (v36 < v48 ? (uint32_t)v39 : 0))) {
                                v47 = v47 + 1;
                                if (v45 == v47) {
                                    a1 = (struct s_14225a0c0_0 *)local_58;
                                    v49 = v45;
                                    goto L_b50;
                                }
                                v46 = ((struct s_1400262f0_0 *)(((char *)((void *)v46)) + 16));
                            }
                            v50 = v38;
                            a1 = (struct s_14225a0c0_0 *)local_58;
                            v51 = ((char *)(v26)) + (uint64_t)v37 * 272;
                            *(uint8_t *)(((char *)(v51)) + v50) = *(uint8_t *)(((char *)(v42)) + v47);
                            v52 = (v50 << 4) + (uint64_t)v51;
                            *(uint32_u *)(v52 + 16) = v46->f0x0_32;
                            v53 = (void *)(v52 + 24);
                            v54 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v53));
                            v55 = (void *)v46->f0x8_64;
                            if (v54 != v55) {
                                v46->f0x8_64 = 0;
                                *(ptr_u *)v53 = v55;
                                if (v54 != NULL) {
                                    v56 = (void *)v54->f0x38_64;
                                    if (v56 != NULL) {
                                        sub_14587b740(v56, v54->f0x30_16);
                                    }
                                    v54->f0x38_64 = 0;
                                    v57 = (void *)v54->f0x18_64;
                                    if (v57 != NULL) {
                                        sub_14587b740(v57, v54->f0x10_16);
                                    }
                                    sub_144d9c130(((uint64_t)(v54)));
                                }
                            }
                            v42 = (void *)(a1->f0x18_64 + v41);
                            v58 = *(uint128_t *)v42;
                            v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                            v49 = v59 == 0 ? 16 : ctz32(v59);
                        } else {
                            v49 = v45;
                            v47 = v38;
                        }
                        v60 = v49 - 1;
                        if (v60 != (uint32_t)v47) {
                            v61 = (uint32_t)v47;
                            *(uint8_t *)(((char *)(v42)) + v61) = *(uint8_t *)(((char *)(v42)) + v60);
                            v62 = ((char *)(v42)) + ((uint64_t)v60 << 4);
                            v63 = ((char *)(v42)) + (v61 << 4);
                            *(uint32_u *)(((char *)(v63)) + 16) = *(uint32_u *)(((char *)(v62)) + 16);
                            v64 = ((char *)(v63)) + 24;
                            v65 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v64));
                            v66 = ((char *)(v62)) + 24;
                            v67 = *(ptr_u *)v66;
                            if (v65 != v67) {
                                *(uint64_u *)v66 = 0;
                                *(ptr_u *)v64 = v67;
                                if (v65 != NULL) {
                                    v68 = (void *)v65->f0x38_64;
                                    if (v68 != NULL) {
                                        sub_14587b740(v68, v65->f0x30_16);
                                    }
                                    v65->f0x38_64 = 0;
                                    v69 = (void *)v65->f0x18_64;
                                    if (v69 != NULL) {
                                        sub_14587b740(v69, v65->f0x10_16);
                                    }
                                    sub_144d9c130(((uint64_t)(v65)));
                                }
                            }
                            v37 = v40;
                            v38 = v60;
                        } else {
                            v37 = v40;
                            v38 = v47;
                        }
                    L_b50:
                        v26 = (void *)a1->f0x18_64;
                        if ((uint32_t)v49 != 16) break;
                        v70 = a1->f0x10_32;
                        v36 = (v36 + 1) & (v70 - 1);
                        v39 = v70;
                    }
                    v5 = (void *)local_50;
                    v71 = (uint64_t)v37 * 272 + (uint64_t)v26;
                    v72 = v38;
                    *(uint8_t *)(v72 + v71) = 128;
                    v73 = ((struct s_14225a0c0_36 *)(*(ptr_u *)((v72 << 4) + v71 + 24)));
                    if (v73 != NULL) {
                        v74 = (void *)v73->f0x38_64;
                        if (v74 != NULL) {
                            sub_14587b740(v74, v73->f0x30_16);
                        }
                        v73->f0x38_64 = 0;
                        v75 = (void *)v73->f0x18_64;
                        if (v75 != NULL) {
                            sub_14587b740(v75, v73->f0x10_16);
                        }
                        sub_144d9c130(((uint64_t)(v73)));
                    }
                    a1->f0x14_32 = a1->f0x14_32 - 1;
                    if (v5 == NULL) {
                        return;
                    }
                    sub_1406b9a90(v5); return;
                continue_14225a2af:
                    v76 = (v33 - 1) & v33;
                    v33 = v76;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
            v28 = v29 + 1;
        }
        if (v5 != NULL) {
            sub_1406b9a90(v5); return;
        }
    }
    return;
}

void sub_14225a5c0(struct s_14225a5c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v30, v31,
        v34, v39, v40, v42, v43, v44;
    void *v3, *v10, *v16, *v28, *v37;
    uint128_t v6, v7, v11, v17, v29, v38;
    uint64_t v25, v26, v27, v32, v33, v35, v36, v41;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0x28_64;
    v4 = v1 - 1;
    v5 = v2 >> 7;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != v2) goto continue_14225a62b;
                if ((v14 | (v9 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v15 = v5 & v4;
                    v16 = ((char *)(v3)) + (uint64_t)v15 * 144;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v7));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v2) goto continue_14225a688;
                            v21 = (v15 << 4) | v20;
                            if (v21 == -1) {
                                return;
                            }
                            v22 = v21 >> 4;
                            v23 = v22;
                            v24 = v20 & 0xf;
                            v25 = v1;
                            for (;;) {
                                v26 = v22;
                                v27 = v26 * 144;
                                v28 = ((char *)(v3)) + v27;
                                v29 = *(uint128_t *)v28;
                                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                v31 = v30 == 0 ? 16 : ctz32(v30);
                                if (v22 != v23) {
                                    if (v31 == 0) break;
                                    v32 = 0;
                                    for (;;) {
                                        v33 = (uint64_t)v28 + (v32 << 3) + 16;
                                        v34 = (*(uint32_u *)v33 >> 7) & (uint32_t)(v25 + 0x1ffffff);
                                        if ((v23 < v34 ? (uint32_t)v25 : 0) + (v23 - v34) <= (v22 < v34 ? (uint32_t)v25 : 0) + (v22 - v34)) break;
                                        v32 = v32 + 1;
                                        if (v31 == v32) {
                                            v35 = v31;
                                            goto L_b28;
                                        }
                                    }
                                    v36 = v24;
                                    v37 = ((char *)(v3)) + (uint64_t)v23 * 144;
                                    *(uint8_t *)(((char *)(v37)) + v36) = *(uint8_t *)(((char *)(v28)) + v32);
                                    *(uint64_u *)(((char *)(v37)) + (v36 << 3) + 16) = *(uint64_u *)v33;
                                    v3 = (void *)a1->f0x28_64;
                                    v28 = ((char *)(v3)) + v27;
                                    v38 = *(uint128_t *)v28;
                                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                    v35 = v39 == 0 ? 16 : ctz32(v39);
                                } else {
                                    v35 = v31;
                                    v32 = v24;
                                }
                                v40 = v35 - 1;
                                if (v40 != (uint32_t)v32) {
                                    v41 = (uint32_t)v32;
                                    *(uint8_t *)(((char *)(v28)) + v41) = *(uint8_t *)(((char *)(v28)) + v40);
                                    *(uint64_u *)(((char *)(v28)) + (v41 << 3) + 16) = *(uint64_u *)(((char *)(v28)) + ((uint64_t)v40 << 3) + 16);
                                    v3 = (void *)a1->f0x28_64;
                                    v23 = v26;
                                    v24 = v40;
                                } else {
                                    v23 = v26;
                                    v24 = v32;
                                }
                            L_b28:
                                if ((uint32_t)v35 != 16) break;
                                v42 = a1->f0x20_32;
                                v22 = (v22 + 1) & (v42 - 1);
                                v25 = v42;
                            }
                            *(uint8_t *)(((char *)(v3)) + (uint64_t)v23 * 144 + v24) = 128;
                            a1->f0x24_32 = a1->f0x24_32 - 1;
                            return;
                        continue_14225a688:
                            v43 = (v19 - 1) & v19;
                            v19 = v43;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        return;
                    }
                    v5 = v15 + 1;
                }
            continue_14225a62b:
                v44 = (v13 - 1) & v13;
                v13 = v44;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_14225a810(struct s_14225a810_0 *a1, struct s_14225a810_1 *a2, struct s_140598d50_0 *a3, struct s_14225a810_3 *a4)
{
    struct s_14108ac70_0 *v1;
    uint128_t v2, v11, v12, v13, v19;
    uint64_t v3, v18;
    struct s_14225a810_32 *v4;
    struct s_14225a810_33 *v5;
    struct s_14225a810_34 *v6;
    struct s_14225a810_35 *v7;
    struct s_14225a810_36 *v8;
    struct s_14225ace0_1 *v9;
    struct s_14530e230_0 *v10;
    float v14, v15, v16, v17;
    uint32_t v20;
    uint8_t v21, v22;
    struct s_140594660_0 *v23;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[24];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[24];
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_11c[4];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;

    *(ptr_u *)&local_190[8] = a3;
    sub_140598d20(a3);
    sub_1405c63f0(local_138);
    sub_14108ac40(a2, ((struct s_140007b80_0 *)(local_138)));
    v1 = (struct s_14108ac70_0 *)a2->f0x70_64;
    local_98 = a2->f0x108_64;
    sub_140593a90(v1, &local_98, &local_128);
    *(uint64_u *)local_190 = 0;
    local_198 = 0;
    if (a4->f0x4_32 == 0) {
        return;
    }
    v2 = local_128;
    *(uint64_u *)&local_190[16] = 0;
    v3 = 0;
    do {
        v4 = (struct s_14225a810_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), *(uint32_u *)(a4->f0x8_64 + (v3 << 2)));
        if (v4 == NULL) goto continue_b20;
        v5 = (struct s_14225a810_33 *)v4->f0x18_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_14225a810_34 *)sub_142259650(((void *)(v5->f0x8_64)));
        }
        v7 = (struct s_14225a810_35 *)v4->f0x38_64;
        if (v7 == NULL) goto continue_b20;
        v8 = (struct s_14225a810_36 *)sub_142259650(((void *)(v7->f0x8_64)));
        if (v6 == NULL || v8 == NULL) goto continue_b20;
        if (v3 == 0) {
            *(ptr_u *)local_150 = (void *)&g_146316780;
            *(ptr_u *)&local_150[8] = local_190;
            *(ptr_u *)&local_150[16] = &local_198;
            sub_14530e210(((struct s_140669d40_32 *)(v6->f0x78_64)), local_150);
        }
        v9 = (struct s_14225ace0_1 *)((struct class_146209ce0 *)((struct class_146209ce0 *)v6))->vf113();
        sub_14225ad20(__noarg, v9);
        sub_1405c63f0(local_150);
        sub_14108ac40(v8, ((struct s_140007b80_0 *)(local_150)));
        v10 = (struct s_14530e230_0 *)v8->f0x70_64;
        local_d8 = v8->f0x108_64;
        sub_140593a90(v10, &local_d8, &local_158);
        sub_14108ad10(local_11c);
        if ((uint8_t)VCALL(a2, 3)(a2, local_11c, &local_158)   != 0) {
            sub_145827560(a2, ((struct s_140196350_32 *)(&local_1a0)));
            v11 = local_1a0;
        } else {
            local_1a0 = 0;
            v11 = 0;
        }
        v12 = local_198;
        local_e8 = v_fadd32x4(v12, (uint128_t)*(uint64_u *)&local_150[8]);
        sub_1405c6460(local_178, &local_e8);
        v13 = *(uint64_u *)local_190;
        local_f8 = v_fsub32x4(v_fmuladd32x4(v13, (uint128_t)local_158, (uint128_t)*(uint64_u *)local_150), v11);
        sub_144f21c60(((struct s_140007b80_0 *)(local_168)), &local_f8, local_178);
        local_108 = v_fadd32x4(v12, (uint128_t)*(uint64_u *)&local_138[8]);
        sub_1405c6460(local_b0, &local_108);
        local_118 = v_fmuladd32x4(v2, v13, (uint128_t)*(uint64_u *)local_138);
        sub_144f21c60(((struct s_140007b80_0 *)(local_178)), &local_118, local_b0);
        v14 = *(float_u *)local_168;
        v15 = *(float_u *)local_178;
        if (v14 >= v15) {
            v16 = *(float_u *)&local_168[4];
            v17 = *(float_u *)&local_178[4];
            if (v16 >= v17) {
                if (v15 + *(float_u *)&local_178[8] >= v14 + *(float_u *)&local_168[8]) {
                    if (v17 + *(float_u *)&local_178[12] >= v16 + *(float_u *)&local_168[12]) goto continue_b20;
                }
            }
        }
        if ((uint8_t)sub_14530d6f0(v9) != 0) {
            sub_14225ace0(__noarg, v9, ((struct s_14052fd40_0 *)(*(uint64_u *)&local_190[8])));
        }
        *(uint64_u *)&local_190[16] = (sub_140669e30(v8) & 0xffffffffffffff00) | 1;
    continue_b20:
        v3 = v3 + 1;
    } while (v3 < a4->f0x4_32);
    if ((*(uint8_t *)&local_190[16] & 1) != 0) {
        v18 = v_fadd32x4((uint128_t)*(uint64_u *)&local_138[8], (uint128_t)local_198);
        *(uint64_u *)local_150 = v18;
        sub_140593ab0(a2, local_168);
        sub_14108ac70(((struct s_14050c330_0 *)(a2->f0x70_64)), local_178);
        v19 = *(uint64_u *)local_168;
        local_158 = v_fadd32x4(v_fadd32x4((uint128_t)*(uint64_u *)local_138, (uint128_t)*(uint64_u *)local_178), (uint128_t)*(uint64_u *)local_190);
        v20 = a2->f0x128_32;
        local_1a0 = 0x3f0000003f000000;
        v21 = a2->f0x151_8;
        v22 = a2->f0x152_8;
        local_a8 = v19;
        v23 = ((struct s_14052fd40_0 *)(*(ptr_u *)&local_190[8]));
        sub_140594660(v23, ((struct s_140008a30_3 *)(&local_158)), ((struct s_140008a30_3 *)(local_150)), &local_a8, 0, 0, v20, ((uint64_t)(&local_1a0)), 1, v21, v22);
        local_b8 = v18;
        local_c0 = 0;
        sub_141a32a70(v23, &local_c0, &local_b8, 0xffffffff, 0x3f800000, 0, 0xffffffff, 0);
    }
    return;
}

void sub_14225ace0(uint64_t a1, struct s_14225ace0_1 *a2, struct s_14225ace0_2 *a3)
{
    if ((uint8_t)sub_144d9db40(((void *)(a2->f0x8_64))) != 0) {
        sub_141a328a0(a2, a3, 0);
        a2 = (struct s_14225ace0_1 *)__clobbered_rdx;
    }
    sub_1405915e0(((struct s_14052fd70_32 *)(a3->f0x8_64)), ((uint64_t)a2 & 0xffffffffffffff00) | 1); return;
}

void sub_14225ad20(uint64_t a1, struct s_14225ad20_1 *a2)
{
    if ((uint8_t)sub_144d9db40(((void *)(a2->f0x8_64))) == 0) {
        return;
    }
    sub_141a328a0(a2, 0, 0); return;
}

void sub_14225ad50(struct s_14225ad50_0 *a1, void *a2)
{
    struct s_14225ad50_32 *v1;
    struct s_142a22640_0 *v2;
    struct s_14235b4a0_0 *v3;
    uint32_t local_1c;

    v1 = (struct s_14225ad50_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142a22640_0 *)sub_142259650(((void *)(v1->f0x8_64)));
        if (v2 != NULL) {
            sub_142350040(&local_1c);
            v3 = (struct s_14235b4a0_0 *)sub_141a3efd0(v2, local_1c);
            if (v3 != NULL) {
                sub_14235b4a0(v3, *(uint32_u *)a2); return;
            }
        }
    }
    return;
}

void sub_14225adb0(struct s_14225adb0_0 *a1, struct s_14225adb0_1 *a2)
{
    struct s_14225adb0_32 *v1;
    struct s_14530e230_0 *v2;
    struct s_14530e230_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    uint8_t v12;
    struct s_14225adb0_33 *v16;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[24];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = (struct s_14225adb0_32 *)a2->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    local_f8 = v1->f0x120_64;
    sub_140622ef0(&local_f8, &local_160);
    sub_1405c63f0(local_e8);
    sub_14108abf0(a1, ((struct s_140007b80_0 *)(local_e8)));
    *(ptr_u *)local_140 = (void *)&g_146316780;
    *(ptr_u *)&local_140[8] = &local_168;
    local_168 = 0;
    local_170 = 0;
    *(ptr_u *)&local_140[16] = &local_170;
    sub_14530e210(((struct s_140669d40_32 *)(a2->f0x78_64)), local_140);
    v2 = (struct s_14530e230_0 *)a1->f0x70_64;
    local_108 = a1->f0x108_64;
    sub_140593a90(v2, &local_108, &local_178);
    v3 = (struct s_14530e230_0 *)v1->f0x70_64;
    local_118 = v1->f0x108_64;
    sub_140593a90(v3, &local_118, &local_148);
    v4 = local_148;
    v5 = *(uint64_u *)&local_e8[8];
    v6 = local_170;
    v7 = local_178;
    *(ptr_u *)local_140 = (void *)&g_146316840;
    *(ptr_u *)&local_140[8] = &local_150;
    *(ptr_u *)&local_140[16] = &local_158;
    local_158 = 0;
    local_150 = 0x3f0000003f000000;
    sub_140591110(a2, ((uint64_t)(local_140)));
    *(ptr_u *)local_140 = (void *)&g_146316880;
    *(ptr_u *)&local_140[8] = &local_150;
    sub_140591110(a2, ((uint64_t)(local_140)));
    v8 = local_158;
    v9 = *(uint64_u *)local_e8;
    v10 = local_160;
    v11 = local_168;
    v12 = (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_e8[8], 0) | (uint32_t)v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_e8[12], 0)) & a1->f0x155_8;
    sub_140b844a0(a2, v12);
    v13 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
    v14 = v_fmul32x4(v7, v13);
    v15 = v_fadd32x4(v6, v_fdiv32x4(v5, v7));
    if (v12 != 0) {
        sub_142a2e230(a2);
    }
    local_128 = v14;
    sub_142a803e0(a2, &local_128);
    a2->f0x58_64 = 0;
    a2->f0x48_64 = v15;
    v16 = (struct s_14225adb0_33 *)sub_14225b0f0(((void *)(a2->f0xf8_64)));
    if (v16 != NULL) {
        v16->f0x18_64 = v_fmuladd32x4(v14, v11, v_fmuladd32x4(v_fsub32x4(v9, v10), v13, v_fmul32x4(v_fmul32x4(v8, v15), v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)))));
    }
    sub_140cdceb0(a2);
    return;
}

void sub_14225b0a0(struct s_142a22640_0 *a1, void *a2)
{
    struct s_14235b3f0_0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_142350040(&local_1c);
    v1 = (struct s_14235b3f0_0 *)sub_141a3efd0(a1, local_1c);
    if (v1 != NULL) {
        local_20 = *(uint32_u *)a2;
        sub_14235b3f0(v1, &local_20);
    }
    return;
}

void *sub_14225b0f0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14194f8f0(local_14);
        v1 = (uint8_t)VCALL(a1, 3)(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

uint64_t sub_14225b130(uint32_t a1)
{
    struct s_14225b130_32 *v1;

    v1 = (struct s_14225b130_32 *)sub_14225b4f0();
    return sub_142a85b30(((void *)(v1->f0x0_64)), v1->f0x8_32, a1);
}

void sub_14225b150(struct s_14225b150_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v45, v46, v50, v51;
    void *v2, *v9, *v25, *v40, *v42, *v43, *v48, *v52, *v53, *v56, *v57;
    uint8_t v7;
    uint128_t v10, v49;
    struct s_14225b150_33 *v19;
    struct s_14225b150_34 *v29;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v44, v47, v54;
    struct s_14225b150_32 *v55;
    uint8_t local_70[24];

    *(ptr_u *)&local_70[16] = a3;
    *(uint64_u *)&local_70[8] = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_70[16];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v6) goto continue_14225b200;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b36;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b36:
                        v19 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_70[8]));
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x10_8 = 0;
                        v19->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14225b200:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_70[8]));
                v29->f0x0_64 = (uint64_t)v25;
                v29->f0x8_32 = v26;
                v29->f0xc_32 = v27;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 272;
        sub_144fc9930(local_70, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_70);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 272;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = v2;
            do {
                v41 = 0;
                do {
                    v42 = ((char *)(v40)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b23;
                    v43 = (void *)a1->f0x8_64;
                    v44 = (uint64_t)v40 + 16 + (v41 << 4);
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = (v45 >> 7) & v46;
                    for (;;) {
                        v48 = ((char *)(v43)) + v47 * 272;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v45 & 0x7f;
                    v52 = ((char *)(v48)) + (v51 << 4);
                    *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v44;
                    v53 = (void *)(v44 + 8);
                    v54 = *(uint64_u *)v53;
                    *(uint64_u *)v53 = 0;
                    *(uint64_u *)(((char *)(v52)) + 24) = v54;
                    *(uint8_t *)v42 = 128;
                    v55 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v53));
                    if (v55 == NULL) goto continue_b23;
                    v56 = (void *)v55->f0x38_64;
                    if (v56 != NULL) {
                        sub_14587b740(v56, v55->f0x30_16);
                    }
                    v55->f0x38_64 = 0;
                    v57 = (void *)v55->f0x18_64;
                    if (v57 != NULL) {
                        sub_14587b740(v57, v55->f0x10_16);
                    }
                    sub_144d9c130(((uint64_t)(v55)));
                continue_b23:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != (uint64_t)v4 * 272 + (uint64_t)v2);
        }
        sub_144fc9930(local_70, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_70);
    }
    return;
}

void *sub_14225b4f0(void)
{
    return *(ptr_u *)&g_1474fa580;
}

void sub_14225b500(struct s_14225b500_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v22, *v23, *v25, *v26, *v28, *v29;
    uint32_t v2, v21;
    uint64_t v3, v24;
    struct s_14225b500_32 *v27;
    uint8_t local_50[16];

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
        v1 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x28_64 = 0;
    v20 = (void *)a1->f0x18_64;
    v21 = a1->f0x10_32;
    if (v21 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v22 = ((char *)(v20)) + 24;
        v23 = v20;
        do {
            v24 = 0;
            v25 = v22;
            do {
                v26 = ((char *)(v23)) + v24;
                if (sub_overflow_s8(0, *(uint8_t *)v26)) goto continue_b46;
                *(uint8_t *)v26 = 128;
                v27 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v25));
                if (v27 == NULL) goto continue_b46;
                v28 = (void *)v27->f0x38_64;
                if (v28 != NULL) {
                    sub_14587b740(v28, v27->f0x30_16);
                }
                v27->f0x38_64 = 0;
                v29 = (void *)v27->f0x18_64;
                if (v29 != NULL) {
                    sub_14587b740(v29, v27->f0x10_16);
                }
                sub_144d9c130(((uint64_t)(v27)));
            continue_b46:
                v24 = v24 + 1;
                v25 = ((char *)(v25)) + 16;
            } while (v24 != 16);
            v23 = ((char *)(v23)) + 272;
            v22 = ((char *)(v22)) + 272;
        } while ((uint64_t)v23 != (uint64_t)v21 * 272 + (uint64_t)v20);
        a1 = ((struct s_140652cf0_32 *)(*(ptr_u *)&local_50[8]));
        v20 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x18_64 = 0;
    return;
}
