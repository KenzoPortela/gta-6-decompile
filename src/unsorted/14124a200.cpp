#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14124a200.h"
#include "unsorted/140003340.h"
#include "unsorted/140057810.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400946a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140283d30.h"
#include "unsorted/14041f4b0.h"
#include "unsorted/14042cb00.h"
#include "unsorted/140447870.h"
#include "unsorted/140458660.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590c90.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d1a1b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1416487f0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141be55b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145282af0.h"
#include "unsorted/145747950.h"
#include "unsorted/14586f520.h"

void sub_14124a200(struct s_14124a200_0 *a1, struct s_14124a340_1 *a2)
{
    struct class_14639cab0 *v1;
    uint64_t v2, v6;
    struct s_14124a200_32 *v3;
    uint16_t v4;
    void *v5;
    struct s_14124a200_33 *v7;
    uint32_t v8, v9;
    struct s_14124a6d0_0 *v10;
    uint128_t local_d8;
    uint8_t local_c0[160];

    v1 = (struct class_14639cab0 *)a1->f0x70_64;
    if (v1 == NULL) {
        local_d8 = *(uint128_u *)(((char *)((void *)a1)) + 72);
        v1 = (struct class_14639cab0 *)sub_14124a370(&local_d8);
        v2 = sub_14124a570(((struct class_1461ac310 *)(a1)));
        v3 = (struct s_14124a200_32 *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = v3->f0x28_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0x20_64;
                v6 = 0;
                for (;;) {
                    v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
                    if (v7 != NULL) {
                        v8 = v7->f0x10_32;
                        if (v8 != (uint32_t)v2) {
                            v6 = v6 + 1;
                            if (v6 < v4) continue;
                        }
                        if (v8 != (uint32_t)v2) break;
                        goto L_14124a24e;
                    }
                    v6 = v6 + 1;
                    if (v6 >= v4) break;
                }
            }
        }
        v1->f0x10_32 = v2;
    L_14124a24e:
        v1->f0x14_32 = v2;
        ((struct class_1461ad080 *)((struct class_1461ad080 *)local_c0))->ctor(0, ((uint64_t)("root")), 0, 1, 6);
        if ((uint8_t)sub_14124a350(a1, v1) != 0) {
            if ((uint8_t)sub_14124a850(((struct class_1461ac310 *)(a1)), v1, (uint32_t)v2) != 0) {
                if ((uint8_t)sub_14124a450(v1, ((struct s_140ea8c90_1 *)(local_c0))) != 0) goto L_b6;
            }
        }
        sub_1416487f0(((struct class_1461ac310 *)(a1)), (uint32_t)v2);
        sub_14586f670(a1);
    L_b6:
        v9 = v1->f0x8_32;
        v1->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            v1->vt->vf0(v1, 1);
        }
    }
    v10 = (struct s_14124a6d0_0 *)v1->f0x30_64;
    if (v10 != NULL) {
        sub_14124a340(v10, a2);
    }
    return;
}

void sub_14124a340(struct s_14124a6d0_0 *a1, struct s_14124a340_1 *a2)
{
    sub_14124a6d0(a1, ((struct s_140590c90_32 *)(a2->f0xc0_64))); return;
}

int8_t sub_14124a350(struct s_14124a350_0 *a1, struct class_14639cab0 *a2)
{
    if (a2 != NULL) {
        if (a1->f0x70_64 == 0) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
            a1->f0x70_64 = (uint64_t)a2;
            return 1;
        }
    }
    return 0;
}

struct class_1461ac360 *sub_14124a370(void *a1)
{
    uint128_t v1;
    struct class_1461ac360 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    v2 = (struct class_1461ac360 *)sub_144f97130(72);
    if (v2 != NULL) {
        local_28 = v1;
        if ((uint64_t)(v1 >> 64) != 0) {
            v3 = (uint64_t)(v1 >> 64) + 12;
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
        ((struct class_1461ac360 *)(v2))->ctor(((struct s_14124a3d0_1 *)(&local_28)));
    }
    return v2;
}

struct class_1461ac360 *class_1461ac360::ctor(struct s_14124a3d0_1 *a2)
{
    struct class_1461ac360 *self = this;
    struct s_14124a3d0_32 *v1, *v2;
    uint32_t v3;
    void *v4;

    *(v256_u *)&self->f0x8_32 = v256(0, 0, 0, 0);
    self->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    self->f0x2a_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->vt = ((struct class_1461ac360_vtbl *)((void *)&g_1461ac360));
    v1 = (struct s_14124a3d0_32 *)a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)self)) + 56) = *(uint128_u *)a2;
    if (v1 != NULL) {
        v1->f0xc_32 = v1->f0xc_32 + 1;
        v2 = (struct s_14124a3d0_32 *)a2->f0x8_64;
        if (v2 != NULL) {
            v3 = v2->f0xc_32;
            v2->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                v4 = (void *)v2->f0x0_64;
                VTCALL(v4, 2)(v2, v4, &g_1461ac360);
            }
        }
    }
    return self;
}

int8_t sub_14124a450(struct class_14639cab0 *a1, struct s_14124a450_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10_32;
    if (a2->f0x94_32 != 1 || a2->f0x98_32 == 6) {
        if ((a2->f0x90_8 & 8) != 0) {
            v2 = sub_145747950(v1);
        } else {
            v2 = sub_14124a4c0(v1);
        }
    } else {
        v2 = sub_14124a4b0(v1);
    }
    ((struct class_14639cab0 *)(a1))->vf43(((void *)(v2)));
    return v2 != 0;
}

uint64_t sub_14124a4b0(uint32_t a1)
{
    return ((uint64_t)(sub_14124a4d0(a1)));
}

uint64_t sub_14124a4c0(uint32_t a1)
{
    return ((uint64_t)(sub_14124a520(a1)));
}

struct class_1461ac4d0 *sub_14124a4d0(uint32_t a1)
{
    struct class_1461ac4d0 *v1;

    v1 = (struct class_1461ac4d0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1461ac4d0 *)(v1))->ctor();
        v1->f0x8_32 = a1;
    }
    return v1;
}

struct class_1461ac4d0 *class_1461ac4d0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1461ac4d0_vtbl *)((void *)&g_1461ac4d0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_1461b1ce0 *sub_14124a520(uint32_t a1)
{
    struct class_1461b1ce0 *v1;

    v1 = (struct class_1461b1ce0 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0xffffffffffffffff;
        v1->vt = ((struct class_1461b1ce0_vtbl *)((void *)&g_1461b1ce0));
        v1->f0x8_32 = a1;
    }
    return v1;
}

int32_t sub_14124a570(struct s_14124a570_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6;
    void *v3;

    v1 = a1->f0x18_32 + 1;
    a1->f0x18_32 = v1;
    v2 = a1->f0x58_32;
    v3 = (void *)a1->f0x60_64;
    v4 = v1;
    v5 = 0xfffffffe;
    for (;;) {
        if (v4 != 0) {
            if ((uint8_t)sub_14124a5d0(v2, v3, v4) == 0) break;
        }
        v6 = a1->f0x18_32 + 1;
        a1->f0x18_32 = v6;
        if (v5 == 1) {
            v4 = v6;
            break;
        }
        v4 = v6;
        v5 = v5 - 1;
    }
    return v4;
}

int8_t sub_14124a5d0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_14124a5e0(a1, a2, a3);
}

int8_t sub_14124a5e0(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = sub_14124a600(a1, a2, a3) != 0;
    return v1;
}

uint64_t sub_14124a600(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a3) goto continue_14124a68f;
                v12 = (v6 << 4) | v11;
                if (v12 != -1) {
                    return *(uint64_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                }
                return 0;
            continue_14124a68f:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_14124a6d0(struct s_14124a6d0_0 *a1, struct s_14124a760_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    struct s_140596d10_0 *v4;
    uint8_t local_48[48];

    v1 = ((char *)((void *)a1)) + 16;
    sub_14124a760(((struct s_14014ede0_33 *)(local_48)), a2);
    if ((void *)v1 != local_48) {
        if ((a1->f0x28_8 & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(v1)), ((struct s_140595c10_1 *)(a1->f0x30_64)));
            a1->f0x20_64 = 0;
        }
        v2 = *(uint32_u *)&local_48[24];
        a1->f0x28_32 = v2;
        v3 = *(uint128_u *)&local_48[32];
        *(uint128_u *)&a1->f0x30_64 = v3;
        if (((uint8_t)v2 & 0x40) != 0) {
            v4 = ((struct s_140596d10_0 *)(*(ptr_u *)&local_48[16]));
            a1->f0x20_64 = (uint64_t)v4;
            sub_140596d10(v4, ((struct s_140596900_2 *)(v1)), ((struct s_140595c10_1 *)((uint64_t)v3)));
        }
    }
    if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
    }
    return (a1->f0x28_8 & 0x8f) != 0;
}

uint128_t sub_14124a760(struct s_14124a760_0 *a1, struct s_14124a760_1 *a2)
{
    uint128_t xmm0;
    uint128_t v1;

    v1 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)a1 = v1;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    if (a2 == NULL) {
        return v1;
    }
    return sub_14124a7a0(((void *)(a2->f0x18_64)), ((uint64_t)(a1)), ((uint64_t)("_root")));
}

uint64_t sub_14124a7a0(void *a1, uint64_t a2, uint64_t a3)
{
    return VCALL(a1, 50)(a1, a2, a3);
}

void class_14663e450::vf50(struct s_14041f4b0_38 *a2, void *a3)
{
    uint32_t v1;
    uint8_t local_38[16];

    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    if ((a2->f0x18_8 & 0x40) != 0) {
        sub_140eaec00(a2, ((struct s_140595c10_1 *)(a2->f0x20_64)));
        a2->f0x10_64 = 0;
    }
    a2->f0x18_32 = 0;
    if ((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_38)), a3) != 0) {
        sub_140596900(this, ((struct s_140596900_1 *)(local_38)), ((struct s_140596900_2 *)(a2)));
    }
    v1 = *(uint32_u *)local_38;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
        }
    }
    return;
}

int8_t sub_14124a850(struct s_14124a850_0 *a1, struct class_14639cab0 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28,
        v29, v32, v48, v49, v50, v51, v52, v56, v58, v59, v60;
    void *v2, *v13, *v26, *v43, *v45, *v46, *v54;
    uint64_t v3, v8, v20, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v47, v53;
    uint8_t v7;
    bool v9;
    uint128_t v14, v55, v57;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[24];

    v1 = a1->f0x58_32;
    v2 = (void *)a1->f0x60_64;
    local_88 = (uint64_t)a2;
    v3 = ((uint64_t)(sub_144eba870(v1, v2, a3)));
    if (v3 != 0) {
        return v3 == 0;
    }
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v1;
    for (;;) {
        v9 = (uint32_t)v8 == 0;
        if (v9) {
            v10 = 0;
        } else {
            v11 = v6 >> 7;
            for (;;) {
                v12 = v11 & (uint32_t)(v8 - 1);
                v13 = ((char *)(v2)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + 16 + (v17 << 4)) == a3) {
                            v18 = (uint32_t)v8 << 4;
                            v19 = v17 | (v12 << 4);
                            if (v19 == v18) {
                                return v3 == 0;
                            }
                            v20 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v20 >> 4) * 272 + ((uint32_t)v20 & 0xf)))) {
                                    return v3 == 0;
                                }
                                if (v18 - 1 != (uint32_t)v20) {
                                    v20 = (uint32_t)(v20 + 1);
                                } else {
                                    break;
                                }
                            }
                            return v3 == 0;
                        }
                        v21 = (v16 - 1) & v16;
                        if (v21 == 0) break;
                        v16 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v22 != 0) break;
                v11 = v12 + 1;
            }
            v23 = a1->f0x5c_32;
            if (v23 != (uint32_t)v8 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v13)) + v24) = v7;
                a1->f0x5c_32 = a1->f0x5c_32 + 1;
                v25 = (v12 << 4) | v24;
                v26 = (void *)a1->f0x60_64;
                v27 = a1->f0x58_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = local_88;
                v31 = ((v28 & 0xf) << 4) + ((uint64_t)v26 + (uint64_t)(v28 >> 4) * 272);
                *(uint32_u *)(v31 + 16) = a3;
                *(uint64_u *)(v31 + 24) = v30;
                break;
            }
            v10 = v23;
        }
        v32 = v10 << 1;
        *(uint64_u *)&local_80[16] = v3;
        *(uint64_u *)&local_80[8] = (uint32_t)v8;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 272;
        local_90 = v39;
        sub_144fc9930(local_80, 0);
        v40 = sub_144d9c140(16, v39);
        sub_144fd9d80(*(uint64_u *)local_80);
        v41 = local_90;
        a1->f0x60_64 = v40;
        a1->f0x58_32 = (uint32_t)(v38 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v40 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 272;
        } while (v41 != v42);
        if (!v9) {
            local_90 = *(uint64_u *)&local_80[8] * 272 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = 0;
                do {
                    v45 = ((char *)(v43)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b15;
                    v46 = (void *)a1->f0x60_64;
                    v47 = (uint64_t)v43 + 16 + (v44 << 4);
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x58_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (v52 >> 7) & v49;
                    v54 = ((char *)(v46)) + v53 * 272;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    if (v56 == 0) {
                        for (;;) {
                            v53 = ((uint32_t)v53 + 1) & v49;
                            v54 = ((char *)(v46)) + v53 * 272;
                            v57 = *(uint128_t *)v54;
                            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v58 != 0) {
                                v59 = v58;
                                break;
                            }
                        }
                    } else {
                        v59 = v56;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(((char *)(v54)) + v60) = (uint8_t)v52 & 0x7f;
                    *(uint128_u *)(((char *)(v54)) + (v60 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b15:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = ((char *)(v43)) + 272;
            } while ((uint64_t)v43 != local_90);
        }
        sub_144fc9930(local_80, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        v8 = a1->f0x58_32;
        v2 = (void *)a1->f0x60_64;
        v3 = *(uint64_u *)&local_80[16];
    }
    return v3 == 0;
}
