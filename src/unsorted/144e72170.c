#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e72170.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400400b0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140051b90.h"
#include "unsorted/14006a130.h"
#include "unsorted/140084350.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/140450730.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145177610.h"

int32_t sub_144e72170(struct s_144e72170_0 *a1, struct s_144e72170_1 *a2, struct s_144e72170_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint128_t xmm3;
    uint8_t v1, v2, v5, v12, v23, v25;
    bool v3, v4, v6, v14, v27, v28;
    uint32_t v7, v9, v10, v11, v15, v31, v32, v33;
    struct s_144e72170_33 *v8;
    uint64_t v13, v16, v24;
    uint128_t v17, v18, v19;
    float v20, v21;
    int32_t v22, v26, v29, v34;
    struct s_144e72170_32 *v30;
    uint8_t local_78[32];

    v1 = a1->f0x30_8;
    v2 = a2->f0x138_8;
    v3 = v1 == 3;
    v4 = v2 == 21;
    v5 = v4 | v3;
    v6 = v2 == 25;
    if (!v6) {
        if (v1 != 2) {
            if (v5 == 0) {
                v7 = (a2->f0x128_32 >> 4) & 7;
                if ((uint8_t)v7 > 3) {
                    return 0xffffffff;
                }
                if ((a2->f0x124_8 & 0x20) == 0) {
                    if (v2 > 17 || !(((uint32_t)0x28410 >> ((uint32_t)v2 & 0x1f)) & 1)) {
                        return v7;
                    }
                    return (a2->f0x12a_8 & 8) != 0 ? 0 : v7;
                }
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
                v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) << 2;
                if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1)) {
                    v10 = v7;
                    return v10;
                }
                if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
                    v11 = a1->f0xa0_32;
                    v12 = a7;
                    if (((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) & v12) != 0) {
                        return v7;
                    }
                }
                v13 = *(uint64_u *)&g_14a02cf00;
                *(uint16_u *)local_78 = 1;
                VCALL(a2, 12)(a2, a1, v13, local_78);
                return ctz32((uint32_t)*(uint16_u *)local_78 & 0x1f);
            }
        }
    }
    v14 = v1 == 2;
    if (v14) {
        v15 = a6;
    } else {
        v15 = 0x3f800000;
    }
    if (v5 != 0) {
        v15 = a5;
    }
    v16 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (v16 != (uint64_t)class_1462e68f0__vf71) {
        ((fn_t)v16)(a1, local_78, a3, v3);
    } else {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_78);
    }
    v17 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = (uint32_t)sub_144e72700(v3, v4, v14, v6, (uint32_t)xmm3, (uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), a3, v15);
    if (v1 != 3) {
        v10 = v22;
        return v10;
    }
    v23 = a8;
    v24 = sub_144e724e0(a1, a2->f0xac8_16);
    v25 = a1->f0x30_8;
    v26 = v22 < 2 ? v22 : 2;
    v27 = (a2->f0x12b_8 & 0x10) != 0;
    v28 = (uint8_t)v24 != 0;
    v29 = v28 ? v26 : (v22 > 3 ? v22 : (v27 ? v26 : v22));
    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
    v31 = ((uint64_t)a1 - v30->f0x0_64) / v30->f0x8_32;
    if (v27 || v28) {
        v32 = v29;
    } else {
        v33 = v31 << 2;
        if ((((uint32_t)1 << ((uint8_t)v33 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v25 << 4)) + ((uint64_t)(v33 >> 5) << 2))) != 0) {
            v32 = v29;
        } else {
            v34 = v29 + a3->f0xd0_32;
            v32 = v34 > 3 ? 4 : v34;
        }
    }
    if (v23 != 0) {
        return v32;
    }
    v32 = (uint8_t)sub_144e724c0(a2, a1->f0x9c_32, (uint8_t)v32);
    return v32;
}

int32_t sub_144e724c0(struct s_144e72600_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e72600(a1, a2);
    return v1 > a3 ? (uint32_t)v1 : (uint32_t)a3;
}

int8_t sub_144e724e0(struct s_144e724e0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((a2 & 0x801) == 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72580(v1) == 0) {
            if ((uint8_t)sub_140051b90(a1->f0x20_64) == 0) {
                return sub_144e72530(v1);
            }
        }
    }
    return 1;
}

int8_t sub_144e72530(uint32_t a1)
{
    return sub_144e72540(a1);
}

int8_t sub_144e72540(uint32_t a1)
{
    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 5) << 1)) == 0xffff) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 80) != 0;
}

int8_t sub_144e72580(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_144e725b0(a1) != 0) {
        v1 = sub_144e52850(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144e725b0(uint32_t a1)
{
    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 14) << 1)) == 0xffff) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 224) != 0;
}

int32_t sub_144e72600(struct s_144e72600_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_144e72600_32 *v1;
    uint32_t v2, v8, v9;
    uint64_t v3;
    struct s_144e72600_33 *v4;
    uint8_t v5, v6, v7;

    v1 = (struct s_144e72600_32 *)sub_144e726b0(a2);
    v2 = (rsi & 0xffffffffffffff00) | 4;
    if (v1 == NULL) {
        return v2;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 280);
    if (v3 != (uint64_t)sub_145177610) {
        v4 = (struct s_144e72600_33 *)((fn_t)v3)(a1);
    } else {
        v4 = (struct s_144e72600_33 *)a1->f0x150_64;
    }
    if (v4 == NULL) {
        return v2;
    }
    v5 = v4->f0x3d_8;
    v6 = v1->f0x3b8_8;
    if (((v5 & 4) | v6) == 0) {
        v7 = 1;
    } else {
        v7 = v6;
    }
    v8 = v4->f0x170_32;
    if ((v5 & 2) == 0) {
        v7 = v7 > 3 ? (uint32_t)v7 : 3;
    }
    v9 = (v5 & 1) == 0 ? (uint32_t)v7 : 4;
    if (v8 != 0) {
        v2 = v9;
    } else if ((uint8_t)v9 > 3) {
        v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 3;
    } else {
        v2 = v9;
    }
    return v2;
}

void *sub_144e726b0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e726b0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 34) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x228_64 + v2->f0x220_64);
        }
    }
    return NULL;
}

int32_t sub_144e72700(uint8_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1;
    float v2, v3, v4, v16, v19, v20, v22, v25, v30, v35, v38;
    uint8_t v5, v6;
    uint32_t v7, v10, v23, v24, v28;
    uint64_t v8, v9, v12, v13, v14, v15, v17, v29, v31, v32, v33, v34, v36;
    uint128_t v11, v26, v39;
    bool v18, v21, v27, v37;

    v1 = (void *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = as_f32(a8);
    v5 = a1 | a2;
    v6 = a4 | a3 | v5;
    if (v6 == a2) {
        if (v6 == 0) {
            return 0;
        }
        v7 = a1 != 0 ? 4 : (a3 != 0 ? 4 : (uint32_t)a2 | 2);
        v8 = v7 - 1;
        if (v5 != 0) {
            v9 = 0;
            v10 = 0;
            do {
                if (v8 == v9) {
                    v11 = 0x3f800000;
                } else {
                    v11 = (uint128_t)as_u32(v4);
                }
                v12 = v9 + 1;
                v10 = v2 > f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), v11, (uint128_t)as_u32(v4))), *(float_u *)(v1 + (v9 << 2) + 192), v3) ? (uint32_t)v12 : v10;
                v9 = v12;
            } while (v7 != v9);
            return v10;
        }
        if (a3 == 0) {
            if (!(1.0f > v4)) {
                v13 = 0;
                v10 = 0;
                do {
                    v14 = v13 + 1;
                    v10 = v2 > f32_fma(*(float_u *)(v1 + (v13 << 2) + 176), v4, v3) ? (uint32_t)v14 : v10;
                    v13 = v14;
                } while (v7 != v13);
                return v10;
            }
            v15 = 0;
            v10 = 0;
            do {
                if (v8 == v15) {
                    v16 = 1.0f;
                } else {
                    v16 = v4;
                }
                v17 = v15 + 1;
                v10 = v2 > f32_fma(v16, *(float_u *)(v1 + (v15 << 2) + 176), v3) ? (uint32_t)v17 : v10;
                v15 = v17;
            } while (v7 != v15);
            return v10;
        }
        v18 = v2 > f32_fma(*(float_u *)(v1 + 144), v4, v3);
        if (v7 == 2) {
            v19 = 1.0f;
        } else {
            v19 = v4;
        }
        if (v7 == 3) {
            v20 = 1.0f;
        } else {
            v20 = v4;
        }
        v21 = 1.0f > v4;
        if (!v21) {
            v19 = v4;
        }
        v22 = f32_fma(v19, *(float_u *)(v1 + 148), v3);
        if (!v21) {
            v20 = v4;
        }
        v23 = v18;
        v24 = 2;
        v25 = f32_fma(v20, *(float_u *)(v1 + 152), v3);
        v26 = 0x3f800000;
        v27 = !(v2 > v22);
    } else {
        v28 = a1 == 0 ? (uint32_t)(((uint64_t)a3 << 1) + 2) : 4;
        v8 = v28 - 1;
        if (v5 != 0) {
            v29 = 0;
            v10 = 0;
            for (;;) {
                if (((1.0f > v4) & (v8 == v29)) != 0) {
                    v30 = 1.0f;
                } else {
                    v30 = v4;
                }
                v31 = v29 + 1;
                v10 = v2 > f32_fma(v30, *(float_u *)(v1 + (v29 << 2) + 192), v3) ? (uint32_t)v31 : v10;
                if (v28 == v31) {
                    return v10;
                }
                v29 = v31;
            }
        }
        if (a3 == 0) {
            if (!(1.0f > v4)) {
                v32 = 0;
                v10 = 0;
                do {
                    v33 = v32 + 1;
                    v10 = v2 > f32_fma(*(float_u *)(v1 + (v32 << 2) + 176), v4, v3) ? (uint32_t)v33 : v10;
                    v32 = v33;
                } while (v28 != v32);
                return v10;
            }
            v34 = 0;
            v10 = 0;
            do {
                if (v8 == v34) {
                    v35 = 1.0f;
                } else {
                    v35 = v4;
                }
                v36 = v34 + 1;
                v10 = v2 > f32_fma(v35, *(float_u *)(v1 + (v34 << 2) + 176), v3) ? (uint32_t)v36 : v10;
                v34 = v36;
            } while (v28 != v34);
            return v10;
        }
        v37 = v2 > f32_fma(*(float_u *)(v1 + 144), v4, v3);
        if (v28 == 2) {
            v38 = 1.0f;
        } else {
            v38 = v4;
        }
        if (!(1.0f > v4)) {
            v38 = v4;
        }
        v23 = v37;
        v24 = 2;
        v25 = f32_fma(*(float_u *)(v1 + 152), v4, v3);
        v26 = 0x3f800000;
        v27 = !(v2 > f32_fma(v38, *(float_u *)(v1 + 148), v3));
    }
    if ((uint32_t)v8 == 3) {
        v39 = v26;
    } else {
        v39 = (uint128_t)as_u32(v4);
    }
    return v2 > f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v26)), v39, (uint128_t)as_u32(v4))), *(float_u *)(v1 + 156), v3) ? 4 : (!(v2 > v25) ? (v27 ? v23 : v24) : 3);
}
