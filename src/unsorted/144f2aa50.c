#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140048420.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400738c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140084350.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140096520.h"
#include "unsorted/1400967e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/140155f70.h"
#include "unsorted/140164480.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14027feb0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1403c9800.h"
#include "unsorted/1403c9ab0.h"
#include "unsorted/14052f390.h"
#include "unsorted/14080cea0.h"
#include "unsorted/1421356c0.h"
#include "unsorted/1423df890.h"
#include "unsorted/1423f4580.h"
#include "unsorted/1425e5a50.h"
#include "unsorted/1425f55e0.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144d9d8d0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f18370.h"
#include "unsorted/144f45f20.h"
#include "unsorted/144f57850.h"
#include "unsorted/1450b28e0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/145647140.h"

void sub_144f2aa50(struct s_144f2aa50_0 *a1)
{
    uint64_t local_2828;

    __chkstk();
    local_2828 = 320;
    sub_144f2b980(a1, &local_2828);
    sub_144f2aaa0(*(uint64_u *)(a1->f0x0_64 + 0x28560), &local_2828);
    sub_144f2aad0(a1, &local_2828);
    return;
}

void sub_144f2aaa0(uint64_t a1, struct s_144f2aaa0_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x4_32;
    v2 = (void *)a2 + 16;
    if (a1 != (uint64_t)sub_144f2ab60) {
        ((fn_t)a1)(v2, v1); return;
    }
    sub_144f2ab60(v2, v1); return;
}

void sub_144f2aad0(void *a1, struct s_144f2aad0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v9;
    uint64_t v4, v6;
    struct s_144f2aad0_32 *v5;
    uint128_t v7;
    bool v8;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)a1 + 0x28578);
        v3 = *(ptr_u *)v2;
        *(ptr_u *)v2 = v3 + ((uint64_t)v1 << 5);
        memcpy(v3, (void *)a2 + 16, (uint64_t)a2->f0x4_32 << 5);
        v4 = a2->f0x4_32;
        do {
            v5 = *(ptr_u *)a1;
            v6 = v5->f0x28588_64 + ((uint64_t)*(uint32_u *)v5->f0x28590_64 << 4);
            v7 = *(uint128_t *)v6;
            v8 = v7 == 0;
            *(uint128_t *)v6 = v8 ? ((uint128_t)v4 << 64) | (uint64_t)v3 : v7;
        } while (((v8 ? 0 : (uint64_t)(v7 >> 64)) | (v8 ? 0 : (uint64_t)v7)) != 0);
        v9 = *(ptr_u *)(*(uint64_u *)a1 + 0x28590);
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    }
    return;
}

void sub_144f2ab60(void *a1, uint32_t a2)
{
    uint128_t v1, v4, v5, v22, v23, v24, v25, v26, v27, v28;
    struct s_144f2ab60_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v16, v17, v19, v20, v21, v29, v31, v33, v34, v40, v41, v42, v43,
        v44, v46, v47, v48;
    uint8_t v11, v45;
    void *v12, *v13, *v15, *v18, *v30;
    struct s_144f2ab60_33 *v14;
    bool v32, v37;
    struct s_144f2ab60_34 *v35;
    uint32_t v36, v38, v39;
    struct s_144f2ab60_35 *v49;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];

    v1 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    local_e8 = sub_144f2b4c0(3);
    v2 = (struct s_144f2ab60_32 *)sub_144f2b4a0();
    v3 = (uint64_t)a2 << 5;
    local_e0 = (uint64_t)a1 + v3;
    if (a2 == 0) {
        sub_1400967e0(a1, local_e0);
        return;
    }
    v4 = v_shuffle32x4(v1, (uint128_t)v2->f0xe4_32, 0, 1, 2, 4);
    v5 = v_shuffle32x4(v1, (uint128_t)v2->f0x11c_32, 0, 1, 2, 4);
    v6 = *(uint64_u *)&g_1498e6420 | *(uint64_u *)&g_1498e6418;
    v7 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    v8 = *(uint64_u *)&g_1498e6428;
    v9 = *(uint64_u *)&g_148fdc4e8;
    local_d8 = v3;
    local_f8 = v8;
    local_100 = v9;
    local_d0 = v6;
    local_f0 = v6 | v7;
    v10 = 0;
    v11 = __clobbered_r9;
    do {
        v12 = a1 + v10;
        v13 = v12 + 12;
        if ((*(uint8_t *)v13 & 1) == 0) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)v12;
        }
        v15 = v12 + 16;
        v16 = *(uint64_u *)v15;
        v17 = v16 >> 8;
        if ((v17 & v8) != 0) {
            v18 = v12 + 24;
            v19 = *(uint64_u *)v18;
            if ((v19 & 0x1e00000000) == 0x600000000) {
                if ((uint8_t)sub_144f2b550(v14, (*(uint64_u *)&g_1498e6410 & v17) != 0, *(uint32_u *)&g_1468b9d64) != 0) {
                    v16 = *(uint64_u *)v15;
                    goto L_b38;
                }
                v19 = *(uint64_u *)v18;
                v11 = __clobbered_r9;
            } else {
                v11 = 0;
            }
            if ((v19 & 0x1c0000000) != 0x100000000) {
                v16 = *(uint64_u *)v15;
                v17 = v16 >> 8;
                goto L_b9;
            }
            v20 = v19 & 0x1e00000000;
            if (v20 != 0x1800000000) {
                if (v20 == 0x800000000) {
                    v16 = *(uint64_u *)v15;
                    v17 = v16 >> 8;
                    goto L_b9;
                }
            } else if ((v14->f0x95_8 & 0x20) != 0) {
                v16 = *(uint64_u *)v15;
                v17 = v16 >> 8;
                goto L_b9;
            }
            if ((v14->f0xb3_8 & 2) != 0) {
                v16 = *(uint64_u *)v15;
                v17 = v16 >> 8;
                goto L_b9;
            }
            v21 = *(uint64_u *)(v14->f0x0_64 + 568);
            if (v21 != (uint64_t)class_1462e68f0__vf71) {
                ((fn_t)v21)(v14, local_c8, 0x100000000);
            } else {
                class_1462e68f0__vf71((struct class_1462e68f0 *)v14, local_c8);
            }
            if ((v14->f0x94_8 & 1) == 0) {
                v22 = v4;
            } else {
                v22 = v5;
            }
            v23 = *(uint128_t *)local_c8;
            v24 = *(uint128_t *)&local_c8[16];
            v16 = *(uint64_u *)v15;
            v25 = v_fmul32x4(v22, v22);
            v26 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v23, v24), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v24, v23), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = __clobbered_r9;
                v17 = v16 >> 8;
                goto L_b9;
            }
        L_b38:
            v29 = local_e8;
            v16 = ((~v8 << 8) | 0xff) & v16;
            *(uint64_u *)v15 = v16;
            v17 = v16 >> 8;
            if ((~v29 & v17) != 0) {
                v11 = __clobbered_r9;
            } else {
                *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
                v11 = __clobbered_r9;
            }
        }
    L_b9:
        if ((v17 & v9) != 0) {
            v11 = 1;
        } else {
            v11 = (v17 & v8) != 0;
        }
        v30 = v12 + 24;
        v31 = *(uint64_u *)v30;
        v32 = v14 == NULL;
        if ((v32 | (((uint8_t)v31 & 4) == 0)) == 0) {
            v14->f0x90_8 = v16;
            v14->f0x94_8 = v14->f0x94_8 & 0xbf;
            v31 = *(uint64_u *)v30;
        }
        v33 = v17 & v7;
        if (v33 == 0 || (v31 & 0x400000000000) == 0) {
            if (!v32) {
                v34 = (v31 >> 33) & 0xf;
                v35 = *(ptr_u *)(g_14abbe7c0 + (v34 << 3));
                v36 = (uint32_t)(((uint64_t)v14 - v35->f0x0_64) / v35->f0x8_32) << 2;
                if ((((local_f0 & v17) != 0) | v11) != 0) {
                    v37 = (local_d0 & v17) != 0;
                    v38 = v36 >> 5;
                    v39 = v36 & 0x1c;
                    v40 = ((uint32_t)v34 << 4) + (uint64_t)g_14ab75fb0;
                    v41 = v38 << 2;
                    v42 = *(uint64_u *)v40 + v41;
                    *(uint32_u *)v42 = *(uint32_u *)v42 | shl32((uint32_t)(v33 != 0), (uint8_t)v39);
                    v9 = local_100;
                    v43 = *(uint64_u *)v40 + v41;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | shl32((uint32_t)v37, (uint8_t)(v39 + 1));
                    v8 = local_f8;
                    v44 = *(uint64_u *)v40 + v41;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | shl32((uint32_t)v11, (uint8_t)(v39 + 2));
                    v45 = v39;
                    v46 = v38;
                    v3 = local_d8;
                } else {
                    v45 = v36 & 0x1c;
                    v46 = v36 >> 5;
                }
                v47 = *(uint64_u *)(g_14ab75fb0 + ((uint32_t)v34 << 4)) + (v46 << 2);
                *(uint32_u *)v47 = *(uint32_u *)v47 | ((uint32_t)8 << (v45 & 0x1f));
                v31 = *(uint64_u *)v30;
                v11 = 176;
            }
            if (!((v31 >> 37) & 1)) goto continue_b5;
            if ((local_f0 & v17) != 0) {
                if (v32) goto continue_b5;
            } else {
                sub_144f2b0e0(local_a8);
                v48 = sub_144f2b390(local_a8, *(uint64_u *)v12, (uint8_t)*(uint32_u *)v13);
                if (v32 || (uint8_t)v48 == 0) {
                    v11 = __clobbered_r9;
                    goto continue_b5;
                }
                v31 = *(uint64_u *)v30;
            }
            sub_144f2b340((uint32_t)(v31 >> 33) & 0xf, v14);
            v11 = __clobbered_r9;
        } else {
            if (!v32) {
                v49 = (struct s_144f2ab60_35 *)sub_1425e64f0(v14->f0x9c_32);
                if (v49 == NULL) {
                    v11 = __clobbered_r9;
                } else {
                    v49->f0x2c_8 = v49->f0x2c_8 | 4;
                    v11 = __clobbered_r9;
                }
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
            v8 = local_f8;
            v9 = local_100;
        }
    continue_b5:
        v10 = v10 + 32;
    } while (v3 != v10);
    sub_1400967e0(a1, local_e0);
    return;
}

uint128_t sub_144f2b0e0(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)&g_14a02cf70;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return v1;
}

void *class_1462e68f0__vf71(struct class_1462e68f0 *self, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v4;

    v1 = (uint64_t)self->vt->vf70;
    if (v1 != (uint64_t)class_1462e6510__vf70) {
        if (v1 != (uint64_t)class_1462e68f0__vf70) {
            ((fn_t)v1)(self, a2);
        } else {
            class_1462e68f0__vf70(self, a2);
        }
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)self, a2);
    }
    v2 = *(uint128_t *)((void *)self + 64);
    v3 = *(uint128_t *)((void *)self + 112);
    v4 = a2 + 16;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)((void *)self + 80);
    v7 = *(uint128_t *)((void *)self + 96);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = *(uint128_t *)a2;
    v10 = v_fmul32x4(v_fadd32x4(v5, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fmul32x4(v_fsub32x4(v5, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = (uint32_t)v10;
    v13 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3))));
    v14 = (uint32_t)v11;
    v15 = v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)a2 = v_fsub32x4(v13, v15);
    *(uint128_t *)v4 = v_fadd32x4(v13, v15);
    return a2;
}

void *class_1462e68f0__vf70(struct class_1462e68f0 *self, void *a2)
{
    void *v1;

    v1 = (void *)self->f0x20_64;
    *(uint128_t *)a2 = *(uint128_t *)(v1 + 48);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)(v1 + 64);
    return a2;
}

void *class_1462e6510__vf70(struct class_1462e6510 *self, void *a2)
{
    uint64_t v1;

    v1 = sub_144f2b2d0(self->f0x9c_32);
    if (v1 == 0) {
        class_1462e68f0__vf70((struct class_1462e68f0 *)self, a2);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 32);
        *(uint128_t *)(a2 + 16) = *(uint128_t *)(v1 + 48);
    }
    return a2;
}

void *sub_144f2b2d0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3fa + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_144f2b340(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8];

    local_10 = 0x100000001;
    local_8 = (uint64_t)a2;
    v1 = (uint64_t)a1 * 40;
    sub_140096520(g_1499f6fd0 + v1, &local_8, ret_addr, (void *)&g_1499f6fe0 + v1);
    return;
}

int8_t sub_144f2b390(void *a1, struct s_144f2b390_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint16_t v2, v5;
    uint64_t v3;
    float v4, v7;
    uint128_t v6, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    if ((a3 & 1) == 0) {
        v1 = 1;
    } else {
        v1 = a2 == NULL;
    }
    if (v1 != 0 || (a2->f0x35_8 & 1) == 0) {
        return 0;
    }
    v2 = a2->f0xc6_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint64_u *)(a2->f0x0_64 + 528);
    if (v3 != (uint64_t)class_1462e68f0__vf66) {
        if (v3 != (uint64_t)class_14646fb50__vf66) {
            v4 = as_f32((uint32_t)((fn_t)v3)(a2));
            v5 = a2->f0xc6_16;
        } else {
            v4 = as_f32((uint32_t)class_14646fb50__vf66((struct class_14646fb50 *)a2));
            v5 = v2;
        }
    } else {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v6);
        v5 = v2;
        v4 = as_f32((uint32_t)v6);
    }
    v7 = v4 + (float)(int32_t)(uint32_t)v5;
    if (v7 > 0.0f) {
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v8 = v_fsub32x4(local_38, *(uint128_u *)a1);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        return v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    return 0;
}

struct s_144f2b490_16 *class_1462e68f0__vf66(struct class_1462e68f0 *self)
{
    return (struct s_144f2b490_16 *)self->f0x20_64;
}

uint64_t sub_144f2b4a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148527dc8;
    if (v1 != 0) {
        return sub_144db8000(v1);
    }
    return (uint64_t)&g_146ade5c0;
}

uint64_t sub_144f2b4c0(uint32_t a1)
{
    return *(uint64_u *)(g_14765f5e0 + ((uint64_t)a1 << 4));
}

uint128_t class_14646fb50__vf66(struct class_14646fb50 *self)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = v_fsub32x4(*(uint128_t *)((void *)self + 288), *(uint128_u *)((void *)self + 272));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.5f * f32_fma(f32_fma(v5 * v5 * as_f32((uint32_t)v4), -0.5f, 0.5f), v5, v5)), 0, 32);
}

int32_t sub_144f2b550(struct s_144f2b550_0 *a1, uint8_t a2, uint128_t a3)
{
    uint64_t v1, v13, v15, v20;
    uint32_t v2, v5, v8, v12, v14, v18;
    struct s_144f2b550_32 *v3;
    uint128_t v4, v6, v24, v25, v26, v27, v28, v29;
    bool v7;
    struct s_144f2b550_33 *v9;
    struct s_144f2b550_34 *v10;
    struct s_144f2b550_41 *v11;
    struct s_144f2b550_35 *v16;
    struct s_144f2b550_36 *v17;
    void *v19;
    struct s_144f2b550_37 *v21;
    struct s_144f2b550_38 *v22;
    struct s_144f2b550_40 *v23;
    uint32_t local_ec;
    uint128_t local_e8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a2 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0xa0_32;
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_e8);
    v3 = *(ptr_u *)&g_14a02cf00;
    sub_1451a1110(&local_cc);
    v4 = *(uint128_u *)((void *)v3 + 256) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = local_cc;
    v6 = *(uint128_t *)(v3->f0x7b0_64 + 48);
    v7 = v2 != v5;
    if (v7) {
        if ((uint8_t)sub_140096e60(v2) != 0) {
            v8 = v2 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v8) != 0) {
                v9 = (struct s_144f2b550_33 *)sub_144f57850(v2);
                if (v9 != NULL) {
                    v10 = (struct s_144f2b550_34 *)v9->f0x190_64;
                    if (v10 != NULL) {
                        if (((v2 > 0xfffbffff) | (((uint8_t)(v2 >> 16) & 1) == 0)) == 0) {
                            sub_144d9d8d0((uint16_t)v8, &local_d0);
                            v11 = *(ptr_u *)(v9->f0x138_64 + ((uint64_t)local_d0 << 3));
                            local_98 = local_e8;
                            v1 = (uint32_t)sub_144f2b8c0(&local_98, v11->f0x7a_16);
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v12 = (int16_t)v10->f0xf0_16;
                        sub_144d9d8a0((uint16_t)v8, &local_ec);
                        if ((uint8_t)sub_144f2b960(v12, local_ec) == 0) {
                            v1 = 0;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        sub_144d9d8a0((uint16_t)v8, &local_ec);
                        v13 = (uint64_t)local_ec * 80;
                        v14 = *(uint32_u *)(v9->f0x118_64 + v13 + 44);
                        if (v14 == 0) {
                            v1 = ((uint64_t)&local_ec & 0xffffffffffffff00) | 1;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v15 = 1;
                        v1 = 0;
                        for (;;) {
                            v16 = *(ptr_u *)(v9->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v9->f0x118_64 + v13 + 48) + (v15 << 2) - 4) << 3));
                            local_b8 = local_e8;
                            if ((uint8_t)sub_144f2b8c0(&local_b8, v16->f0x7a_16) == 0) {
                                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                            }
                            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v15 >= v14);
                            if (v15 != v14) {
                                v15 = v15 + 1;
                            } else {
                                break;
                            }
                        }
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                }
            }
            v17 = (struct s_144f2b550_36 *)sub_144f57850(v5);
            v18 = v17->f0x124_32;
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (v18 == 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v19 = (void *)v17->f0x128_64;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + v20);
                if (v21 == NULL) goto continue_b26;
                if ((v21->f0x128_8 & 2) == 0 || v21->f0x118_64 == 0) {
                    v22 = (struct s_144f2b550_38 *)v21->f0x110_64;
                    v23 = *(ptr_u *)(v22->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v22->f0x118_64 + 48) + ((uint64_t)v21->f0x120_32 << 2)) << 3));
                    local_c8 = local_e8;
                    if ((uint8_t)sub_144f2b8c0(&local_c8, v23->f0x7a_16) == 0) {
                        v1 = 0;
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                }
            continue_b26:
                v20 = v20 + 8;
            } while ((uint64_t)v18 << 3 != v20);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v24 = local_e8;
    v25 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v24, v6)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
        a3 = 0x41700000;
    }
    if (v7) {
        a3 = 0x41700000;
    }
    v27 = v_fsub32x4(v6, v24);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)a3) * as_f32((uint32_t)a3));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_144f2b8c0(void *a1, uint16_t a2)
{
    uint64_t v1, v7;
    float v2, v3;
    uint128_t v4, v5, v6;
    uint8_t local_28[16];

    v1 = sub_144f2b940(local_28, a2);
    v2 = *(float_u *)&local_28[12];
    if (v2 != 3.4028235e38f) {
        v3 = 15.0f - v2;
        v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = (uint32_t)(v_fcmp_ole32x4(insert128(0x41700000, as_u32(v3), 0, 32), 0) | v_fcmp_olt32x4(insert128(0x41700000, as_u32(v3 * v3), 0, 32), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    } else {
        v7 = (v1 & 0xffffffffffffff00) | 1;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int32_t sub_144f2b940(void *a1, uint16_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a2 << 4;
    *(uint128_t *)a1 = *(uint128_t *)(g_14758aec0 + v1);
    return v1;
}

int8_t sub_144f2b960(int32_t a1, int32_t a2)
{
    return *(uint8_t *)(g_14758a029 + (int64_t)a1 * 31 + a2);
}

void sub_144f2b980(struct s_144f2b980_0 *a1, struct s_144f2da60_1 *a2)
{
    uint32_t v1, v2, v5, v108, v111, v112, v211;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v42, v44, v45, v46, v47, v49,
        v50, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v64, v65, v66, v67, v69, v70, v71, v72,
        v74, v75, v76, v77, v79, v80, v81, v82, v84, v85, v86, v87, v89, v90, v91, v92, v94, v95, v96,
        v97, v99, v100, v101, v102, v104, v105, v106, v109, v110, v113, v114, v115, v116, v117, v119,
        v120, v121, v122, v123, v125, v126, v127, v128, v130, v131, v132, v133, v134, v136, v137, v138,
        v139, v141, v142, v143, v144, v146, v147, v148, v149, v151, v152, v153, v154, v156, v157, v158,
        v159, v161, v162, v163, v164, v166, v167, v168, v169, v171, v172, v173, v174, v176, v177, v178,
        v179, v181, v182, v183, v184, v186, v187, v188, v189, v191, v192, v193, v194, v196, v197, v198,
        v199, v201, v202, v203, v204, v206, v207, v208, v210;
    bool v11, v17, v22, v28, v33, v38, v43, v48, v53, v58, v63, v68, v73, v78, v83, v88, v93, v98, v103,
        v107, v118, v124, v129, v135, v140, v145, v150, v155, v160, v165, v170, v175, v180, v185, v190,
        v195, v200, v205, v209;
    struct s_144f2b980_32 *v212;
    uint32_t local_15a7c;
    uint8_t local_15a78[200];
    uint8_t local_159a8[200];
    uint8_t local_158d8[144];
    uint8_t local_15848[88072];

    __chkstk();
    a1->f0x200_64 = (uint64_t)local_15848;
    a1->f0x208_64 = 0x15800;
    sub_144f2d1c0(a1);
    v1 = a1->f0x1e8_32;
    *(v256_u *)&local_15a78[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_15a78[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_15a78[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_15a78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_15a78 = v256(0, 0, 0, 0);
    local_15a7c = v1;
    v2 = v1 + 3;
    v3 = a1->f0x200_64;
    v4 = a1->f0x208_64;
    v5 = v2 & 0xfffffffc;
    v6 = v5 << 3;
    v7 = (v3 + 7) & 0xfffffffffffffff8;
    v8 = v7 - v3;
    v9 = v4 - v8;
    v10 = v9 - v6;
    v11 = v8 + v6 > v4;
    if (v11 || v9 < v6) {
        if (v11) {
            v7 = 0;
            v10 = v4;
            goto L_b3;
        }
        a1->f0x200_64 = v7;
        a1->f0x208_64 = v9;
        if (v9 < v6) {
            v3 = v7;
            v10 = v9;
            v7 = 0;
            goto L_b3;
        }
    }
    v3 = v7 + v6;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v10;
L_b3:
    *(uint64_u *)&local_15a78[8] = v7;
    v12 = (v3 + 15) & 0xfffffffffffffff0;
    v13 = (v2 << 2) & 0xfffffff0;
    v14 = v12 - v3;
    v15 = v10 - v14;
    v16 = v15 - v13;
    v17 = v14 + v13 > v10;
    if (v17 || v15 < v13) {
        if (v17) {
            v16 = v10;
            v12 = 0;
            goto L_b6;
        }
        a1->f0x200_64 = v12;
        a1->f0x208_64 = v15;
        if (v15 < v13) {
            v3 = v12;
            v16 = v15;
            v12 = 0;
            goto L_b6;
        }
    }
    v3 = v12 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v16;
L_b6:
    *(uint64_u *)&local_15a78[16] = v12;
    v18 = (v3 + 15) & 0xfffffffffffffff0;
    v19 = v18 - v3;
    v20 = v16 - v19;
    v21 = v20 - v13;
    v22 = v19 + v13 > v16;
    if (v22 || v20 < v13) {
        if (v22) {
            v21 = v16;
            v18 = 0;
            goto L_b9;
        }
        a1->f0x200_64 = v18;
        a1->f0x208_64 = v20;
        if (v20 < v13) {
            v3 = v18;
            v21 = v20;
            v18 = 0;
            goto L_b9;
        }
    }
    v3 = v18 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v21;
L_b9:
    v23 = v5 << 2;
    *(uint64_u *)&local_15a78[24] = v18;
    v24 = (v3 + 15) & 0xfffffffffffffff0;
    v25 = v24 - v3;
    v26 = v21 - v25;
    v27 = v26 - v23;
    v28 = v25 + v23 > v21;
    if (v28 || v26 < v23) {
        if (v28) {
            v27 = v21;
            v24 = 0;
            goto L_b12;
        }
        a1->f0x200_64 = v24;
        a1->f0x208_64 = v26;
        if (v26 < v23) {
            v3 = v24;
            v27 = v26;
            v24 = 0;
            goto L_b12;
        }
    }
    v3 = v24 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v27;
L_b12:
    *(uint64_u *)&local_15a78[32] = v24;
    v29 = (v3 + 15) & 0xfffffffffffffff0;
    v30 = v29 - v3;
    v31 = v27 - v30;
    v32 = v31 - v23;
    v33 = v30 + v23 > v27;
    if (v33 || v31 < v23) {
        if (v33) {
            v32 = v27;
            v29 = 0;
            goto L_b15;
        }
        a1->f0x200_64 = v29;
        a1->f0x208_64 = v31;
        if (v31 < v23) {
            v3 = v29;
            v32 = v31;
            v29 = 0;
            goto L_b15;
        }
    }
    v3 = v29 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v32;
L_b15:
    *(uint64_u *)&local_15a78[40] = v29;
    v34 = (v3 + 15) & 0xfffffffffffffff0;
    v35 = v34 - v3;
    v36 = v32 - v35;
    v37 = v36 - v13;
    v38 = v35 + v13 > v32;
    if (v38 || v36 < v13) {
        if (v38) {
            v37 = v32;
            v34 = 0;
            goto L_b18;
        }
        a1->f0x200_64 = v34;
        a1->f0x208_64 = v36;
        if (v36 < v13) {
            v3 = v34;
            v37 = v36;
            v34 = 0;
            goto L_b18;
        }
    }
    v3 = v34 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v37;
L_b18:
    *(uint64_u *)&local_15a78[48] = v34;
    v39 = (v3 + 15) & 0xfffffffffffffff0;
    v40 = v39 - v3;
    v41 = v37 - v40;
    v42 = v41 - v13;
    v43 = v40 + v13 > v37;
    if (v43 || v41 < v13) {
        if (v43) {
            v42 = v37;
            v39 = 0;
            goto L_b21;
        }
        a1->f0x200_64 = v39;
        a1->f0x208_64 = v41;
        if (v41 < v13) {
            v3 = v39;
            v42 = v41;
            v39 = 0;
            goto L_b21;
        }
    }
    v3 = v39 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v42;
L_b21:
    *(uint64_u *)&local_15a78[56] = v39;
    v44 = (v3 + 15) & 0xfffffffffffffff0;
    v45 = v44 - v3;
    v46 = v42 - v45;
    v47 = v46 - v13;
    v48 = v45 + v13 > v42;
    if (v48 || v46 < v13) {
        if (v48) {
            v47 = v42;
            v44 = 0;
            goto L_b24;
        }
        a1->f0x200_64 = v44;
        a1->f0x208_64 = v46;
        if (v46 < v13) {
            v3 = v44;
            v47 = v46;
            v44 = 0;
            goto L_b24;
        }
    }
    v3 = v44 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v47;
L_b24:
    *(uint64_u *)&local_15a78[64] = v44;
    v49 = (v3 + 15) & 0xfffffffffffffff0;
    v50 = v49 - v3;
    v51 = v47 - v50;
    v52 = v51 - v13;
    v53 = v50 + v13 > v47;
    if (v53 || v51 < v13) {
        if (v53) {
            v52 = v47;
            v49 = 0;
            goto L_b27;
        }
        a1->f0x200_64 = v49;
        a1->f0x208_64 = v51;
        if (v51 < v13) {
            v3 = v49;
            v52 = v51;
            v49 = 0;
            goto L_b27;
        }
    }
    v3 = v49 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v52;
L_b27:
    *(uint64_u *)&local_15a78[72] = v49;
    v54 = (v3 + 15) & 0xfffffffffffffff0;
    v55 = v54 - v3;
    v56 = v52 - v55;
    v57 = v56 - v13;
    v58 = v55 + v13 > v52;
    if (v58 || v56 < v13) {
        if (v58) {
            v57 = v52;
            v54 = 0;
            goto L_b30;
        }
        a1->f0x200_64 = v54;
        a1->f0x208_64 = v56;
        if (v56 < v13) {
            v3 = v54;
            v57 = v56;
            v54 = 0;
            goto L_b30;
        }
    }
    v3 = v54 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v57;
L_b30:
    *(uint64_u *)&local_15a78[80] = v54;
    v59 = (v3 + 15) & 0xfffffffffffffff0;
    v60 = v59 - v3;
    v61 = v57 - v60;
    v62 = v61 - v13;
    v63 = v60 + v13 > v57;
    if (v63 || v61 < v13) {
        if (v63) {
            v59 = 0;
            v62 = v57;
            goto L_b33;
        }
        a1->f0x200_64 = v59;
        a1->f0x208_64 = v61;
        if (v61 < v13) {
            v3 = v59;
            v62 = v61;
            v59 = 0;
            goto L_b33;
        }
    }
    v3 = v59 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v62;
L_b33:
    *(uint64_u *)&local_15a78[88] = v59;
    v64 = (v3 + 15) & 0xfffffffffffffff0;
    v65 = v64 - v3;
    v66 = v62 - v65;
    v67 = v66 - v13;
    v68 = v65 + v13 > v62;
    if (v68 || v66 < v13) {
        if (v68) {
            v67 = v62;
            v64 = 0;
            goto L_b36;
        }
        a1->f0x200_64 = v64;
        a1->f0x208_64 = v66;
        if (v66 < v13) {
            v3 = v64;
            v67 = v66;
            v64 = 0;
            goto L_b36;
        }
    }
    v3 = v64 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v67;
L_b36:
    *(uint64_u *)&local_15a78[96] = v64;
    v69 = (v3 + 15) & 0xfffffffffffffff0;
    v70 = v69 - v3;
    v71 = v67 - v70;
    v72 = v71 - v13;
    v73 = v70 + v13 > v67;
    if (v73 || v71 < v13) {
        if (v73) {
            v69 = 0;
            v72 = v67;
            goto L_b39;
        }
        a1->f0x200_64 = v69;
        a1->f0x208_64 = v71;
        if (v71 < v13) {
            v3 = v69;
            v69 = 0;
            v72 = v71;
            goto L_b39;
        }
    }
    v3 = v69 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v72;
L_b39:
    *(uint64_u *)&local_15a78[104] = v69;
    *(uint64_u *)&local_15a78[128] = 0;
    v74 = (v3 + 15) & 0xfffffffffffffff0;
    *(uint128_u *)&local_15a78[112] = 0;
    v75 = v74 - v3;
    v76 = v72 - v75;
    v77 = v76 - v13;
    v78 = v75 + v13 > v72;
    if (v78 || v76 < v13) {
        if (v78) {
            v77 = v72;
            v74 = 0;
            goto L_b42;
        }
        a1->f0x200_64 = v74;
        a1->f0x208_64 = v76;
        if (v76 < v13) {
            v3 = v74;
            v77 = v76;
            v74 = 0;
            goto L_b42;
        }
    }
    v3 = v74 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v77;
L_b42:
    *(uint64_u *)&local_15a78[136] = v74;
    v79 = (v3 + 15) & 0xfffffffffffffff0;
    v80 = v79 - v3;
    v81 = v77 - v80;
    v82 = v81 - v13;
    v83 = v80 + v13 > v77;
    if (v83 || v81 < v13) {
        if (v83) {
            v79 = 0;
            v82 = v77;
            goto L_b45;
        }
        a1->f0x200_64 = v79;
        a1->f0x208_64 = v81;
        if (v81 < v13) {
            v3 = v79;
            v79 = 0;
            v82 = v81;
            goto L_b45;
        }
    }
    v3 = v79 + v13;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v82;
L_b45:
    *(uint64_u *)&local_15a78[144] = v79;
    v84 = (v3 + 15) & 0xfffffffffffffff0;
    v85 = v84 - v3;
    v86 = v82 - v85;
    v87 = v86 - v23;
    v88 = v85 + v23 > v82;
    if (v88 || v86 < v23) {
        if (v88) {
            v87 = v82;
            v84 = 0;
            goto L_b48;
        }
        a1->f0x200_64 = v84;
        a1->f0x208_64 = v86;
        if (v86 < v23) {
            v3 = v84;
            v87 = v86;
            v84 = 0;
            goto L_b48;
        }
    }
    v3 = v84 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v87;
L_b48:
    *(uint64_u *)&local_15a78[152] = v84;
    v89 = (v3 + 15) & 0xfffffffffffffff0;
    v90 = v89 - v3;
    v91 = v87 - v90;
    v92 = v91 - v23;
    v93 = v90 + v23 > v87;
    if (v93 || v91 < v23) {
        if (v93) {
            v92 = v87;
            v89 = 0;
            goto L_b51;
        }
        a1->f0x200_64 = v89;
        a1->f0x208_64 = v91;
        if (v91 < v23) {
            v3 = v89;
            v92 = v91;
            v89 = 0;
            goto L_b51;
        }
    }
    v3 = v89 + v23;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v92;
L_b51:
    *(uint64_u *)&local_15a78[160] = v89;
    v94 = (v3 + 31) & 0xffffffffffffffe0;
    v95 = v94 - v3;
    v96 = v92 - v95;
    v97 = v96 - v6;
    v98 = v95 + v6 > v92;
    if (v98 || v96 < v6) {
        if (v98) {
            v97 = v92;
            v94 = 0;
            goto L_b54;
        }
        a1->f0x200_64 = v94;
        a1->f0x208_64 = v96;
        if (v96 < v6) {
            v3 = v94;
            v97 = v96;
            v94 = 0;
            goto L_b54;
        }
    }
    v3 = v94 + v6;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v97;
L_b54:
    *(uint64_u *)&local_15a78[168] = v94;
    v99 = (v3 + 31) & 0xffffffffffffffe0;
    v100 = v99 - v3;
    v101 = v97 - v100;
    v102 = v101 - v6;
    v103 = v100 + v6 > v97;
    if (v103 || v101 < v6) {
        if (v103) {
            v102 = v97;
            v99 = 0;
            goto L_b57;
        }
        a1->f0x200_64 = v99;
        a1->f0x208_64 = v101;
        if (v101 < v6) {
            v3 = v99;
            v102 = v101;
            v99 = 0;
            goto L_b57;
        }
    }
    v3 = v99 + v6;
    a1->f0x200_64 = v3;
    a1->f0x208_64 = v102;
L_b57:
    *(uint64_u *)&local_15a78[176] = v99;
    v104 = (v3 + 15) & 0xfffffffffffffff0;
    v105 = v104 - v3;
    v106 = v102 - v105;
    v107 = v105 + v23 > v102;
    if (v107 || v106 < v23) {
        if (!v107) {
            a1->f0x200_64 = v104;
            a1->f0x208_64 = v106;
            if (v106 >= v23) goto L_144f2c0a3;
        }
        v104 = 0;
        goto L_b60;
    }
L_144f2c0a3:
    a1->f0x200_64 = v104 + v23;
    a1->f0x208_64 = v106 - v23;
L_b60:
    *(uint64_u *)&local_15a78[184] = v104;
    *(uint64_u *)&local_15a78[192] = 0;
    sub_144f2ea90(a1, local_15a78, a1->f0x1e0_64, &local_15a7c);
    v108 = local_15a7c;
    *(v256_u *)&local_159a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_159a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_159a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_159a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_159a8 = v256(0, 0, 0, 0);
    v109 = a1->f0x200_64;
    v110 = a1->f0x208_64;
    v111 = v108 + 3;
    v112 = v111 & 0xfffffffc;
    v113 = (v109 + 7) & 0xfffffffffffffff8;
    v114 = v112 << 3;
    v115 = v113 - v109;
    v116 = v110 - v115;
    v117 = v116 - v114;
    v118 = v115 + v114 > v110;
    if (v118 || v116 < v114) {
        if (v118) {
            v113 = 0;
            v117 = v110;
            goto L_b63;
        }
        a1->f0x200_64 = v113;
        a1->f0x208_64 = v116;
        if (v116 < v114) {
            v109 = v113;
            v117 = v116;
            v113 = 0;
            goto L_b63;
        }
    }
    v109 = v113 + v114;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v117;
L_b63:
    *(uint64_u *)&local_159a8[8] = v113;
    v119 = (v109 + 15) & 0xfffffffffffffff0;
    v120 = (v111 << 2) & 0xfffffff0;
    v121 = v119 - v109;
    v122 = v117 - v121;
    v123 = v122 - v120;
    v124 = v121 + v120 > v117;
    if (v124 || v122 < v120) {
        if (v124) {
            v123 = v117;
            v119 = 0;
            goto L_b66;
        }
        a1->f0x200_64 = v119;
        a1->f0x208_64 = v122;
        if (v122 < v120) {
            v109 = v119;
            v123 = v122;
            v119 = 0;
            goto L_b66;
        }
    }
    v109 = v119 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v123;
L_b66:
    *(uint64_u *)&local_159a8[16] = v119;
    v125 = (v109 + 15) & 0xfffffffffffffff0;
    v126 = v125 - v109;
    v127 = v123 - v126;
    v128 = v127 - v120;
    v129 = v126 + v120 > v123;
    if (v129 || v127 < v120) {
        if (v129) {
            v128 = v123;
            v125 = 0;
            goto L_b69;
        }
        a1->f0x200_64 = v125;
        a1->f0x208_64 = v127;
        if (v127 < v120) {
            v109 = v125;
            v128 = v127;
            v125 = 0;
            goto L_b69;
        }
    }
    v109 = v125 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v128;
L_b69:
    v130 = v112 << 2;
    *(uint64_u *)&local_159a8[24] = v125;
    v131 = (v109 + 15) & 0xfffffffffffffff0;
    v132 = v131 - v109;
    v133 = v128 - v132;
    v134 = v133 - v130;
    v135 = v132 + v130 > v128;
    if (v135 || v133 < v130) {
        if (v135) {
            v134 = v128;
            v131 = 0;
            goto L_b72;
        }
        a1->f0x200_64 = v131;
        a1->f0x208_64 = v133;
        if (v133 < v130) {
            v109 = v131;
            v134 = v133;
            v131 = 0;
            goto L_b72;
        }
    }
    v109 = v131 + v130;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v134;
L_b72:
    *(uint64_u *)&local_159a8[32] = v131;
    v136 = (v109 + 15) & 0xfffffffffffffff0;
    v137 = v136 - v109;
    v138 = v134 - v137;
    v139 = v138 - v130;
    v140 = v137 + v130 > v134;
    if (v140 || v138 < v130) {
        if (v140) {
            v139 = v134;
            v136 = 0;
            goto L_b75;
        }
        a1->f0x200_64 = v136;
        a1->f0x208_64 = v138;
        if (v138 < v130) {
            v109 = v136;
            v139 = v138;
            v136 = 0;
            goto L_b75;
        }
    }
    v109 = v136 + v130;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v139;
L_b75:
    *(uint64_u *)&local_159a8[40] = v136;
    v141 = (v109 + 15) & 0xfffffffffffffff0;
    v142 = v141 - v109;
    v143 = v139 - v142;
    v144 = v143 - v120;
    v145 = v142 + v120 > v139;
    if (v145 || v143 < v120) {
        if (v145) {
            v144 = v139;
            v141 = 0;
            goto L_b78;
        }
        a1->f0x200_64 = v141;
        a1->f0x208_64 = v143;
        if (v143 < v120) {
            v109 = v141;
            v144 = v143;
            v141 = 0;
            goto L_b78;
        }
    }
    v109 = v141 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v144;
L_b78:
    *(uint64_u *)&local_159a8[48] = v141;
    v146 = (v109 + 15) & 0xfffffffffffffff0;
    v147 = v146 - v109;
    v148 = v144 - v147;
    v149 = v148 - v120;
    v150 = v147 + v120 > v144;
    if (v150 || v148 < v120) {
        if (v150) {
            v149 = v144;
            v146 = 0;
            goto L_b81;
        }
        a1->f0x200_64 = v146;
        a1->f0x208_64 = v148;
        if (v148 < v120) {
            v109 = v146;
            v149 = v148;
            v146 = 0;
            goto L_b81;
        }
    }
    v109 = v146 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v149;
L_b81:
    *(uint64_u *)&local_159a8[56] = v146;
    v151 = (v109 + 15) & 0xfffffffffffffff0;
    v152 = v151 - v109;
    v153 = v149 - v152;
    v154 = v153 - v120;
    v155 = v152 + v120 > v149;
    if (v155 || v153 < v120) {
        if (v155) {
            v154 = v149;
            v151 = 0;
            goto L_b84;
        }
        a1->f0x200_64 = v151;
        a1->f0x208_64 = v153;
        if (v153 < v120) {
            v109 = v151;
            v154 = v153;
            v151 = 0;
            goto L_b84;
        }
    }
    v109 = v151 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v154;
L_b84:
    *(uint64_u *)&local_159a8[64] = v151;
    v156 = (v109 + 15) & 0xfffffffffffffff0;
    v157 = v156 - v109;
    v158 = v154 - v157;
    v159 = v158 - v120;
    v160 = v157 + v120 > v154;
    if (v160 || v158 < v120) {
        if (v160) {
            v159 = v154;
            v156 = 0;
            goto L_b87;
        }
        a1->f0x200_64 = v156;
        a1->f0x208_64 = v158;
        if (v158 < v120) {
            v109 = v156;
            v159 = v158;
            v156 = 0;
            goto L_b87;
        }
    }
    v109 = v156 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v159;
L_b87:
    *(uint64_u *)&local_159a8[72] = v156;
    v161 = (v109 + 15) & 0xfffffffffffffff0;
    v162 = v161 - v109;
    v163 = v159 - v162;
    v164 = v163 - v120;
    v165 = v162 + v120 > v159;
    if (v165 || v163 < v120) {
        if (v165) {
            v164 = v159;
            v161 = 0;
            goto L_b90;
        }
        a1->f0x200_64 = v161;
        a1->f0x208_64 = v163;
        if (v163 < v120) {
            v109 = v161;
            v164 = v163;
            v161 = 0;
            goto L_b90;
        }
    }
    v109 = v161 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v164;
L_b90:
    *(uint64_u *)&local_159a8[80] = v161;
    v166 = (v109 + 15) & 0xfffffffffffffff0;
    v167 = v166 - v109;
    v168 = v164 - v167;
    v169 = v168 - v120;
    v170 = v167 + v120 > v164;
    if (v170 || v168 < v120) {
        if (v170) {
            v166 = 0;
            v169 = v164;
            goto L_b93;
        }
        a1->f0x200_64 = v166;
        a1->f0x208_64 = v168;
        if (v168 < v120) {
            v109 = v166;
            v169 = v168;
            v166 = 0;
            goto L_b93;
        }
    }
    v109 = v166 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v169;
L_b93:
    *(uint64_u *)&local_159a8[88] = v166;
    v171 = (v109 + 15) & 0xfffffffffffffff0;
    v172 = v171 - v109;
    v173 = v169 - v172;
    v174 = v173 - v120;
    v175 = v172 + v120 > v169;
    if (v175 || v173 < v120) {
        if (v175) {
            v174 = v169;
            v171 = 0;
            goto L_b96;
        }
        a1->f0x200_64 = v171;
        a1->f0x208_64 = v173;
        if (v173 < v120) {
            v109 = v171;
            v174 = v173;
            v171 = 0;
            goto L_b96;
        }
    }
    v109 = v171 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v174;
L_b96:
    *(uint64_u *)&local_159a8[96] = v171;
    v176 = (v109 + 15) & 0xfffffffffffffff0;
    v177 = v176 - v109;
    v178 = v174 - v177;
    v179 = v178 - v120;
    v180 = v177 + v120 > v174;
    if (v180 || v178 < v120) {
        if (v180) {
            v176 = 0;
            v179 = v174;
            goto L_b99;
        }
        a1->f0x200_64 = v176;
        a1->f0x208_64 = v178;
        if (v178 < v120) {
            v109 = v176;
            v176 = 0;
            v179 = v178;
            goto L_b99;
        }
    }
    v109 = v176 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v179;
L_b99:
    *(uint64_u *)&local_159a8[104] = v176;
    *(uint64_u *)&local_159a8[128] = 0;
    v181 = (v109 + 15) & 0xfffffffffffffff0;
    *(uint128_u *)&local_159a8[112] = 0;
    v182 = v181 - v109;
    v183 = v179 - v182;
    v184 = v183 - v120;
    v185 = v182 + v120 > v179;
    if (v185 || v183 < v120) {
        if (v185) {
            v181 = 0;
            v184 = v179;
            goto L_b102;
        }
        a1->f0x200_64 = v181;
        a1->f0x208_64 = v183;
        if (v183 < v120) {
            v109 = v181;
            v184 = v183;
            v181 = 0;
            goto L_b102;
        }
    }
    v109 = v181 + v120;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v184;
L_b102:
    *(uint64_u *)&local_159a8[136] = v181;
    *(uint64_u *)&local_159a8[144] = 0;
    v186 = (v109 + 15) & 0xfffffffffffffff0;
    v187 = v186 - v109;
    v188 = v184 - v187;
    v189 = v188 - v130;
    v190 = v187 + v130 > v184;
    if (v190 || v188 < v130) {
        if (v190) {
            v189 = v184;
            v186 = 0;
            goto L_b105;
        }
        a1->f0x200_64 = v186;
        a1->f0x208_64 = v188;
        if (v188 < v130) {
            v109 = v186;
            v189 = v188;
            v186 = 0;
            goto L_b105;
        }
    }
    v109 = v186 + v130;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v189;
L_b105:
    *(uint64_u *)&local_159a8[152] = v186;
    v191 = (v109 + 15) & 0xfffffffffffffff0;
    v192 = v191 - v109;
    v193 = v189 - v192;
    v194 = v193 - v130;
    v195 = v192 + v130 > v189;
    if (v195 || v193 < v130) {
        if (v195) {
            v194 = v189;
            v191 = 0;
            goto L_b108;
        }
        a1->f0x200_64 = v191;
        a1->f0x208_64 = v193;
        if (v193 < v130) {
            v109 = v191;
            v194 = v193;
            v191 = 0;
            goto L_b108;
        }
    }
    v109 = v191 + v130;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v194;
L_b108:
    *(uint64_u *)&local_159a8[160] = v191;
    v196 = (v109 + 31) & 0xffffffffffffffe0;
    v197 = v196 - v109;
    v198 = v194 - v197;
    v199 = v198 - v114;
    v200 = v197 + v114 > v194;
    if (v200 || v198 < v114) {
        if (v200) {
            v199 = v194;
            v196 = 0;
            goto L_b111;
        }
        a1->f0x200_64 = v196;
        a1->f0x208_64 = v198;
        if (v198 < v114) {
            v109 = v196;
            v199 = v198;
            v196 = 0;
            goto L_b111;
        }
    }
    v109 = v196 + v114;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v199;
L_b111:
    *(uint64_u *)&local_159a8[168] = v196;
    v201 = (v109 + 31) & 0xffffffffffffffe0;
    v202 = v201 - v109;
    v203 = v199 - v202;
    v204 = v203 - v114;
    v205 = v202 + v114 > v199;
    if (v205 || v203 < v114) {
        if (v205) {
            v204 = v199;
            v201 = 0;
            goto L_b114;
        }
        a1->f0x200_64 = v201;
        a1->f0x208_64 = v203;
        if (v203 < v114) {
            v109 = v201;
            v204 = v203;
            v201 = 0;
            goto L_b114;
        }
    }
    v109 = v201 + v114;
    a1->f0x200_64 = v109;
    a1->f0x208_64 = v204;
L_b114:
    *(uint64_u *)&local_159a8[176] = v201;
    *(uint64_u *)&local_159a8[184] = 0;
    v206 = (v109 + 15) & 0xfffffffffffffff0;
    v207 = v206 - v109;
    v208 = v204 - v207;
    v209 = v207 + v130 > v204;
    if (v209 || v208 < v130) {
        if (!v209) {
            a1->f0x200_64 = v206;
            a1->f0x208_64 = v208;
            if (v208 >= v130) goto L_144f2c7aa;
        }
        v206 = 0;
        goto L_b117;
    }
L_144f2c7aa:
    a1->f0x200_64 = v206 + v130;
    a1->f0x208_64 = v208 - v130;
L_b117:
    *(uint64_u *)&local_159a8[192] = v206;
    if (a1->f0x1d0_32 != 0) {
        v210 = 0;
        do {
            if ((a1->f0x264_8 & 4) != 0) {
                v211 = *(uint32_u *)(a1->f0x228_64 + (v210 << 2));
            } else {
                v211 = 0;
            }
            sub_140096f50(a1, local_159a8, local_15a78, v108, *(uint64_u *)((void *)a1 + (v210 << 3) + 16), v211);
            v210 = v210 + 1;
        } while (v210 < a1->f0x1d0_32);
    }
    v212 = (struct s_144f2b980_32 *)a1->f0x1e0_64;
    if ((v212->f0x28_8 & 1) == 0) {
        sub_144f2e420(a1, a2, local_15a78, v108, (uint64_t)a1->f0x1ec_32 * 80 + v212->f0x8_64);
    } else {
        sub_144f45f20((void *)v212 + 80, local_158d8, a1->f0x1ec_32);
        sub_144f2da60(a1, a2, local_15a78, v108, local_158d8);
    }
    return;
}

void sub_144f2d1c0(struct s_144f2d1c0_0 *a1)
{
    struct s_144f2d1c0_32 *v1, *v3;
    uint64_t v2, v4, v5, v13, v15, v16, v20, v22, v26, v27, v30, v35, v42, v50, v51, v52, v53, v54, v55,
        v57, v59, v61, v62, v65, v69, v71, v72, v73, v74, v76, v78, v79, v80, v81, v82, v85;
    uint32_t v6, v10, v11, v25, v37, v45, v84, v86;
    struct s_144f2d1c0_33 *v7;
    uint8_t v8, v40, v87;
    uint128_t v9, v28, v29, v31, v33, v34, v43, v46, v49, v66, v67, v68;
    void *v12, *v14, *v18, *v23, *v32, *v56, *v58, *v60, *v64, *v75;
    bool v17, v63, v77;
    int8_t v19;
    struct s_144f2d1c0_38 *v21;
    uint16_t v24, v41;
    struct s_144f2d1c0_36 *v36;
    struct s_144f2d1c0_37 *v38;
    int64_t v39, v44, v47, v48;
    struct s_144f2d1c0_35 *v70;
    struct s_144f2d1c0_34 *v83;
    uint8_t local_898[80];
    uint128_t local_848;
    uint128_t local_838;
    uint8_t local_828[64];
    uint8_t local_7e8[1920];

    a1->f0x1d8_64 = 0;
    a1->f0x1d0_32 = 0;
    v1 = (struct s_144f2d1c0_32 *)a1->f0x0_64;
    v2 = a1->f0x268_64;
    v3 = v1;
    v4 = 0;
    v5 = v1->f0x27980_16;
    do {
        v6 = v3->f0x708_64;
        if ((v6 & 0x20000) != 0) {
            v7 = (struct s_144f2d1c0_33 *)a1->f0x258_64;
            v8 = v7->f0x210_32;
            if ((v8 & 1) == 0 && (v8 & 0x24) == 0 && (v9 = *(uint128_t *)((void *)v7 + 448), (uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 5, 5), v_shuffle32x4(v9, v9, 2, 2, 7, 7))) != 0)) goto continue_b3;
        }
        if ((v6 & 0x4000000) == 0 || (*(uint8_t *)(a1->f0x258_64 + 528) & 1) != 0) {
            if (((uint8_t)v6 & 4) != 0) {
                a1->f0x1d8_64 = (uint64_t)v3;
            }
            if ((v2 >> ((uint64_t)v3->f0x718_32 & 0x3f)) & 1) {
                v10 = (uint32_t)v4 + 1;
                *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v4 << 3) + 16) = v3;
                a1->f0x1d0_32 = v10;
                v4 = v10;
            }
        }
    continue_b3:
        v3 = (void *)v3 + 2896;
        v5 = v5 - 1;
    } while (v5 != 0);
    *(uint128_t *)((void *)a1 + 576) = *(uint128_t *)(a1->f0x1d8_64 + 1552);
    v11 = a1->f0x264_32;
    if (((uint8_t)v11 & 0x10) != 0) {
        v12 = (void *)a1->f0x200_64;
        v13 = a1->f0x208_64;
        v14 = (void *)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        v15 = (uint64_t)v14 - (uint64_t)v12;
        v16 = v13 - v15;
        v17 = v15 + 1152 > v13;
        if (v17 || v16 < 1152) {
            if (v17) {
                v14 = v12;
                v16 = v13;
                v18 = NULL;
            } else if (v16 > 1151) {
                v16 = v16 - 1152;
                v18 = v14;
                v14 = v14 + 1152;
            } else {
                v18 = NULL;
            }
        } else {
            v16 = v16 - 1152;
            v18 = v14;
            v14 = v14 + 1152;
        }
        a1->f0x200_64 = (uint64_t)v14 + 8;
        a1->f0x208_64 = v16 - 8;
        *(uint64_u *)v14 = 0;
        if ((uint32_t)v4 == 0) {
            v19 = v11;
            v4 = 0;
        } else {
            v20 = 0;
            do {
                v21 = *(ptr_u *)((void *)a1 + (v20 << 3) + 16);
                if ((v21->f0x709_8 & 2) != 0) {
                    v22 = (int16_t)v21->f0x724_16;
                    *(uint8_t *)(v14 + (v22 << 1)) = 1;
                    memcpy(v18 + v22 * 288, v21, 144);
                    v4 = a1->f0x1d0_32;
                }
                v20 = v20 + 1;
            } while (v20 < (uint32_t)v4);
            v19 = a1->f0x264_32;
        }
        a1->f0x280_64 = (uint64_t)v18;
        a1->f0x288_64 = (uint64_t)v14;
    } else if ((v11 & 5) == 1) {
        v19 = v11;
    } else {
        a1->f0x280_64 = (uint64_t)v1 + 0x28690;
        v23 = (void *)v1 + 0x28b10;
        v19 = v11;
        a1->f0x288_64 = (uint64_t)v23;
    }
    if ((v19 & 4) != 0) {
        v24 = a1->f0x1f8_16;
        v25 = 1;
        v26 = 112;
        do {
            v27 = (int64_t)(int32_t)sub_144f2da20(v24, v25) << 4;
            v28 = *(uint128_t *)(g_14752af90 + v27);
            v29 = *(uint128_t *)(g_14752cfa0 + v27);
            v30 = (uint64_t)local_898 + v26;
            *(uint128_t *)(v30 + 64) = *(uint128_t *)(g_147528f80 + v27);
            *(uint128_t *)(v30 + 80) = v28;
            v31 = *(uint128_t *)(g_14752efb0 + v27);
            *(uint128_t *)(v30 + 96) = v29;
            *(uint128_t *)(v30 + 112) = v31;
            v25 = v25 + 1;
            v26 = v26 + 64;
        } while (v26 != 2032);
        *(v256_u *)((void *)a1 + 0x8ee8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8ed0) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8eb0) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e90) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e70) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e50) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x8e30) = v256(0, 0, 0, 0);
        v32 = (void *)a1 + 0x8e10;
        *(v256_u *)v32 = v256(0, 0, 0, 0);
        if ((uint32_t)v4 == 0) {
            v4 = 0;
        } else {
            *(ptr_u *)&local_898[72] = (void *)a1 + 0x8e18;
            *(ptr_u *)&local_898[64] = (void *)a1 + 1808;
            *(ptr_u *)&local_898[56] = (void *)a1 + 656;
            __unknown("unlifted vcvtps2ph",   u128(0xc3800000c3800000, 0x4380000043800000),   u128(0xc3800000c3800000, 0x4380000043800000),   &v33);
            v34 = (uint64_t)v33;
            v35 = 0;
            do {
                v36 = *(ptr_u *)((void *)a1 + (v35 << 3) + 16);
                v37 = v36->f0x708_64;
                if (!((v37 >> 9) & 1)) goto continue_b52;
                v38 = (struct s_144f2d1c0_37 *)v36->f0x6f0_64;
                v39 = (int16_t)v36->f0x724_16;
                v40 = v38->f0x30_8;
                *(uint64_u *)&local_898[40] = v39;
                if (v40 != 0) {
                    v41 = a1->f0x1f8_16;
                    v42 = sub_1400ade60(v41);
                    v39 = *(uint64_u *)&local_898[40];
                    if ((uint8_t)v42 == 0) {
                        if (v40 != 2) {
                            if (v40 != 1) {
                                v43 = *(uint128_t *)sub_1423df8c0((uint32_t)v39);
                                v39 = *(uint64_u *)&local_898[40];
                                v44 = (int32_t)v39;
                                *(uint128_t *)(local_898 + (v44 << 4) + 112) = v43;
                                goto L_b58;
                            }
                            v45 = (int16_t)v38->f0xf0_16;
                        } else {
                            v45 = *(int16_u *)(v38->f0x48_64 + 240);
                        }
                        if (v45 != v41) {
                            v46 = *(uint128_t *)sub_1423df8c0((uint32_t)v39);
                            v39 = *(uint64_u *)&local_898[40];
                            v47 = (int32_t)v39;
                            *(uint128_t *)(local_898 + (v47 << 4) + 112) = v46;
                            goto L_b58;
                        }
                    }
                }
                if ((v37 >> 10) & 1) {
                    local_848 = v_shuffle64x2(v34, v34, 0, 0);
                    local_838 = u128(0x3f8000003f800000, 0xbf800000bf800000);
                    sub_1403c9ab0(&local_848, &local_838);
                    v48 = *(uint64_u *)&local_898[40];
                    v49 = local_848;
                    v39 = v48;
                    *(uint128_t *)(local_898 + (v48 << 4) + 112) = v49;
                } else {
                    v50 = v39 << 4;
                    *(uint64_u *)(local_898 + v50 + 112) = 0xbf800000bf800000;
                    *(uint64_u *)(local_898 + v50 + 120) = 0x3f8000003f800000;
                    if ((v37 >> 18) & 1) {
                        v51 = v50 + (uint64_t)local_828;
                        *(uint64_u *)(v51 + 16) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 16) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 32) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 32) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 48) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 48) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 64) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 64) + 8) = 0x3f8000003f800000;
                        *(uint64_u *)(v51 + 80) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)(v51 + 80) + 8) = 0x3f8000003f800000;
                    }
                }
            L_b58:
                v52 = *(uint64_u *)&local_898[56];
                *(ptr_u *)&local_898[48] = v32;
                sub_1400adbc0(v36, local_828, v32, v39, v52);
                v53 = sub_144f2da40(v36->f0x718_32, a1->f0x1f8_16);
                v54 = 0xffffffffffffffe2;
                v55 = (uint64_t)local_7e8;
                v56 = *(ptr_u *)&local_898[72];
                v57 = *(uint64_u *)&local_898[64];
                do {
                    if (((uint32_t)v53 >> ((uint32_t)(uint8_t)(v54 - 1) & 0x1f)) & 1) {
                        sub_1400adbc0(v36, v55, v56, *(uint64_u *)&local_898[40], v57);
                    }
                    v54 = v54 + 1;
                    v55 = v55 + 64;
                    v56 = v56 + 8;
                    v57 = v57 + 1152;
                } while (v54 != 0);
                v4 = a1->f0x1d0_32;
                v32 = *(ptr_u *)&local_898[48];
            continue_b52:
                v35 = v35 + 1;
            } while (v35 < (uint32_t)v4);
            v19 = a1->f0x264_32;
        }
    }
    if (v19 < 0) {
        v58 = (void *)a1->f0x200_64;
        v59 = a1->f0x208_64;
        v60 = (void *)(((uint64_t)v58 + 15) & 0xfffffffffffffff0);
        v61 = (uint64_t)v60 - (uint64_t)v58;
        v62 = v59 - v61;
        v63 = v61 + 1152 > v59;
        if (v63 || v62 < 1152) {
            if (v63) {
                v60 = v58;
                v62 = v59;
                v64 = NULL;
            } else if (v62 > 1151) {
                v62 = v62 - 1152;
                v64 = v60;
                v60 = v60 + 1152;
            } else {
                v64 = NULL;
            }
        } else {
            v62 = v62 - 1152;
            v64 = v60;
            v60 = v60 + 1152;
        }
        a1->f0x200_64 = (uint64_t)v60 + 8;
        a1->f0x208_64 = v62 - 8;
        v65 = (int64_t)(int32_t)a1->f0x260_32 << 4;
        v66 = *(uint128_t *)(g_14752af90 + v65);
        v67 = *(uint128_t *)(g_14752cfa0 + v65);
        *(uint128_t *)local_828 = *(uint128_t *)(g_147528f80 + v65);
        *(uint128_t *)&local_828[16] = v66;
        v68 = *(uint128_t *)(g_14752efb0 + v65);
        *(uint128_t *)&local_828[32] = v67;
        *(uint128_t *)&local_828[48] = v68;
        *(uint64_u *)v60 = 0;
        if ((uint32_t)v4 == 0) {
            v4 = 0;
        } else {
            v69 = 0;
            do {
                v70 = *(ptr_u *)((void *)a1 + (v69 << 3) + 16);
                if ((v70->f0x709_8 & 2) != 0) {
                    sub_1400adbc0(v70, local_828, v60, v70->f0x724_16, v64);
                    v4 = a1->f0x1d0_32;
                }
                v69 = v69 + 1;
            } while (v69 < (uint32_t)v4);
            v19 = a1->f0x264_32;
        }
        a1->f0x280_64 = (uint64_t)v64;
        a1->f0x288_64 = (uint64_t)v60;
    }
    a1->f0x230_8 = 0;
    a1->f0x220_64 = 0;
    *(uint128_t *)&a1->f0x210_64 = 0;
    if ((v19 & 4) != 0) {
        v71 = a1->f0x200_64;
        v72 = a1->f0x208_64;
        v73 = (uint32_t)(v4 << 2);
        v74 = (v71 + 3) & 0xfffffffffffffffc;
        v75 = (void *)(v74 - v71);
        v76 = v72 - (uint64_t)v75;
        v77 = (uint64_t)v75 + v73 > v72;
        if (v77 || v76 < v73) {
            if (v77) {
                v74 = 0;
                goto L_b21;
            }
            a1->f0x200_64 = v74;
            a1->f0x208_64 = v76;
            if (v76 < v73) {
                v74 = 0;
                goto L_b21;
            }
        }
        a1->f0x200_64 = v74 + v73;
        a1->f0x208_64 = v76 - v73;
    } else {
        v74 = 0;
    }
L_b21:
    a1->f0x228_64 = v74;
    if ((uint32_t)v4 == 0) {
        return;
    }
    v78 = 0;
    v79 = 0;
    v80 = 0;
    v81 = 0;
    v82 = a1->f0x1f8_16;
    do {
        v83 = *(ptr_u *)((void *)a1 + (v78 << 3) + 16);
        v84 = v83->f0x718_32;
        v79 = v79 | ((uint64_t)1 << ((uint64_t)v84 & 0x3f));
        v85 = (uint64_t)1 << ((uint8_t)v84 & 0x3f);
        a1->f0x210_64 = v79;
        v86 = v83->f0x708_64;
        if ((v86 & 0x800000) != 0) {
            v80 = v80 | v85;
            a1->f0x218_64 = v80;
        }
        if ((v86 & 0x1000000) != 0) {
            v81 = v81 | v85;
            a1->f0x220_64 = v81;
        }
        v87 = a1->f0x264_32;
        if ((int16_t)v86 < 0) {
            a1->f0x230_8 = (v87 & 0x40) == 0;
        }
        if ((v87 & 4) != 0) {
            *(uint32_u *)(v74 + (v78 << 2)) = (uint32_t)sub_144f2da40(v84, v82);
            v4 = a1->f0x1d0_32;
            v82 = (uint32_t)v82;
        }
        v78 = v78 + 1;
    } while (v78 < (uint32_t)v4);
    return;
}

int32_t sub_144f2da20(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)(g_147532d30 + ((uint64_t)a1 << 7) + ((uint64_t)a2 << 2) + 0x69e4);
}

int32_t sub_144f2da40(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)(g_147532d30 + (uint64_t)a1 * 484 + ((uint64_t)a2 << 2));
}

void sub_144f2da60(struct s_144f2da60_0 *a1, struct s_144f2da60_1 *a2, struct s_144f2da60_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v8, v11, v12, v13, v14, v15, v18, v19, v20, v22, v36, v37, v40, v41,
        v42, v44, v54, v56, v62, v63;
    uint32_t v4, v9, v10, v25, v26, v27, v31, v32, v38, v45, v46, v47, v49, v50, v55, v58, v59;
    struct s_144f2da60_37 *v7;
    uint8_t v16, v21;
    struct s_144f2da60_32 *v17;
    struct s_144f2da60_35 *v23;
    struct s_144f2da60_33 *v24, *v43;
    struct s_144f2da60_36 *v28;
    void *v29, *v48, *v57, *v61;
    float v30, v35, v53;
    uint128_t v33, v34, v51, v52;
    bool v39, v60;
    uint8_t local_ccf8[232];
    uint8_t local_cc10[24];
    uint8_t local_cbf8[52000];

    __chkstk();
    *(uint64_u *)&local_cc10[16] = 6500;
    if (a4 < 1) {
        return;
    }
    v1 = a2->f0x4_32;
    *(uint64_u *)&local_ccf8[184] = 0;
    *(ptr_u *)&local_ccf8[168] = a1;
    *(ptr_u *)&local_ccf8[160] = a3;
    *(ptr_u *)&local_ccf8[208] = a2;
    *(ptr_u *)&local_ccf8[200] = (void *)a2 + 16;
    *(uint64_u *)&local_ccf8[224] = (uint64_t)(uint32_t)a4 << 2;
    v2 = 0;
    do {
        v3 = a1->f0x210_64;
        v4 = *(uint32_u *)(a3->f0x28_64 + v2);
        v5 = v2 << 1;
        v6 = *(uint64_u *)(a3->f0xb0_64 + v5);
        if ((v4 & 0x7fff000) == 0x80000 && v6 == v3) {
            if ((a1->f0x264_8 & 1) != 0) {
                v7 = *(ptr_u *)&local_ccf8[160];
                if ((float)(int32_t)(uint32_t)*(uint16_u *)(v7->f0x20_64 + v2) > *(float_u *)(v7->f0x90_64 + v2)) {
                    a3 = *(ptr_u *)&local_ccf8[160];
                    v8 = sub_144f2e340(*(uint64_u *)a5, *(uint32_u *)(a3->f0xb8_64 + v2));
                    v9 = *(uint64_u *)&local_ccf8[184];
                    v10 = v9 + 1;
                    *(uint32_u *)&local_cc10[20] = v10;
                    *(uint64_u *)(local_ccf8 + ((uint64_t)v9 << 3) + 256) = v8;
                    a1 = *(ptr_u *)&local_ccf8[168];
                    *(uint64_u *)&local_ccf8[184] = v10;
                    goto continue_b2;
                }
            }
        } else {
            if (v6 == v3) goto continue_b2;
            if (a1->f0x230_8 != 1) {
                v11 = 0;
            } else {
                v11 = *(uint64_u *)(a3->f0xa8_64 + v5);
            }
            v3 = ~v6 & v3;
            v12 = ~v11 & v3;
            v13 = a1->f0x218_64 & v3;
            v14 = ~a1->f0x220_64 & v12;
            if ((v13 | v14) == 0 && !(((uint32_t)12 >> ((uint32_t)*(uint8_t *)(a3->f0x20_64 + v2 + 2) & 0xf)) & 1)) goto continue_b2;
            v15 = (uint32_t)(uint16_t)*(uint32_u *)(a3->f0xa0_64 + v2) << 14;
            v16 = a1->f0x264_32;
            if ((v16 & 1) != 0) {
                v15 = v15 | 1;
            }
            v17 = (struct s_144f2da60_32 *)a1->f0x1d8_64;
            *(uint64_u *)&local_ccf8[176] = v1;
            *(uint64_u *)&local_ccf8[216] = v12 << 8;
            v18 = (uint64_t)1 << (v17->f0x718_8 & 0x3f);
            v3 = (v11 & v3 & v18) == 0 ? v15 : v15 | 0x100;
            v19 = v3 | 2;
            v20 = v12 & 0xffffffffffffff;
            v21 = ((v18 & v20) == 0) | ((v16 & 2) == 0);
            if (v21 != 1 || v13 == 0) {
                if (v13 == 0) {
                    v19 = v3;
                }
                v22 = v14 != 0 ? v19 : v19 | 4;
                if (v21 == 0) {
                    v22 = v22 | 8;
                }
                v23 = *(ptr_u *)&local_ccf8[160];
                v24 = (struct s_144f2da60_33 *)a1->f0x0_64;
                v25 = *(uint32_u *)(v23->f0x20_64 + v2);
                v26 = *(uint32_u *)(v23->f0x30_64 + v2);
                v27 = (v25 >> 20) & 7;
                if ((v24->f0x28680_64 & v20) == 0) {
                    if (!(lshr32(v24->f0x28678_32, v27) & 1)) {
                        a3 = *(ptr_u *)&local_ccf8[160];
                        a1 = *(ptr_u *)&local_ccf8[168];
                        v1 = *(uint64_u *)&local_ccf8[176];
                        goto continue_b2;
                    }
                }
                v28 = *(ptr_u *)&local_ccf8[160];
                *(uint64_u *)&local_ccf8[192] = sub_144f2e340(*(uint64_u *)a5, *(uint32_u *)(v28->f0xb8_64 + v2));
                v29 = (void *)v24 + ((uint64_t)v27 << 2);
                v30 = *(float_u *)(v28->f0x90_64 + v2);
                v31 = (v25 >> 16) & 0xf;
                v32 = v4 & 0x38000000;
                v33 = sub_144f2e350(v31, (uint8_t)((v26 >> 8) & 1), (uint8_t)((v4 >> 24) & 1), (uint8_t)((v4 >> 25) & 1), v32 == 0x18000000, v32 == 0x8000000, v32 == 0x10000000, v32 == 0x20000000, v32 == 0x28000000, (float)(int32_t)(uint32_t)(uint16_t)v25, *(uint32_u *)(v28->f0x88_64 + v2), v24->f0x28624_32, v24->f0x28628_32, v24->f0x2862c_32, v24->f0x28630_32, v24->f0x28634_32, v24->f0x28638_32, *(uint32_u *)(v29 + 0x2863c), *(uint32_u *)(v29 + 0x28658), *(uint32_u *)(v29 + 0x285c8));
                if ((((uint16_t)v25 > 20) | (v27 != 5)) == 0) {
                    v34 = 0x40a00000;
                } else {
                    v34 = *(uint32_u *)(v29 + 0x285e4);
                }
                v35 = as_f32((uint32_t)v34) + as_f32((uint32_t)v33);
                v36 = *(uint64_u *)&local_ccf8[216];
                v37 = ((uint64_t)v31 << 33) | ((uint64_t)(*(uint32_u *)(v29 + 0x28600) & 7) << 30) | ((((uint64_t)v26 << 37) | v22) & 0xffffffe03fffffff);
                v38 = f32_to_i64_trunc(0.0255f + (v35 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v33)), v33, insert128(v34, as_u32(f32_min_x86(v35, v30)), 0, 32)))) * 255.0f / as_f32((uint32_t)v34));
                v39 = v38 == 0;
                v40 = ((uint32_t)v22 & 0x3ffb) + (v37 & 0xffffffffffffc000) + 4;
                v41 = (uint32_t)v36 | (uint8_t)v38;
                v42 = v36 & 0xffffffff00000000;
            } else {
                v3 = v3 | 6;
                v43 = (struct s_144f2da60_33 *)a1->f0x0_64;
                v44 = v14 == 0 ? v3 : v19;
                v45 = *(uint32_u *)(a3->f0x20_64 + v2);
                v46 = *(uint32_u *)(a3->f0x30_64 + v2);
                v47 = (v45 >> 20) & 7;
                if ((v43->f0x28680_64 & v20) == 0) {
                    if (!(lshr32(v43->f0x28678_32, v47) & 1)) {
                        a1 = *(ptr_u *)&local_ccf8[168];
                        v1 = *(uint64_u *)&local_ccf8[176];
                        goto continue_b2;
                    }
                }
                *(uint64_u *)&local_ccf8[192] = sub_144f2e340(*(uint64_u *)a5, *(uint32_u *)(a3->f0xb8_64 + v2));
                v48 = (void *)v43 + ((uint64_t)v47 << 2);
                v30 = *(float_u *)(a3->f0x90_64 + v2);
                v49 = (v45 >> 16) & 0xf;
                v50 = v4 & 0x38000000;
                v51 = sub_144f2e350(v49, (uint8_t)((v46 >> 8) & 1), (uint8_t)((v4 >> 24) & 1), (uint8_t)((v4 >> 25) & 1), v50 == 0x18000000, v50 == 0x8000000, v50 == 0x10000000, v50 == 0x20000000, v50 == 0x28000000, (float)(int32_t)(uint32_t)(uint16_t)v45, *(uint32_u *)(a3->f0x88_64 + v2), v43->f0x28624_32, v43->f0x28628_32, v43->f0x2862c_32, v43->f0x28630_32, v43->f0x28634_32, v43->f0x28638_32, *(uint32_u *)(v48 + 0x2863c), *(uint32_u *)(v48 + 0x28658), *(uint32_u *)(v48 + 0x285c8));
                if ((((uint16_t)v45 < 21) & (v47 == 5)) != 0) {
                    v52 = 0x40a00000;
                } else {
                    v52 = *(uint32_u *)(v48 + 0x285e4);
                }
                v53 = as_f32((uint32_t)v52) + as_f32((uint32_t)v51);
                v54 = *(uint64_u *)&local_ccf8[216];
                v37 = ((uint64_t)v49 << 33) | ((uint64_t)(*(uint32_u *)(v48 + 0x28600) & 7) << 30) | ((((uint64_t)v46 << 37) | v44) & 0xffffffe03fffffff);
                v55 = f32_to_i64_trunc(0.0255f + (v53 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v51)), v51, insert128(v52, as_u32(f32_min_x86(v53, v30)), 0, 32)))) * 255.0f / as_f32((uint32_t)v52));
                v39 = v55 == 0;
                v40 = ((uint32_t)v44 & 0x3ffb) + (v37 & 0xffffffffffffc000) + 4;
                v41 = (uint32_t)v54 | (uint8_t)v55;
                v42 = v54 & 0xffffffff00000000;
            }
            v56 = *(uint64_u *)&local_ccf8[192];
            v57 = *(ptr_u *)&local_ccf8[200];
            v58 = *(uint64_u *)&local_ccf8[176];
            v59 = v58 + 1;
            *(uint32_u *)(*(uint64_u *)&local_ccf8[208] + 4) = v59;
            v60 = v56 != 0;
            v61 = v57 + ((uint64_t)v58 << 5);
            *(uint64_u *)v61 = v56;
            *(uint32_u *)(v61 + 12) = v60;
            *(float_u *)(v61 + 8) = v30;
            *(uint64_u *)(v61 + 16) = v41 | v42;
            *(uint64_u *)(v61 + 24) = v39 ? v40 : v37;
            v1 = v59;
            v3 = v60;
        }
        a3 = *(ptr_u *)&local_ccf8[160];
        a1 = *(ptr_u *)&local_ccf8[168];
    continue_b2:
        v2 = v2 + 4;
    } while (*(uint64_u *)&local_ccf8[224] != v2);
    v62 = *(uint64_u *)&local_ccf8[184];
    if ((uint32_t)v62 != 0) {
        v63 = *(uint64_u *)(a1->f0x0_64 + 0x28568);
        *(ptr_u *)local_cc10 = local_cbf8;
        *(uint32_u *)&local_cc10[8] = v62;
        ((fn_t)v63)(local_cc10, local_cbf8, v62, v3);
    }
    return;
}

uint64_t sub_144f2e340(void *a1, uint32_t a2)
{
    return *(uint64_u *)(a1 + ((uint64_t)a2 << 3));
}

float sub_144f2e350(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20)
{
    float v1, v2, v3, v18;
    uint32_t v4, v5, v7, v9, v11, v13, v15, v16;
    uint8_t v6, v8, v10, v12, v14;
    uint128_t v17;

    v1 = as_f32(a10);
    v2 = as_f32(a11);
    v3 = as_f32(a20);
    v4 = a19;
    v5 = a18;
    v6 = a9;
    v7 = a15;
    v8 = a8;
    v9 = a14;
    v10 = a7;
    v11 = a13;
    v12 = a6;
    v13 = a17;
    v14 = a5;
    v15 = a16;
    v16 = a12;
    if (a2 != 0) {
        v17 = 0x3f800000;
    } else {
        v17 = v16;
    }
    if (a1 != 13) {
        v17 = 0x3f800000;
    }
    if (a3 != 0) {
        v17 = v15;
    }
    if (a4 != 0) {
        v17 = v13;
    }
    if (v14 != 0) {
        v17 = v11;
    }
    if (v12 != 0) {
        v17 = v9;
    }
    if (v10 != 0) {
        v17 = v7;
    }
    if (v8 != 0) {
        v17 = v5;
    }
    if (v6 != 0) {
        v17 = v4;
    }
    if (a1 == 12) {
        v3 = f32_max_x86(1.0f, v3);
    }
    v18 = as_f32((uint32_t)v17) * v3;
    return as_f64(v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 < 1.0f), 0, 32), (uint128_t)as_u32(f32_fma(v18, v1 - v2, v2)), insert128(v17, as_u32(v18 * v1), 0, 32)));
}

void sub_144f2e420(struct s_144f2e420_0 *a1, struct s_144f2e420_1 *a2, struct s_144f2e420_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v34, v36, v38, v39,
        v44, v47, v48;
    uint32_t v4, v13, v23, v24, v25, v29, v30, v37, v41, v42, v45, v46;
    void *v12, *v20, *v21, *v27, *v40, *v43;
    struct s_144f2e420_33 *v22;
    struct s_144f2e420_34 *v26;
    float v28, v33;
    uint128_t v31, v32, v35;
    uint8_t local_ccf8[232];
    uint8_t local_cc10[24];
    uint8_t local_cbf8[52000];

    __chkstk();
    *(uint64_u *)&local_cc10[16] = 6500;
    if (a4 < 1) {
        return;
    }
    v1 = a2->f0x4_32;
    *(uint64_u *)&local_ccf8[168] = 0;
    *(ptr_u *)&local_ccf8[192] = a2;
    *(ptr_u *)&local_ccf8[176] = a1;
    *(ptr_u *)&local_ccf8[160] = a3;
    *(ptr_u *)&local_ccf8[208] = (void *)a2 + 16;
    *(uint64_u *)&local_ccf8[216] = (uint64_t)(uint32_t)a4 << 2;
    v2 = 0;
    do {
        v3 = a1->f0x210_64;
        v4 = *(uint32_u *)(a3->f0x28_64 + v2);
        v5 = v2 << 1;
        v6 = *(uint64_u *)(a3->f0xb0_64 + v5);
        if ((v4 & 0x7fff000) != 0x80000 || v6 != v3) {
            if (v6 == v3) goto continue_b3;
            if (a1->f0x230_8 != 1) {
                v7 = 0;
            } else {
                v7 = *(uint64_u *)(a3->f0xa8_64 + v5);
            }
            v8 = ~v6 & v3;
            v9 = ~v7 & v8;
            v10 = a1->f0x218_64 & v8;
            v11 = ~a1->f0x220_64 & v9;
            if ((v10 | v11) == 0) {
                if (!(((uint32_t)12 >> ((uint32_t)*(uint8_t *)(a3->f0x20_64 + v2 + 2) & 0xf)) & 1)) goto continue_b3;
            }
            v12 = (void *)a3->f0xa0_64;
            v13 = a1->f0x264_32;
            *(uint64_u *)&local_ccf8[184] = v1;
            v14 = (v13 & 1) | ((uint32_t)(uint16_t)*(uint32_u *)(v12 + v2) << 14);
            v15 = (uint64_t)*(uint32_u *)(a1->f0x1d8_64 + 1816) & 0x3f;
            v16 = lshr64(v7 & v8, v15) & 1 ? v14 + 256 : v14;
            v17 = v10 == 0 ? v16 : v16 + 2;
            v18 = v11 != 0 ? v17 : v17 | 4;
            v19 = v9 & 0xffffffffffffff;
            if (((((uint8_t)v13 & 2) == 0) | !(lshr64(v19, v15) & 1)) == 0) {
                v18 = v18 | 8;
            }
            v20 = (void *)a3->f0x20_64;
            v21 = (void *)a3->f0x30_64;
            v22 = (struct s_144f2e420_33 *)a1->f0x0_64;
            *(uint64_u *)&local_ccf8[224] = v18;
            v23 = *(uint32_u *)(v20 + v2);
            v24 = *(uint32_u *)(v21 + v2);
            v25 = (v23 >> 20) & 7;
            if ((v22->f0x28680_64 & v19) == 0) {
                if (!(lshr32(v22->f0x28678_32, v25) & 1)) {
                    a3 = *(ptr_u *)&local_ccf8[160];
                    a1 = *(ptr_u *)&local_ccf8[176];
                    v1 = *(uint64_u *)&local_ccf8[184];
                    goto continue_b3;
                }
            }
            v26 = *(ptr_u *)&local_ccf8[160];
            *(uint64_u *)&local_ccf8[200] = sub_144f2ea40(a5, *(uint32_u *)(v26->f0xb8_64 + v2));
            v27 = (void *)v22 + ((uint64_t)v25 << 2);
            v28 = *(float_u *)(v26->f0x90_64 + v2);
            v29 = (v23 >> 16) & 0xf;
            v30 = v4 & 0x38000000;
            v31 = sub_144f2e350(v29, (uint8_t)((v24 >> 8) & 1), (uint8_t)((v4 >> 24) & 1), (uint8_t)((v4 >> 25) & 1), v30 == 0x18000000, v30 == 0x8000000, v30 == 0x10000000, v30 == 0x20000000, v30 == 0x28000000, (float)(int32_t)(uint32_t)(uint16_t)v23, *(uint32_u *)(v26->f0x88_64 + v2), v22->f0x28624_32, v22->f0x28628_32, v22->f0x2862c_32, v22->f0x28630_32, v22->f0x28634_32, v22->f0x28638_32, *(uint32_u *)(v27 + 0x2863c), *(uint32_u *)(v27 + 0x28658), *(uint32_u *)(v27 + 0x285c8));
            if ((((uint16_t)v23 < 21) & (v25 == 5)) != 0) {
                v32 = 0x40a00000;
            } else {
                v32 = *(uint32_u *)(v27 + 0x285e4);
            }
            v33 = as_f32((uint32_t)v32) + as_f32((uint32_t)v31);
            v34 = *(uint64_u *)&local_ccf8[224];
            if (v28 > v33) {
                v35 = insert128(v32, as_u32(v33), 0, 32);
            } else {
                v35 = (uint128_t)as_u32(v28);
            }
            v36 = ((uint64_t)v29 << 33) | ((uint64_t)(*(uint32_u *)(v27 + 0x28600) & 7) << 30) | ((((uint64_t)v24 << 37) + v34) & 0xffffffe03fffffff);
            v37 = f32_to_i64_trunc(0.0255f + (v33 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < as_f32((uint32_t)v31)), v31, v35))) * 255.0f / as_f32((uint32_t)v32));
            if (v37 == 0) {
                v36 = ((uint32_t)v34 & 0x3ffb) + (v36 & 0xffffffffffffc000) + 4;
            }
            v38 = v9 << 8;
            v39 = *(uint64_u *)&local_ccf8[200];
            a1 = *(ptr_u *)&local_ccf8[176];
            a3 = *(ptr_u *)&local_ccf8[160];
            v40 = *(ptr_u *)&local_ccf8[208];
            v41 = *(uint64_u *)&local_ccf8[184];
            v42 = v41 + 1;
            *(uint32_u *)(*(uint64_u *)&local_ccf8[192] + 4) = v42;
            v43 = v40 + ((uint64_t)v41 << 5);
            *(uint64_u *)v43 = v39;
            *(uint32_u *)(v43 + 12) = v39 != 0;
            *(float_u *)(v43 + 8) = v28;
            *(uint64_u *)(v43 + 16) = (uint32_t)v38 | (uint8_t)v37 | (v38 & 0xffffffff00000000);
            *(uint64_u *)(v43 + 24) = v36;
            v1 = v42;
        } else {
            if ((a1->f0x264_8 & 1) == 0) goto continue_b3;
            if ((float)(int32_t)(uint32_t)*(uint16_u *)(a3->f0x20_64 + v2) > *(float_u *)(a3->f0x90_64 + v2)) {
                v44 = sub_144f2ea40(a5, *(uint32_u *)(a3->f0xb8_64 + v2));
                v45 = *(uint64_u *)&local_ccf8[168];
                v46 = v45 + 1;
                *(uint32_u *)&local_cc10[20] = v46;
                *(uint64_u *)(local_ccf8 + ((uint64_t)v45 << 3) + 256) = v44;
                *(uint64_u *)&local_ccf8[168] = v46;
            }
        }
    continue_b3:
        v2 = v2 + 4;
    } while (*(uint64_u *)&local_ccf8[216] != v2);
    v47 = *(uint64_u *)&local_ccf8[168];
    if ((uint32_t)v47 != 0) {
        v48 = *(uint64_u *)(a1->f0x0_64 + 0x28568);
        *(ptr_u *)local_cc10 = local_cbf8;
        *(uint32_u *)&local_cc10[8] = v47;
        ((fn_t)v48)(local_cc10, local_cbf8, v47);
    }
    return;
}

uint64_t sub_144f2ea40(void *a1, uint32_t a2)
{
    return *(uint64_u *)(a1 + (uint64_t)a2 * 80);
}

void sub_144f2ea50(struct s_144f2ea50_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        do {
            sub_1450b28e0(*(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void sub_144f2ea90(struct s_144f2ea90_0 *a1, struct s_144f2ea90_1 *a2, struct s_144f2ea90_2 *a3, void *a4)
{
    uint64_t v1, v4, v8, v10, v12, v14, v16, v21, v23, v26, v29, v30, v33, v35, v37, v39, v41, v43, v44,
        v45, v46, v47, v49, v52, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v142, v151, v162, v182, v185, v188, v197, v203, v206, v207, v208, v209, v210, v211,
        v212, v221, v223, v224, v225, v230, v232, v233, v234, v235, v236, v237, v238, v239, v240, v242,
        v243, v244, v245, v247, v248, v249, v251, v252, v253, v254, v255, v257, v258, v259, v261, v262,
        v263, v264, v265, v267, v268, v269, v270, v271, v273, v274, v275, v276, v277, v279, v280, v281,
        v282, v283, v285, v286, v287, v288, v289, v291, v292, v293, v294, v295, v297, v298, v299, v300,
        v301, v303, v304, v305, v306, v307, v309, v310, v311, v312, v313, v315, v316, v317, v318, v319,
        v321, v322, v323, v324, v325, v327, v328, v329, v330, v331, v333, v334, v335, v336, v337, v338,
        v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355,
        v356, v357, v359, v400, v403, v412, v415, v420, v421, v422, v423, v424, v425, v426, v427, v428,
        v440, v441, v443, v448, v450, v451, v452, v453, v455, v456, v457, v458, v459, v460, v461, v462,
        v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478,
        v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v494, v495, v507,
        v509, v511, v520, v532, v535, v543, v550, v551, v552, v555, v562, v564, v565, v566, v567, v568,
        v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v584,
        v585, v586, v587, v588, v589, v590, v591, v592, v593, v594, v595, v596, v597, v598, v599, v600,
        v601, v602, v603, v605, v606, v607, v608, v616, v625, v643, v646, v654, v661, v663, v664, v665,
        v666, v672, v674, v675, v676, v681, v682, v684, v685, v688, v689, v690, v691;
    struct s_144f2ea90_32 *v2;
    uint32_t v3, v15, v18, v168, v204, v215, v219, v227, v385, v418, v434, v436, v445, v446, v493, v548,
        v558, v560, v632, v659, v667, v679;
    int32_t v5, v27, v143, v144, v145, v147, v228, v229, v360, v361, v362, v364, v447, v561, v680, v683;
    bool v6, v241, v246, v250, v256, v260, v266, v272, v278, v284, v290, v296, v302, v308, v314, v320,
        v326, v332, v339;
    v256_t v7, v19, v20, v178, v181, v193, v198, v394, v397, v408, v413, v454, v529, v544, v563, v640,
        v655;
    uint128_t v9, v11, v13, v22, v24, v25, v31, v32, v34, v36, v38, v40, v42, v48, v51, v54, v141, v149,
        v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v163, v164, v165, v166, v167,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v179, v180, v183, v184, v186, v187, v189,
        v190, v191, v192, v194, v195, v196, v199, v200, v201, v202, v205, v213, v214, v218, v220, v222,
        v358, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v383, v384, v386, v387, v388, v389, v390, v391, v392, v393, v395, v396, v398, v399,
        v401, v402, v404, v405, v406, v407, v409, v410, v411, v414, v416, v417, v419, v430, v431, v432,
        v433, v438, v439, v442, v492, v496, v497, v498, v499, v500, v501, v502, v503, v504, v505, v506,
        v508, v510, v512, v513, v514, v515, v516, v517, v518, v519, v521, v522, v523, v524, v525, v526,
        v527, v528, v530, v531, v533, v534, v536, v537, v538, v539, v540, v541, v542, v545, v546, v547,
        v549, v556, v604, v609, v610, v611, v612, v613, v614, v615, v617, v618, v619, v620, v621, v622,
        v623, v624, v626, v627, v628, v629, v630, v631, v633, v634, v635, v636, v637, v638, v639, v641,
        v642, v644, v645, v647, v648, v649, v650, v651, v652, v653, v656, v657, v658, v660, v668, v670,
        v673, v677, v686, v687;
    struct s_144f2ea90_33 *v17;
    struct s_144f2ea90_34 *v28;
    float v50, v53;
    uint8_t v58;
    void *v146, *v148, *v216, *v217, *v226, *v231, *v363, *v365, *v429, *v435, *v437, *v444, *v449, *v553,
        *v554, *v557, *v559, *v662, *v669, *v671, *v678;
    uint8_t local_1638[5456];

    __chkstk();
    v1 = (uint64_t)local_1638 & 0xffffffffffffffe0;
    v2 = (struct s_144f2ea90_32 *)a1->f0x1d8_64;
    v3 = *(uint32_u *)a4;
    v4 = v1 + 136;
    *(ptr_u *)v4 = a4;
    v5 = a1->f0x1d0_32;
    v6 = ((uint8_t)a3->f0x28_16 & 1) == 0;
    v7 = zext256_64((uint64_t)1 << (v2->f0x718_8 & 0x3f));
    v8 = v1 + 672;
    *(v256_t *)v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = v2->f0x610_32;
    v10 = v1 + 2464;
    *(uint128_t *)v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v2->f0x614_32;
    v12 = v1 + 3360;
    *(uint128_t *)v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v2->f0x618_32;
    v14 = v1 + 4256;
    *(uint128_t *)v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    if (v5 < 1) {
        v15 = 1;
    } else {
        v16 = 0;
        v15 = 1;
        do {
            v17 = *(ptr_u *)((void *)a1 + (v16 << 3) + 16);
            v18 = v17->f0x708_64;
            if (((uint8_t)v18 & 4) != 0) goto continue_b5;
            v19 = zext256_64((uint64_t)1 << (v17->f0x718_8 & 0x3f));
            v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
            if ((v18 & (((uint32_t)v6 << 23) + 0x800000)) != 0) {
                v21 = v15;
                *(v256_t *)(v8 + (v21 << 5)) = v20;
                v22 = v17->f0x610_32;
                v23 = v8 + (v21 << 4);
                *(uint128_t *)(v23 + 1792) = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = v17->f0x614_32;
                *(uint128_t *)(v23 + 2688) = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v25 = v17->f0x618_32;
                *(uint128_t *)(v23 + 3584) = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v15 = v15 + 1;
            } else {
                *(v256_t *)v8 = or256(v20, *(v256_u *)v8);
            }
        continue_b5:
            v16 = v16 + 1;
        } while ((uint64_t)v5 != v16);
    }
    v26 = v1 + 640;
    *(uint32_u *)v26 = v15;
    v27 = (int32_t)(v3 + 3) >> 2;
    v28 = (struct s_144f2ea90_34 *)a1->f0x0_64;
    v29 = v1 + 5152;
    *(uint128_t *)v29 = *(uint128_u *)((void *)v28 + 0x285c8);
    v30 = v1 + 5168;
    *(uint128_t *)v30 = v_shuffle32x4((uint128_t)v28->f0x285d8_64, (uint128_t)v28->f0x285e0_32, 0, 1, 4, 4);
    v31 = v28->f0x28620_32;
    *(uint128_t *)(v1 + 5184) = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v32 = v28->f0x28624_32;
    v33 = v1 + 5200;
    *(uint128_t *)v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v28->f0x28628_32;
    v35 = v1 + 5216;
    *(uint128_t *)v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v28->f0x2862c_32;
    v37 = v1 + 5232;
    *(uint128_t *)v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v28->f0x28630_32;
    v39 = v1 + 5248;
    *(uint128_t *)v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v28->f0x28634_32;
    v41 = v1 + 5264;
    *(uint128_t *)v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v28->f0x28638_32;
    v43 = v1 + 5280;
    *(uint128_t *)v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v1 + 5296;
    *(uint128_t *)v44 = *(uint128_u *)((void *)v28 + 0x2863c);
    v45 = v1 + 5312;
    *(uint128_t *)v45 = v_shuffle32x4((uint128_t)v28->f0x2864c_64, (uint128_t)v28->f0x28654_32, 0, 1, 4, 4);
    v46 = v1 + 5328;
    *(uint128_t *)v46 = *(uint128_u *)((void *)v28 + 0x28658);
    v47 = v1 + 5344;
    *(uint128_t *)v47 = v_shuffle32x4((uint128_t)v28->f0x28668_64, (uint128_t)v28->f0x28670_32, 0, 1, 4, 4);
    v48 = v28->f0x28554_32;
    v49 = v1 + 5360;
    *(uint128_t *)v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v28->f0x2859c_f32;
    v51 = (uint128_t)as_u32(v50 * v50);
    v52 = v1 + 5376;
    *(uint128_t *)v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v28->f0x285a0_f32;
    v54 = (uint128_t)as_u32(v53 * v53);
    v55 = v1 + 5392;
    *(uint128_t *)v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v1 + 5408;
    *(uint64_u *)v56 = 0x41a0000041a00000;
    *(uint64_u *)((void *)v56 + 8) = 0x41a0000041a00000;
    v57 = v1 + 5424;
    *(uint64_u *)v57 = 0x40a0000040a00000;
    *(uint64_u *)((void *)v57 + 8) = 0x40a0000040a00000;
    if (v6) {
        v58 = a1->f0x264_8 & 4;
        v59 = v1 + 592;
        *(uint64_u *)v59 = (uint64_t)a1->f0x1ec_32 * 80 + a3->f0x8_64;
        if (v58 != 0) {
            v60 = a1->f0x1f0_64;
            v61 = v1 + 304;
            *(v256_u *)v61 = v256(0, 0, 0, 0);
            v62 = v1 + 272;
            *(v256_u *)v62 = v256(0, 0, 0, 0);
            v63 = v1 + 240;
            *(v256_u *)v63 = v256(0, 0, 0, 0);
            v64 = v1 + 208;
            *(v256_u *)v64 = v256(0, 0, 0, 0);
            v65 = a1->f0x200_64;
            v66 = v1 + 96;
            *(uint64_u *)v66 = v60;
            v67 = a1->f0x208_64;
            v68 = (v65 + 31) & 0xffffffffffffffe0;
            v69 = v68 - v65;
            if (v69 + 32 > v67) {
                v68 = 0;
            } else {
                v67 = v67 - v69;
                a1->f0x200_64 = v68;
                a1->f0x208_64 = v67;
                if (v67 < 32) {
                    v65 = v68;
                    v68 = 0;
                } else {
                    v65 = v68 + 32;
                    v67 = v67 - 32;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v70 = v1 + 192;
            *(uint64_u *)v70 = v68;
            v71 = (v65 + 31) & 0xffffffffffffffe0;
            v72 = v71 - v65;
            if (v72 + 32 > v67) {
                v71 = 0;
            } else {
                v67 = v67 - v72;
                a1->f0x200_64 = v71;
                a1->f0x208_64 = v67;
                if (v67 < 32) {
                    v65 = v71;
                    v71 = 0;
                } else {
                    v65 = v71 + 32;
                    v67 = v67 - 32;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)(v1 + 200) = v71;
            v73 = (v65 + 15) & 0xfffffffffffffff0;
            v74 = v73 - v65;
            if (v74 + 16 > v67) {
                v73 = 0;
            } else {
                v67 = v67 - v74;
                a1->f0x200_64 = v73;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v73;
                    v73 = 0;
                } else {
                    v65 = v73 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)v64 = v73;
            v75 = (v65 + 15) & 0xfffffffffffffff0;
            v76 = v75 - v65;
            if (v76 + 16 > v67) {
                v75 = 0;
            } else {
                v67 = v67 - v76;
                a1->f0x200_64 = v75;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v75;
                    v75 = 0;
                } else {
                    v65 = v75 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)(v1 + 216) = v75;
            v77 = (v65 + 15) & 0xfffffffffffffff0;
            v78 = v77 - v65;
            if (v78 + 16 > v67) {
                v77 = 0;
            } else {
                v67 = v67 - v78;
                a1->f0x200_64 = v77;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v77;
                    v77 = 0;
                } else {
                    v65 = v77 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)(v1 + 224) = v77;
            v79 = (v65 + 15) & 0xfffffffffffffff0;
            v80 = v79 - v65;
            if (v80 + 16 > v67) {
                v79 = 0;
            } else {
                v67 = v67 - v80;
                a1->f0x200_64 = v79;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v79;
                    v79 = 0;
                } else {
                    v65 = v79 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)(v1 + 232) = v79;
            v81 = (v65 + 15) & 0xfffffffffffffff0;
            v82 = v81 - v65;
            if (v82 + 16 > v67) {
                v81 = 0;
            } else {
                v67 = v67 - v82;
                a1->f0x200_64 = v81;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v81;
                    v81 = 0;
                } else {
                    v65 = v81 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)v63 = v81;
            v83 = (v65 + 15) & 0xfffffffffffffff0;
            v84 = v83 - v65;
            if (v84 + 16 > v67) {
                v83 = 0;
            } else {
                v67 = v67 - v84;
                a1->f0x200_64 = v83;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v83;
                    v83 = 0;
                } else {
                    v65 = v83 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)(v1 + 248) = v83;
            v85 = (v65 + 15) & 0xfffffffffffffff0;
            v86 = v85 - v65;
            if (v86 + 16 > v67) {
                v85 = 0;
            } else {
                v67 = v67 - v86;
                a1->f0x200_64 = v85;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v85;
                    v85 = 0;
                } else {
                    v65 = v85 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v87 = v1 + 48;
            *(uint64_u *)v87 = v85;
            *(uint64_u *)(v1 + 256) = v85;
            v88 = v1 + 56;
            *(uint64_u *)v88 = v83;
            v89 = (v65 + 15) & 0xfffffffffffffff0;
            v90 = v89 - v65;
            if (v90 + 16 > v67) {
                v89 = 0;
            } else {
                v67 = v67 - v90;
                a1->f0x200_64 = v89;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v89;
                    v89 = 0;
                } else {
                    v65 = v89 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v91 = v1 + 64;
            *(uint64_u *)v91 = v89;
            *(uint64_u *)(v1 + 264) = v89;
            v92 = (v65 + 15) & 0xfffffffffffffff0;
            v93 = v92 - v65;
            if (v93 + 16 > v67) {
                v92 = 0;
            } else {
                v67 = v67 - v93;
                a1->f0x200_64 = v92;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v92;
                    v92 = 0;
                } else {
                    v65 = v92 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)v62 = v92;
            v94 = (v65 + 15) & 0xfffffffffffffff0;
            v95 = v94 - v65;
            if (v95 + 16 > v67) {
                v94 = 0;
            } else {
                v67 = v67 - v95;
                a1->f0x200_64 = v94;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v94;
                    v94 = 0;
                } else {
                    v65 = v94 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v96 = v1 + 120;
            *(uint64_u *)v96 = v94;
            *(uint64_u *)(v1 + 280) = v94;
            v97 = (v65 + 15) & 0xfffffffffffffff0;
            v98 = v97 - v65;
            if (v98 + 16 > v67) {
                v97 = 0;
            } else {
                v67 = v67 - v98;
                a1->f0x200_64 = v97;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v97;
                    v97 = 0;
                } else {
                    v65 = v97 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v99 = v1 + 112;
            *(uint64_u *)v99 = v97;
            *(uint64_u *)(v1 + 288) = v97;
            v100 = (v65 + 15) & 0xfffffffffffffff0;
            v101 = v100 - v65;
            if (v101 + 16 > v67) {
                v100 = 0;
            } else {
                v67 = v67 - v101;
                a1->f0x200_64 = v100;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v100;
                    v100 = 0;
                } else {
                    v65 = v100 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v102 = v1 + 584;
            *(uint64_u *)v102 = v100;
            *(uint64_u *)(v1 + 296) = v100;
            v103 = v1 + 128;
            *(uint64_u *)v103 = v92;
            v104 = (v65 + 15) & 0xfffffffffffffff0;
            v105 = v104 - v65;
            if (v105 + 16 > v67) {
                v104 = 0;
            } else {
                v67 = v67 - v105;
                a1->f0x200_64 = v104;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v104;
                    v104 = 0;
                } else {
                    v65 = v104 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            *(uint64_u *)v61 = v104;
            v106 = v1 + 616;
            *(uint64_u *)v106 = v77;
            v107 = (v65 + 15) & 0xfffffffffffffff0;
            v108 = v107 - v65;
            if (v108 + 16 > v67) {
                v107 = 0;
            } else {
                v67 = v67 - v108;
                a1->f0x200_64 = v107;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v107;
                    v107 = 0;
                } else {
                    v65 = v107 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v109 = v1 + 88;
            *(uint64_u *)v109 = v107;
            *(uint64_u *)(v1 + 312) = v107;
            v110 = (v65 + 15) & 0xfffffffffffffff0;
            v111 = v110 - v65;
            if (v111 + 16 > v67) {
                v110 = 0;
            } else {
                v67 = v67 - v111;
                a1->f0x200_64 = v110;
                a1->f0x208_64 = v67;
                if (v67 < 16) {
                    v65 = v110;
                    v110 = 0;
                } else {
                    v65 = v110 + 16;
                    v67 = v67 - 16;
                    a1->f0x200_64 = v65;
                    a1->f0x208_64 = v67;
                }
            }
            v112 = v1 + 80;
            *(uint64_u *)v112 = v110;
            *(uint64_u *)(v1 + 320) = v110;
            v113 = v1 + 72;
            *(uint64_u *)v113 = v104;
            v114 = (v65 + 15) & 0xfffffffffffffff0;
            v115 = v114 - v65;
            if (v115 + 16 > v67) {
                v116 = *(uint64_u *)v106;
                v114 = 0;
            } else {
                v116 = *(uint64_u *)v106;
                v117 = v67 - v115;
                a1->f0x200_64 = v114;
                a1->f0x208_64 = v117;
                if (v117 < 16) {
                    v114 = 0;
                } else {
                    v115 = v114 + 16;
                    a1->f0x200_64 = v115;
                    a1->f0x208_64 = v117 - 16;
                }
            }
            v118 = v1 + 104;
            *(uint64_u *)v118 = v114;
            *(uint64_u *)(v1 + 328) = v114;
            if (v27 < 1) {
                v119 = 0;
            } else {
                v120 = v1 + 632;
                *(uint64_u *)v120 = v73;
                v121 = v1 + 624;
                *(uint64_u *)v121 = v75;
                v122 = v1 + 144;
                *(uint64_u *)v122 = v71;
                v123 = v1 + 176;
                *(uint64_u *)v123 = (uint32_t)v27;
                v124 = v1 + 544;
                *(uint64_u *)v124 = 0xf0f0f0f0f0f0f0f;
                *(uint64_u *)((void *)v124 + 8) = 0xf0f0f0f0f0f0f0f;
                v125 = v1 + 528;
                *(uint64_u *)v125 = 0x30000000300000;
                *(uint64_u *)((void *)v125 + 8) = 0x30000000300000;
                v126 = v1 + 560;
                *(uint64_u *)v126 = 0x70000000700000;
                *(uint64_u *)((void *)v126 + 8) = 0x70000000700000;
                v127 = v1 + 512;
                *(uint64_u *)v127 = 0xf0000000f0000;
                *(uint64_u *)((void *)v127 + 8) = 0xf0000000f0000;
                v128 = v1 + 496;
                *(uint64_u *)v128 = 0xc0000000c0000;
                *(uint64_u *)((void *)v128 + 8) = 0xc0000000c0000;
                v129 = v1 + 480;
                *(uint64_u *)v129 = 0x10000000100;
                *(uint64_u *)((void *)v129 + 8) = 0x10000000100;
                v130 = v1 + 464;
                *(uint64_u *)v130 = 0xd0000000d0000;
                *(uint64_u *)((void *)v130 + 8) = 0xd0000000d0000;
                v131 = v1 + 448;
                *(uint64_u *)v131 = 0x3800000038000000;
                *(uint64_u *)((void *)v131 + 8) = 0x3800000038000000;
                v132 = v1 + 432;
                *(uint64_u *)v132 = 0x1000000010000000;
                *(uint64_u *)((void *)v132 + 8) = 0x1000000010000000;
                v133 = v1 + 416;
                *(uint64_u *)v133 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v133 + 8) = 0x7fff00007fff000;
                v134 = v1 + 400;
                *(uint64_u *)v134 = 0x100000001000000;
                *(uint64_u *)((void *)v134 + 8) = 0x100000001000000;
                v135 = v1 + 384;
                *(uint64_u *)v135 = 0x200000002000000;
                *(uint64_u *)((void *)v135 + 8) = 0x200000002000000;
                v136 = v1 + 368;
                *(uint64_u *)v136 = 0x1800000018000000;
                *(uint64_u *)((void *)v136 + 8) = 0x1800000018000000;
                v137 = v1 + 352;
                *(uint64_u *)v137 = 0x800000008000000;
                *(uint64_u *)((void *)v137 + 8) = 0x800000008000000;
                v138 = v1 + 336;
                *(uint64_u *)v138 = 0x2000000020000000;
                *(uint64_u *)((void *)v138 + 8) = 0x2000000020000000;
                v139 = v1 + 160;
                *(uint64_u *)v139 = 0x2800000028000000;
                *(uint64_u *)((void *)v139 + 8) = 0x2800000028000000;
                v140 = 0;
                v141 = u128(0x300000002, 0x100000000);
                v119 = 0;
                do {
                    v142 = v140 << 2;
                    v143 = v142 + 1;
                    v144 = v142 + 2;
                    v145 = v142 + 3;
                    v146 = *(ptr_u *)v59;
                    v147 = *(uint32_u *)*(uint64_u *)v4 - 1;
                    v148 = v146 + (uint64_t)(uint32_t)(v145 < v147 ? v145 : v147) * 80;
                    *(ptr_u *)(v1 + 32) = v148;
                    sub_144f322a0(v70, v146 + (uint64_t)((int32_t)v142 < v147 ? (uint32_t)v142 : (uint32_t)v147) * 80, v146 + (uint64_t)(uint32_t)(v143 >= v147 ? v147 : v143) * 80, v146 + (uint64_t)(uint32_t)(v144 >= v147 ? v147 : v144) * 80, v148);
                    v149 = *(uint128_u *)v116;
                    v150 = *(uint128_u *)v79;
                    v151 = *(uint64_u *)v118;
                    v152 = v149 & *(uint128_u *)v126;
                    v153 = v149 & *(uint128_u *)v127;
                    v154 = v_sitof32x4(v_shuffle16x8(v149, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v155 = (pshufb(v_lshr32x4(v152, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & *(uint128_u *)v124;
                    v156 = v_sgt32x4(v152, *(uint128_u *)v125);
                    v157 = v_select32x4(v156, pshufb(*(uint128_t *)v30, v155), pshufb(*(uint128_t *)v29, v155));
                    v158 = v150 & *(uint128_u *)v131;
                    v159 = v150 & *(uint128_u *)v133;
                    v160 = v_eq32x4(v158, *(uint128_u *)v132);
                    v161 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v88, *(uint128_u *)*(uint64_u *)v113);
                    v162 = *(uint64_u *)v91;
                    v163 = v_fmul32x4(v_select32x4(v_eq32x4(v158, *(uint128_u *)v139), v_select32x4(v156, pshufb(*(uint128_t *)v47, v155), pshufb(*(uint128_t *)v46, v155)), v_select32x4(v_eq32x4(v158, *(uint128_u *)v138), v_select32x4(v156, pshufb(*(uint128_t *)v45, v155), pshufb(*(uint128_t *)v44, v155)), v_select32x4(v160, *(uint128_u *)v39, v_select32x4(v_eq32x4(v158, *(uint128_u *)v137), *(uint128_u *)v37, v_select32x4(v_eq32x4(v158, *(uint128_u *)v136), *(uint128_u *)v35, v_select32x4(v_eq32x4(v159, *(uint128_u *)v135), *(uint128_u *)v43, v_select32x4(~v160 & v_eq32x4(v159, *(uint128_u *)v134), *(uint128_u *)v41, v_select32x4(v_eq32x4(v153, *(uint128_u *)v130) & v_eq32x4(*(uint128_t *)v129 & *(uint128_u *)v81, 0), *(uint128_u *)v33, u128(0x3f8000003f800000, 0x3f8000003f800000))))))))), v_select32x4(v_eq32x4(v153, *(uint128_u *)v128), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v157), v157));
                    v164 = *(uint128_t *)v56;
                    v165 = v_fsub32x4(v161, *(uint128_u *)v10);
                    v166 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v87, *(uint128_u *)*(uint64_u *)v109);
                    v167 = v_fadd32x4(*(uint128_t *)v162, *(uint128_u *)*(uint64_u *)v112);
                    v168 = *(uint32_u *)v26;
                    v169 = v_fsub32x4(v166, *(uint128_u *)v12);
                    v170 = v_fsub32x4(v167, *(uint128_u *)v14);
                    v171 = v_fmuladd32x4(v170, v170, v_fmuladd32x4(v169, v169, v_fmul32x4(v165, v165)));
                    v172 = *(uint128_t *)v151;
                    v173 = *(uint128_t *)v52;
                    v174 = *(uint128_t *)v55;
                    v175 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v163, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v163, v_fsub32x4(v154, v172), v172), v_fmul32x4(v163, v154)), v_select32x4(v_fcmp_ole32x4(v154, v164) & v_eq32x4(v152, u128(0x50000000500000, 0x50000000500000)), *(uint128_u *)v57, v164));
                    v176 = v_fadd32x4(v175, *(uint128_u *)v49);
                    v177 = v_fcmp_olt32x4(v174, v171) | v_fcmp_olt32x4(v171, v173) | v_fcmp_olt32x4(v_fmul32x4(v176, v176), v171);
                    v178 = *(v256_t *)&g_14615b440;
                    __unknown("unlifted vpermps",   trunc128_256(v178),   v177,   extract128_256(v178, 128),   0,   &v179,   &v180);
                    v181 = and256(concat256_128(v179, v180), *(v256_u *)v8);
                    if (v168 < 2) {
                        v182 = *(uint64_u *)v122;
                        v183 = trunc128_256(v181);
                        v184 = extract128_256(v181, 128);
                    } else {
                        v182 = *(uint64_u *)v122;
                        v185 = 0;
                        v186 = trunc128_256(v181);
                        v187 = extract128_256(v181, 128);
                        do {
                            v188 = v1 + v185;
                            v189 = v_fsub32x4(v161, *(uint128_u *)(v188 + 2480));
                            v190 = v_fsub32x4(v166, *(uint128_u *)(v188 + 3376));
                            v191 = v_fsub32x4(v167, *(uint128_u *)(v188 + 4272));
                            v192 = v_fmuladd32x4(v191, v191, v_fmuladd32x4(v190, v190, v_fmul32x4(v189, v189)));
                            v193 = *(v256_t *)&g_14615b440;
                            v194 = v_fcmp_olt32x4(v_fmul32x4(v175, v175), v192) | (v_fcmp_olt32x4(v192, v173) | v_fcmp_olt32x4(v174, v192));
                            v177 = v194 & v177;
                            __unknown("unlifted vpermps",   v194,   trunc128_256(v193),   0,   extract128_256(v193, 128),   &v195,   &v196);
                            v197 = v185 + 16;
                            v198 = or256(and256(concat256_128(v195, v196), *(v256_u *)(v1 + (v185 << 1) + 704)), concat256_128(v187, v186));
                            v185 = v197;
                            v186 = trunc128_256(v198);
                            v187 = extract128_256(v198, 128);
                        } while (((uint64_t)v168 << 4) - 16 != v185);
                        v183 = trunc128_256(v198);
                        v184 = extract128_256(v198, 128);
                    }
                    v199 = ~v177;
                    if (v199 == 0) {
                        v115 = v79;
                    } else {
                        v200 = *(uint32_u *)*(uint64_u *)v4;
                        v201 = *(uint128_t *)(*(uint64_u *)v66 + ((int64_t)(int32_t)v142 << 2));
                        v202 = v199 & v_sgt32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v141);
                        v203 = *(uint64_u *)v88;
                        v204 = movemask32x4(v202);
                        v205 = *(uint128_t *)(g_1465f2250 + (v204 << 4));
                        v206 = (uint32_t)v119;
                        v207 = *(uint64_u *)v87;
                        v208 = v206 << 2;
                        *(uint128_u *)(a2->f0x20_64 + v208) = pshufb(*(uint128_u *)v116, v205);
                        *(uint128_u *)(a2->f0x28_64 + v208) = pshufb(*(uint128_u *)v79, v205);
                        *(uint128_u *)(a2->f0x30_64 + v208) = pshufb(*(uint128_t *)v81, v205);
                        v209 = *(uint64_u *)v103;
                        *(uint128_u *)(a2->f0x38_64 + v208) = pshufb(*(uint128_t *)v203, v205);
                        v210 = *(uint64_u *)v96;
                        *(uint128_u *)(a2->f0x40_64 + v208) = pshufb(*(uint128_t *)v207, v205);
                        *(uint128_u *)(a2->f0x48_64 + v208) = pshufb(*(uint128_t *)v162, v205);
                        v211 = *(uint64_u *)v99;
                        *(uint128_u *)(a2->f0x50_64 + v208) = pshufb(*(uint128_t *)v209, v205);
                        v212 = *(uint64_u *)v102;
                        *(uint128_u *)(a2->f0x58_64 + v208) = pshufb(*(uint128_t *)v210, v205);
                        *(uint128_u *)(a2->f0x60_64 + v208) = pshufb(*(uint128_t *)v211, v205);
                        *(uint128_u *)(a2->f0x68_64 + v208) = pshufb(*(uint128_t *)v212, v205);
                        *(uint128_u *)(a2->f0x88_64 + v208) = pshufb(*(uint128_t *)v151, v205);
                        v213 = rsqrtps(v171);
                        v214 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v171);
                        if (v182 == 0) {
                            *(uint128_u *)(a2->f0x90_64 + v208) = pshufb(v214, v205);
                            *(uint128_u *)(a2->f0x98_64 + v208) = pshufb(v201, v205);
                            v215 = movemask64x2(v_shuffle32x4(v202, v202, 0, 0, 6, 5));
                            v216 = (void *)a2->f0xb0_64;
                            *(uint128_u *)(v216 + (v206 << 3)) = pshufb(v183, *(uint128_u *)(g_1465f2350 + (v215 << 4)));
                            *(uint128_u *)(v216 + ((uint64_t)(popcnt32(v215) + (uint32_t)v119) << 3)) = pshufb(v184, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v202, v202, 0, 2, 6, 7)) << 4)));
                        } else {
                            v217 = (void *)a2->f0x8_64;
                            v218 = *(uint128_u *)(v182 + 16);
                            v219 = movemask64x2(v_shuffle32x4(v202, v202, 0, 0, 6, 5));
                            v220 = *(uint128_t *)(g_1465f2350 + (v219 << 4));
                            v221 = v206 << 3;
                            *(uint128_u *)(v217 + v221) = pshufb(*(uint128_u *)v182, v220);
                            v222 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v202, v202, 0, 2, 6, 7)) << 4));
                            v223 = *(uint64_u *)v120;
                            v224 = (uint64_t)(popcnt32(v219) + (uint32_t)v119) << 3;
                            *(uint128_u *)(v217 + v224) = pshufb(v218, v222);
                            v225 = *(uint64_u *)v121;
                            *(uint128_u *)(a2->f0x10_64 + v208) = pshufb(*(uint128_t *)v223, v205);
                            if (v225 != 0) {
                                *(uint128_u *)(a2->f0x18_64 + v208) = pshufb(*(uint128_t *)v225, v205);
                            }
                            *(uint128_u *)(a2->f0x90_64 + v208) = pshufb(v214, v205);
                            *(uint128_u *)(a2->f0x98_64 + v208) = pshufb(v201, v205);
                            v226 = (void *)a2->f0xb0_64;
                            *(uint128_u *)(v226 + v221) = pshufb(v183, v220);
                            *(uint128_u *)(v226 + v224) = pshufb(v184, v222);
                        }
                        v115 = a2->f0xb8_64;
                        *(uint128_u *)(v115 + v208) = pshufb(v141, v205);
                        v119 = (uint32_t)v119 + popcnt32((uint32_t)(uint8_t)v204);
                    }
                    v140 = v140 + 1;
                    v141 = v_add32x4(v141, u128(0x400000004, 0x400000004));
                } while (v140 != *(uint64_u *)v123);
            }
            v227 = v119 + 3;
            *(uint32_u *)*(uint64_u *)v4 = v119;
            v228 = v227 & 0xfffffffc;
            if ((int32_t)v119 >= v228) {
                v229 = v227;
            } else {
                v230 = v228 + ~(uint32_t)v119;
                v231 = (void *)(((int64_t)(int32_t)v119 << 3) + a2->f0xb0_64);
                v229 = v227;
                memset(v231, (v115 & 0xffffffffffffff00) | 255, (v230 << 3) + 8);
            }
        } else {
            v232 = v1 + 304;
            *(v256_u *)v232 = v256(0, 0, 0, 0);
            v233 = v1 + 272;
            *(v256_u *)v233 = v256(0, 0, 0, 0);
            v234 = v1 + 240;
            *(v256_u *)v234 = v256(0, 0, 0, 0);
            v235 = v1 + 208;
            *(v256_u *)v235 = v256(0, 0, 0, 0);
            v236 = a1->f0x200_64;
            v237 = a1->f0x208_64;
            v238 = (v236 + 31) & 0xffffffffffffffe0;
            v239 = v238 - v236;
            v240 = v237 - v239;
            v241 = v239 + 32 > v237;
            if (v241 || v240 < 32) {
                if (v241) {
                    v238 = 0;
                    v240 = v237;
                    goto L_b33;
                }
                a1->f0x200_64 = v238;
                a1->f0x208_64 = v240;
                if (v240 <= 31) {
                    v236 = v238;
                    v238 = 0;
                    goto L_b33;
                }
            }
            v236 = v238 + 32;
            v240 = v240 - 32;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b33:
            v242 = v1 + 192;
            *(uint64_u *)v242 = v238;
            v243 = (v236 + 31) & 0xffffffffffffffe0;
            v244 = v243 - v236;
            v245 = v240 - v244;
            v246 = v244 + 32 > v240;
            if (v246 || v245 < 32) {
                if (!v246) {
                    a1->f0x200_64 = v243;
                    a1->f0x208_64 = v245;
                    if (v245 > 31) goto L_144f2fe7c;
                    v236 = v243;
                    v240 = v245;
                }
                v243 = 0;
                goto L_b36;
            }
        L_144f2fe7c:
            v240 = v245 - 32;
            v236 = v243 + 32;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b36:
            *(uint64_u *)(v1 + 200) = v243;
            v247 = (v236 + 15) & 0xfffffffffffffff0;
            v248 = v247 - v236;
            v249 = v240 - v248;
            v250 = v248 + 16 > v240;
            if (v250 || v249 < 16) {
                if (!v250) {
                    a1->f0x200_64 = v247;
                    v251 = v1 + 128;
                    *(uint64_u *)v251 = v247;
                    a1->f0x208_64 = v249;
                    if (v249 > 15) goto L_144f2fed6;
                    v236 = *(uint64_u *)v251;
                    v240 = v249;
                }
                *(uint64_u *)(v1 + 128) = 0;
                goto L_b40;
            }
            *(uint64_u *)(v1 + 128) = v247;
        L_144f2fed6:
            v240 = v249 - 16;
            v236 = v247 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b40:
            v252 = v1 + 128;
            v253 = (v236 + 15) & 0xfffffffffffffff0;
            v254 = v253 - v236;
            *(uint64_u *)v235 = *(uint64_u *)v252;
            v255 = v240 - v254;
            v256 = v254 + 16 > v240;
            if (v256 || v255 < 16) {
                if (!v256) {
                    a1->f0x200_64 = v253;
                    a1->f0x208_64 = v255;
                    if (v255 > 15) goto L_144f2ff30;
                    v236 = v253;
                    v240 = v255;
                }
                v253 = 0;
                goto L_b43;
            }
        L_144f2ff30:
            v240 = v255 - 16;
            v236 = v253 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b43:
            *(uint64_u *)(v1 + 216) = v253;
            v257 = (v236 + 15) & 0xfffffffffffffff0;
            v258 = v257 - v236;
            v259 = v240 - v258;
            v260 = v258 + 16 > v240;
            if (v260 || v259 < 16) {
                if (!v260) {
                    a1->f0x200_64 = v257;
                    v261 = v1 + 56;
                    *(uint64_u *)v261 = v257;
                    a1->f0x208_64 = v259;
                    if (v259 > 15) goto L_144f2ff87;
                    v236 = *(uint64_u *)v261;
                    v240 = v259;
                }
                *(uint64_u *)(v1 + 56) = 0;
                goto L_b47;
            }
            *(uint64_u *)(v1 + 56) = v257;
        L_144f2ff87:
            v240 = v259 - 16;
            v236 = v257 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b47:
            v262 = v1 + 56;
            v263 = (v236 + 15) & 0xfffffffffffffff0;
            v264 = v263 - v236;
            *(uint64_u *)(v1 + 224) = *(uint64_u *)v262;
            v265 = v240 - v264;
            v266 = v264 + 16 > v240;
            if (v266 || v265 < 16) {
                if (!v266) {
                    a1->f0x200_64 = v263;
                    v267 = v1 + 48;
                    *(uint64_u *)v267 = v263;
                    a1->f0x208_64 = v265;
                    if (v265 > 15) goto L_144f2ffe3;
                    v236 = *(uint64_u *)v267;
                    v240 = v265;
                }
                *(uint64_u *)(v1 + 48) = 0;
                goto L_b51;
            }
            *(uint64_u *)(v1 + 48) = v263;
        L_144f2ffe3:
            v240 = v265 - 16;
            v236 = v263 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b51:
            v268 = v1 + 48;
            v269 = (v236 + 15) & 0xfffffffffffffff0;
            v270 = v269 - v236;
            *(uint64_u *)(v1 + 232) = *(uint64_u *)v268;
            v271 = v240 - v270;
            v272 = v270 + 16 > v240;
            if (v272 || v271 < 16) {
                if (!v272) {
                    a1->f0x200_64 = v269;
                    v273 = v1 + 88;
                    *(uint64_u *)v273 = v269;
                    a1->f0x208_64 = v271;
                    if (v271 > 15) goto L_144f3003f;
                    v236 = *(uint64_u *)v273;
                    v240 = v271;
                }
                *(uint64_u *)(v1 + 88) = 0;
                goto L_b55;
            }
            *(uint64_u *)(v1 + 88) = v269;
        L_144f3003f:
            v240 = v271 - 16;
            v236 = v269 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b55:
            v274 = v1 + 88;
            v275 = (v236 + 15) & 0xfffffffffffffff0;
            v276 = v275 - v236;
            *(uint64_u *)v234 = *(uint64_u *)v274;
            v277 = v240 - v276;
            v278 = v276 + 16 > v240;
            if (v278 || v277 < 16) {
                if (!v278) {
                    a1->f0x200_64 = v275;
                    v279 = v1 + 64;
                    *(uint64_u *)v279 = v275;
                    a1->f0x208_64 = v277;
                    if (v277 > 15) goto L_144f3009b;
                    v236 = *(uint64_u *)v279;
                    v240 = v277;
                }
                *(uint64_u *)(v1 + 64) = 0;
                goto L_b59;
            }
            *(uint64_u *)(v1 + 64) = v275;
        L_144f3009b:
            v240 = v277 - 16;
            v236 = v275 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b59:
            v280 = v1 + 64;
            v281 = (v236 + 15) & 0xfffffffffffffff0;
            v282 = v281 - v236;
            *(uint64_u *)(v1 + 248) = *(uint64_u *)v280;
            v283 = v240 - v282;
            v284 = v282 + 16 > v240;
            if (v284 || v283 < 16) {
                if (!v284) {
                    a1->f0x200_64 = v281;
                    v285 = v1 + 80;
                    *(uint64_u *)v285 = v281;
                    a1->f0x208_64 = v283;
                    if (v283 > 15) goto L_144f300f7;
                    v236 = *(uint64_u *)v285;
                    v240 = v283;
                }
                *(uint64_u *)(v1 + 80) = 0;
                goto L_b63;
            }
            *(uint64_u *)(v1 + 80) = v281;
        L_144f300f7:
            v240 = v283 - 16;
            v236 = v281 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b63:
            v286 = v1 + 80;
            v287 = (v236 + 15) & 0xfffffffffffffff0;
            v288 = v287 - v236;
            *(uint64_u *)(v1 + 256) = *(uint64_u *)v286;
            v289 = v240 - v288;
            v290 = v288 + 16 > v240;
            if (v290 || v289 < 16) {
                if (!v290) {
                    a1->f0x200_64 = v287;
                    v291 = v1 + 72;
                    *(uint64_u *)v291 = v287;
                    a1->f0x208_64 = v289;
                    if (v289 > 15) goto L_144f30153;
                    v236 = *(uint64_u *)v291;
                    v240 = v289;
                }
                *(uint64_u *)(v1 + 72) = 0;
                goto L_b67;
            }
            *(uint64_u *)(v1 + 72) = v287;
        L_144f30153:
            v240 = v289 - 16;
            v236 = v287 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b67:
            v292 = v1 + 72;
            v293 = (v236 + 15) & 0xfffffffffffffff0;
            v294 = v293 - v236;
            *(uint64_u *)(v1 + 264) = *(uint64_u *)v292;
            v295 = v240 - v294;
            v296 = v294 + 16 > v240;
            if (v296 || v295 < 16) {
                if (!v296) {
                    a1->f0x200_64 = v293;
                    v297 = v1 + 160;
                    *(uint64_u *)v297 = v293;
                    a1->f0x208_64 = v295;
                    if (v295 > 15) goto L_144f301b2;
                    v236 = *(uint64_u *)v297;
                    v240 = v295;
                }
                *(uint64_u *)(v1 + 160) = 0;
                goto L_b71;
            }
            *(uint64_u *)(v1 + 160) = v293;
        L_144f301b2:
            v240 = v295 - 16;
            v236 = v293 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b71:
            v298 = v1 + 160;
            v299 = (v236 + 15) & 0xfffffffffffffff0;
            v300 = v299 - v236;
            *(uint64_u *)v233 = *(uint64_u *)v298;
            v301 = v240 - v300;
            v302 = v300 + 16 > v240;
            if (v302 || v301 < 16) {
                if (!v302) {
                    a1->f0x200_64 = v299;
                    v303 = v1 + 120;
                    *(uint64_u *)v303 = v299;
                    a1->f0x208_64 = v301;
                    if (v301 > 15) goto L_144f30211;
                    v236 = *(uint64_u *)v303;
                    v240 = v301;
                }
                *(uint64_u *)(v1 + 120) = 0;
                goto L_b75;
            }
            *(uint64_u *)(v1 + 120) = v299;
        L_144f30211:
            v240 = v301 - 16;
            v236 = v299 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b75:
            v304 = v1 + 120;
            v305 = (v236 + 15) & 0xfffffffffffffff0;
            v306 = v305 - v236;
            *(uint64_u *)(v1 + 280) = *(uint64_u *)v304;
            v307 = v240 - v306;
            v308 = v306 + 16 > v240;
            if (v308 || v307 < 16) {
                if (!v308) {
                    a1->f0x200_64 = v305;
                    v309 = v1 + 112;
                    *(uint64_u *)v309 = v305;
                    a1->f0x208_64 = v307;
                    if (v307 > 15) goto L_144f3026d;
                    v236 = *(uint64_u *)v309;
                    v240 = v307;
                }
                *(uint64_u *)(v1 + 112) = 0;
                goto L_b79;
            }
            *(uint64_u *)(v1 + 112) = v305;
        L_144f3026d:
            v240 = v307 - 16;
            v236 = v305 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b79:
            v310 = v1 + 112;
            v311 = (v236 + 15) & 0xfffffffffffffff0;
            v312 = v311 - v236;
            *(uint64_u *)(v1 + 288) = *(uint64_u *)v310;
            v313 = v240 - v312;
            v314 = v312 + 16 > v240;
            if (v314 || v313 < 16) {
                if (!v314) {
                    a1->f0x200_64 = v311;
                    v315 = v1 + 96;
                    *(uint64_u *)v315 = v311;
                    a1->f0x208_64 = v313;
                    if (v313 > 15) goto L_144f302c9;
                    v236 = *(uint64_u *)v315;
                    v240 = v313;
                }
                *(uint64_u *)(v1 + 96) = 0;
                goto L_b83;
            }
            *(uint64_u *)(v1 + 96) = v311;
        L_144f302c9:
            v240 = v313 - 16;
            v236 = v311 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b83:
            v316 = v1 + 96;
            v317 = (v236 + 15) & 0xfffffffffffffff0;
            v318 = v317 - v236;
            *(uint64_u *)(v1 + 296) = *(uint64_u *)v316;
            v319 = v240 - v318;
            v320 = v318 + 16 > v240;
            if (v320 || v319 < 16) {
                if (!v320) {
                    a1->f0x200_64 = v317;
                    v321 = v1 + 104;
                    *(uint64_u *)v321 = v317;
                    a1->f0x208_64 = v319;
                    if (v319 > 15) goto L_144f30325;
                    v236 = *(uint64_u *)v321;
                    v240 = v319;
                }
                *(uint64_u *)(v1 + 104) = 0;
                goto L_b87;
            }
            *(uint64_u *)(v1 + 104) = v317;
        L_144f30325:
            v240 = v319 - 16;
            v236 = v317 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b87:
            v322 = v1 + 104;
            v323 = (v236 + 15) & 0xfffffffffffffff0;
            v324 = v323 - v236;
            *(uint64_u *)v232 = *(uint64_u *)v322;
            v325 = v240 - v324;
            v326 = v324 + 16 > v240;
            if (v326 || v325 < 16) {
                if (!v326) {
                    a1->f0x200_64 = v323;
                    v327 = v1 + 176;
                    *(uint64_u *)v327 = v323;
                    a1->f0x208_64 = v325;
                    if (v325 > 15) goto L_144f30384;
                    v236 = *(uint64_u *)v327;
                    v240 = v325;
                }
                *(uint64_u *)(v1 + 176) = 0;
                goto L_b91;
            }
            *(uint64_u *)(v1 + 176) = v323;
        L_144f30384:
            v240 = v325 - 16;
            v236 = v323 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b91:
            v328 = v1 + 176;
            v329 = (v236 + 15) & 0xfffffffffffffff0;
            v330 = v329 - v236;
            *(uint64_u *)(v1 + 312) = *(uint64_u *)v328;
            v331 = v240 - v330;
            v332 = v330 + 16 > v240;
            if (v332 || v331 < 16) {
                if (!v332) {
                    a1->f0x200_64 = v329;
                    v333 = v1 + 144;
                    *(uint64_u *)v333 = v329;
                    a1->f0x208_64 = v331;
                    if (v331 > 15) goto L_144f303e6;
                    v240 = v331;
                    v236 = *(uint64_u *)v333;
                }
                *(uint64_u *)(v1 + 144) = 0;
                goto L_b95;
            }
            *(uint64_u *)(v1 + 144) = v329;
        L_144f303e6:
            v240 = v331 - 16;
            v236 = v329 + 16;
            a1->f0x200_64 = v236;
            a1->f0x208_64 = v240;
        L_b95:
            v334 = v1 + 144;
            *(uint64_u *)(v1 + 320) = *(uint64_u *)v334;
            v335 = (v236 + 15) & 0xfffffffffffffff0;
            v336 = v335 - v236;
            v337 = v336 + 16;
            v338 = v240 - v336;
            v339 = v337 > v240;
            if (v339 || v338 < 16) {
                if (!v339) {
                    a1->f0x200_64 = v335;
                    a1->f0x208_64 = v338;
                    if (v338 > 15) goto L_144f3043f;
                }
                v335 = 0;
                goto L_b98;
            }
        L_144f3043f:
            a1->f0x200_64 = v335 + 16;
            a1->f0x208_64 = v338 - 16;
        L_b98:
            *(uint64_u *)(v1 + 328) = v335;
            if (v27 < 1) {
                v340 = 0;
                v341 = (v240 & 0xffffffffffffff00) | (uint8_t)(v337 <= v240);
            } else {
                v342 = v1 + 544;
                *(uint64_u *)v342 = 0x30000000300000;
                *(uint64_u *)((void *)v342 + 8) = 0x30000000300000;
                v343 = v1 + 528;
                *(uint64_u *)v343 = 0xf0000000f0000;
                *(uint64_u *)((void *)v343 + 8) = 0xf0000000f0000;
                v344 = v1 + 560;
                *(uint64_u *)v344 = 0x70000000700000;
                *(uint64_u *)((void *)v344 + 8) = 0x70000000700000;
                v345 = v1 + 512;
                *(uint64_u *)v345 = 0xc0000000c0000;
                *(uint64_u *)((void *)v345 + 8) = 0xc0000000c0000;
                v346 = v1 + 496;
                *(uint64_u *)v346 = 0x10000000100;
                *(uint64_u *)((void *)v346 + 8) = 0x10000000100;
                v347 = v1 + 480;
                *(uint64_u *)v347 = 0xd0000000d0000;
                *(uint64_u *)((void *)v347 + 8) = 0xd0000000d0000;
                v348 = v1 + 464;
                *(uint64_u *)v348 = 0x3800000038000000;
                *(uint64_u *)((void *)v348 + 8) = 0x3800000038000000;
                v349 = v1 + 448;
                *(uint64_u *)v349 = 0x1000000010000000;
                *(uint64_u *)((void *)v349 + 8) = 0x1000000010000000;
                v350 = v1 + 432;
                *(uint64_u *)v350 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v350 + 8) = 0x7fff00007fff000;
                v351 = v1 + 416;
                *(uint64_u *)v351 = 0x100000001000000;
                *(uint64_u *)((void *)v351 + 8) = 0x100000001000000;
                v352 = v1 + 400;
                *(uint64_u *)v352 = 0x200000002000000;
                *(uint64_u *)((void *)v352 + 8) = 0x200000002000000;
                v353 = v1 + 384;
                *(uint64_u *)v353 = 0x1800000018000000;
                *(uint64_u *)((void *)v353 + 8) = 0x1800000018000000;
                v354 = v1 + 368;
                *(uint64_u *)v354 = 0x800000008000000;
                *(uint64_u *)((void *)v354 + 8) = 0x800000008000000;
                v355 = v1 + 352;
                *(uint64_u *)v355 = 0x2000000020000000;
                *(uint64_u *)((void *)v355 + 8) = 0x2000000020000000;
                v356 = v1 + 336;
                *(uint64_u *)v356 = 0x2800000028000000;
                *(uint64_u *)((void *)v356 + 8) = 0x2800000028000000;
                v357 = 0;
                v358 = u128(0x300000002, 0x100000000);
                v340 = 0;
                do {
                    v359 = v357 << 2;
                    v360 = v359 + 1;
                    v361 = v359 + 2;
                    v362 = v359 + 3;
                    v363 = *(ptr_u *)v59;
                    v364 = *(uint32_u *)*(uint64_u *)v4 - 1;
                    v365 = v363 + (uint64_t)(uint32_t)(v362 < v364 ? v362 : v364) * 80;
                    *(ptr_u *)(v1 + 32) = v365;
                    sub_144f322a0(v242, v363 + (uint64_t)((int32_t)v359 >= v364 ? (uint32_t)v364 : (uint32_t)v359) * 80, v363 + (uint64_t)(uint32_t)(v360 >= v364 ? v364 : v360) * 80, v363 + (uint64_t)(uint32_t)(v361 >= v364 ? v364 : v361) * 80, v365);
                    v341 = *(uint64_u *)v286;
                    v366 = *(uint128_u *)*(uint64_u *)v262;
                    v367 = v366 & *(uint128_u *)v344;
                    v368 = v366 & *(uint128_u *)v343;
                    v369 = *(uint128_u *)*(uint64_u *)v268;
                    v370 = v_sitof32x4(v_shuffle16x8(v366, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v371 = (pshufb(v_lshr32x4(v367, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v372 = v_sgt32x4(v367, *(uint128_u *)v342);
                    v373 = v_select32x4(v372, pshufb(*(uint128_t *)v30, v371), pshufb(*(uint128_t *)v29, v371));
                    v374 = v369 & *(uint128_u *)v348;
                    v375 = v369 & *(uint128_u *)v350;
                    v376 = v_eq32x4(v374, *(uint128_u *)v349);
                    v377 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v280, *(uint128_u *)*(uint64_u *)v322);
                    v378 = v_select32x4(v_eq32x4(v374, *(uint128_u *)v356), v_select32x4(v372, pshufb(*(uint128_t *)v47, v371), pshufb(*(uint128_t *)v46, v371)), v_select32x4(v_eq32x4(v374, *(uint128_u *)v355), v_select32x4(v372, pshufb(*(uint128_t *)v45, v371), pshufb(*(uint128_t *)v44, v371)), v_select32x4(v376, *(uint128_u *)v39, v_select32x4(v_eq32x4(v374, *(uint128_u *)v354), *(uint128_u *)v37, v_select32x4(v_eq32x4(v374, *(uint128_u *)v353), *(uint128_u *)v35, v_select32x4(v_eq32x4(v375, *(uint128_u *)v352), *(uint128_u *)v43, v_select32x4(~v376 & v_eq32x4(v375, *(uint128_u *)v351), *(uint128_u *)v41, v_select32x4(v_eq32x4(v368, *(uint128_u *)v347) & v_eq32x4(*(uint128_t *)v346 & *(uint128_u *)*(uint64_u *)v274, 0), *(uint128_u *)v33, u128(0x3f8000003f800000, 0x3f8000003f800000)))))))));
                    v379 = v_fmul32x4(v378, v_select32x4(v_eq32x4(v368, *(uint128_u *)v345), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v373), v373));
                    v380 = *(uint128_t *)v56;
                    v381 = v_fsub32x4(v377, *(uint128_u *)v10);
                    v382 = v_fadd32x4(*(uint128_t *)v341, *(uint128_u *)*(uint64_u *)v328);
                    v383 = v_fsub32x4(v382, *(uint128_u *)v12);
                    v384 = v_fadd32x4(*(uint128_t *)*(uint64_u *)v292, *(uint128_u *)*(uint64_u *)v334);
                    v385 = *(uint32_u *)v26;
                    v386 = v_fsub32x4(v384, *(uint128_u *)v14);
                    v387 = v_fmuladd32x4(v386, v386, v_fmuladd32x4(v383, v383, v_fmul32x4(v381, v381)));
                    v388 = *(uint128_t *)v335;
                    v389 = *(uint128_t *)v52;
                    v390 = *(uint128_t *)v55;
                    v391 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v379, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v379, v_fsub32x4(v370, v388), v388), v_fmul32x4(v379, v370)), v_select32x4(v_fcmp_ole32x4(v370, v380) & v_eq32x4(v367, u128(0x50000000500000, 0x50000000500000)), *(uint128_u *)v57, v380));
                    v392 = v_fadd32x4(v391, *(uint128_u *)v49);
                    v393 = v_fcmp_olt32x4(v390, v387) | v_fcmp_olt32x4(v387, v389) | v_fcmp_olt32x4(v_fmul32x4(v392, v392), v387);
                    v394 = *(v256_t *)&g_14615b440;
                    __unknown("unlifted vpermps",   trunc128_256(v394),   v393,   extract128_256(v394, 128),   0,   &v395,   &v396);
                    v397 = and256(concat256_128(v395, v396), *(v256_u *)v8);
                    if (v385 < 2) {
                        v398 = trunc128_256(v397);
                        v399 = extract128_256(v397, 128);
                    } else {
                        v400 = 0;
                        v401 = trunc128_256(v397);
                        v402 = extract128_256(v397, 128);
                        do {
                            v403 = v1 + v400;
                            v404 = v_fsub32x4(v377, *(uint128_u *)(v403 + 2480));
                            v405 = v_fsub32x4(v382, *(uint128_u *)(v403 + 3376));
                            v406 = v_fsub32x4(v384, *(uint128_u *)(v403 + 4272));
                            v407 = v_fmuladd32x4(v406, v406, v_fmuladd32x4(v405, v405, v_fmul32x4(v404, v404)));
                            v408 = *(v256_t *)&g_14615b440;
                            v409 = v_fcmp_olt32x4(v390, v407) | v_fcmp_olt32x4(v407, v389) | v_fcmp_olt32x4(v_fmul32x4(v391, v391), v407);
                            v393 = v409 & v393;
                            __unknown("unlifted vpermps",   v409,   trunc128_256(v408),   0,   extract128_256(v408, 128),   &v410,   &v411);
                            v412 = v400 + 16;
                            v413 = or256(and256(concat256_128(v410, v411), *(v256_u *)(v1 + (v400 << 1) + 704)), concat256_128(v402, v401));
                            v400 = v412;
                            v401 = trunc128_256(v413);
                            v402 = extract128_256(v413, 128);
                        } while (((uint64_t)v385 << 4) - 16 != v400);
                        v398 = trunc128_256(v413);
                        v399 = extract128_256(v413, 128);
                    }
                    v414 = ~v393;
                    if (v414 == 0) goto continue_b286;
                    v415 = *(uint64_u *)v274;
                    v416 = *(uint32_u *)*(uint64_u *)v4;
                    v417 = v414 & v_sgt32x4(v_shuffle32x4(v416, v416, 0, 0, 0, 0), v358);
                    v418 = movemask32x4(v417);
                    v419 = *(uint128_t *)(g_1465f2250 + (v418 << 4));
                    v420 = *(uint64_u *)v268;
                    v421 = (uint32_t)v340;
                    v422 = v421 << 2;
                    *(uint128_u *)(a2->f0x20_64 + v422) = pshufb(*(uint128_u *)*(uint64_u *)v262, v419);
                    v423 = *(uint64_u *)v280;
                    *(uint128_u *)(a2->f0x28_64 + v422) = pshufb(*(uint128_u *)v420, v419);
                    v424 = *(uint64_u *)v286;
                    *(uint128_u *)(a2->f0x30_64 + v422) = pshufb(*(uint128_t *)v415, v419);
                    v425 = *(uint64_u *)v292;
                    *(uint128_u *)(a2->f0x38_64 + v422) = pshufb(*(uint128_t *)v423, v419);
                    v426 = *(uint64_u *)v298;
                    *(uint128_u *)(a2->f0x40_64 + v422) = pshufb(*(uint128_t *)v424, v419);
                    v427 = *(uint64_u *)v304;
                    *(uint128_u *)(a2->f0x48_64 + v422) = pshufb(*(uint128_t *)v425, v419);
                    v428 = *(uint64_u *)v310;
                    *(uint128_u *)(a2->f0x50_64 + v422) = pshufb(*(uint128_t *)v426, v419);
                    v429 = *(ptr_u *)v316;
                    *(uint128_u *)(a2->f0x58_64 + v422) = pshufb(*(uint128_t *)v427, v419);
                    *(uint128_u *)(a2->f0x60_64 + v422) = pshufb(*(uint128_t *)v428, v419);
                    *(uint128_u *)(a2->f0x68_64 + v422) = pshufb(*(uint128_t *)v429, v419);
                    *(uint128_u *)(a2->f0x88_64 + v422) = pshufb(*(uint128_t *)v335, v419);
                    v430 = rsqrtps(v387);
                    v431 = v_shuffle32x4(v417, v417, 0, 0, 6, 5);
                    v432 = v_shuffle32x4(v417, v417, 0, 2, 6, 7);
                    v433 = pshufb(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v387) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v430, v430), v387), u128(0x3f0000003f000000, 0x3f0000003f000000)), v430, v430), v387), v419);
                    if (v243 == 0) {
                        v434 = movemask64x2(v431);
                        *(uint128_u *)(a2->f0x90_64 + v422) = v433;
                        v435 = (void *)a2->f0xb0_64;
                        *(uint128_u *)(v435 + (v421 << 3)) = pshufb(v398, *(uint128_u *)(g_1465f2350 + (v434 << 4)));
                        *(uint128_u *)(v435 + ((uint64_t)(popcnt32(v434) + (uint32_t)v340) << 3)) = pshufb(v399, *(uint128_u *)(g_1465f2350 + (movemask64x2(v432) << 4)));
                    } else {
                        v436 = movemask64x2(v431);
                        v437 = (void *)a2->f0x8_64;
                        v438 = *(uint128_u *)(v243 + 16);
                        v439 = *(uint128_t *)(g_1465f2350 + (v436 << 4));
                        v440 = *(uint64_u *)v252;
                        v441 = v421 << 3;
                        *(uint128_u *)(v437 + v441) = pshufb(*(uint128_u *)v243, v439);
                        v442 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v432) << 4));
                        v443 = (uint64_t)(popcnt32(v436) + (uint32_t)v340) << 3;
                        *(uint128_u *)(v437 + v443) = pshufb(v438, v442);
                        *(uint128_u *)(a2->f0x10_64 + v422) = pshufb(*(uint128_t *)v440, v419);
                        if (v253 != 0) {
                            *(uint128_u *)(a2->f0x18_64 + v422) = pshufb(*(uint128_t *)v253, v419);
                        }
                        *(uint128_u *)(a2->f0x90_64 + v422) = v433;
                        v444 = (void *)a2->f0xb0_64;
                        *(uint128_u *)(v444 + v441) = pshufb(v398, v439);
                        *(uint128_u *)(v444 + v443) = pshufb(v399, v442);
                    }
                    v341 = a2->f0xb8_64;
                    *(uint128_u *)(v341 + v422) = pshufb(v358, v419);
                    v340 = (uint32_t)v340 + popcnt32((uint32_t)(uint8_t)v418);
                continue_b286:
                    v445 = (uint32_t)v357 + 1;
                    v357 = v445;
                    v358 = v_add32x4(v358, u128(0x400000004, 0x400000004));
                } while (v445 != (uint32_t)v27);
            }
            v446 = v340 + 3;
            *(uint32_u *)*(uint64_u *)v4 = v340;
            v447 = v446 & 0xfffffffc;
            if ((int32_t)v340 >= v447) {
                v229 = v446;
            } else {
                v448 = v447 + ~(uint32_t)v340;
                v449 = (void *)(((int64_t)(int32_t)v340 << 3) + a2->f0xb0_64);
                v229 = v446;
                memset(v449, (v341 & 0xffffffffffffff00) | 255, (v448 << 3) + 8);
            }
        }
    } else {
        v450 = v1 + 192;
        sub_144f45f20((void *)a3 + 80, v450, a1->f0x1ec_32);
        v451 = *(uint64_u *)(v1 + 200);
        v452 = v1 + 336;
        *(uint64_u *)v452 = v451;
        if (v451 == 0) {
            if (v27 < 1) {
                v453 = 0;
            } else {
                v454 = *(v256_t *)&g_14615b440;
                v455 = *(uint64_u *)(v1 + 248);
                v456 = *(uint64_u *)(v1 + 256);
                v457 = *(uint64_u *)(v1 + 264);
                v458 = *(uint64_u *)(v1 + 328);
                v459 = v1 + 56;
                *(uint64_u *)v459 = *(uint64_u *)(v1 + 240);
                v460 = *(uint64_u *)(v1 + 224);
                v461 = v1 + 176;
                *(uint64_u *)v461 = 0x30000000300000;
                *(uint64_u *)((void *)v461 + 8) = 0x30000000300000;
                v462 = v1 + 592;
                *(uint64_u *)v462 = 0xf0000000f0000;
                *(uint64_u *)((void *)v462 + 8) = 0xf0000000f0000;
                v463 = v1 + 48;
                *(uint64_u *)v463 = v460;
                v464 = *(uint64_u *)(v1 + 232);
                v465 = v1 + 144;
                *(uint64_u *)v465 = 0x70000000700000;
                *(uint64_u *)((void *)v465 + 8) = 0x70000000700000;
                v466 = v1 + 64;
                *(uint64_u *)v466 = v464;
                v467 = *(uint64_u *)(v1 + 304);
                v468 = v1 + 560;
                *(uint64_u *)v468 = 0xc0000000c0000;
                *(uint64_u *)((void *)v468 + 8) = 0xc0000000c0000;
                v469 = v1 + 544;
                *(uint64_u *)v469 = 0x10000000100;
                *(uint64_u *)((void *)v469 + 8) = 0x10000000100;
                v470 = v1 + 72;
                *(uint64_u *)v470 = v467;
                v471 = v1 + 88;
                *(uint64_u *)v471 = *(uint64_u *)(v1 + 312);
                v472 = *(uint64_u *)(v1 + 320);
                v473 = v1 + 528;
                *(uint64_u *)v473 = 0xd0000000d0000;
                *(uint64_u *)((void *)v473 + 8) = 0xd0000000d0000;
                v474 = v1 + 512;
                *(uint64_u *)v474 = 0x3800000038000000;
                *(uint64_u *)((void *)v474 + 8) = 0x3800000038000000;
                v475 = v1 + 80;
                *(uint64_u *)v475 = v472;
                v476 = v1 + 104;
                *(uint64_u *)v476 = (uint32_t)v27;
                v477 = v1 + 352;
                *(uint64_u *)v477 = *(uint64_u *)(v1 + 272);
                v478 = *(uint64_u *)(v1 + 280);
                v479 = v1 + 496;
                *(uint64_u *)v479 = 0x1000000010000000;
                *(uint64_u *)((void *)v479 + 8) = 0x1000000010000000;
                v480 = v1 + 480;
                *(uint64_u *)v480 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v480 + 8) = 0x7fff00007fff000;
                *(uint64_u *)v452 = v478;
                v481 = v1 + 160;
                *(uint64_u *)v481 = *(uint64_u *)(v1 + 288);
                v482 = *(uint64_u *)(v1 + 296);
                v483 = v1 + 464;
                *(uint64_u *)v483 = 0x100000001000000;
                *(uint64_u *)((void *)v483 + 8) = 0x100000001000000;
                v484 = v1 + 448;
                *(uint64_u *)v484 = 0x200000002000000;
                *(uint64_u *)((void *)v484 + 8) = 0x200000002000000;
                v485 = v1 + 96;
                *(uint64_u *)v485 = v482;
                v486 = v1 + 432;
                *(uint64_u *)v486 = 0x1800000018000000;
                *(uint64_u *)((void *)v486 + 8) = 0x1800000018000000;
                v487 = v1 + 416;
                *(uint64_u *)v487 = 0x800000008000000;
                *(uint64_u *)((void *)v487 + 8) = 0x800000008000000;
                v488 = v1 + 400;
                *(uint64_u *)v488 = 0x2000000020000000;
                *(uint64_u *)((void *)v488 + 8) = 0x2000000020000000;
                v489 = v1 + 384;
                *(uint64_u *)v489 = 0x2800000028000000;
                *(uint64_u *)((void *)v489 + 8) = 0x2800000028000000;
                v490 = v1 + 368;
                *(uint64_u *)v490 = 0x50000000500000;
                *(uint64_u *)((void *)v490 + 8) = 0x50000000500000;
                v491 = 0;
                v492 = u128(0x300000002, 0x100000000);
                v453 = 0;
                do {
                    v493 = *(uint32_u *)v26;
                    v450 = (int32_t)(v491 << 2);
                    v494 = v491 << 4;
                    v495 = v450 << 2;
                    v496 = *(uint128_u *)(*(uint64_u *)v463 + v495);
                    v497 = v496 & *(uint128_u *)v465;
                    v498 = v496 & *(uint128_u *)v462;
                    v499 = *(uint128_u *)(*(uint64_u *)v466 + v495);
                    v500 = (pshufb(v_lshr32x4(v497, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v501 = v_sgt32x4(v497, *(uint128_u *)v461);
                    v502 = v_select32x4(v501, pshufb(*(uint128_t *)v30, v500), pshufb(*(uint128_t *)v29, v500));
                    v503 = v499 & *(uint128_u *)v474;
                    v504 = v499 & *(uint128_u *)v480;
                    v505 = v_eq32x4(v503, *(uint128_u *)v479);
                    v506 = v_select32x4(v_eq32x4(v503, *(uint128_u *)v488), v_select32x4(v501, pshufb(*(uint128_t *)v45, v500), pshufb(*(uint128_t *)v44, v500)), v_select32x4(v505, *(uint128_u *)v39, v_select32x4(v_eq32x4(v503, *(uint128_u *)v487), *(uint128_u *)v37, v_select32x4(v_eq32x4(v503, *(uint128_u *)v486), *(uint128_u *)v35, v_select32x4(v_eq32x4(v504, *(uint128_u *)v484), *(uint128_u *)v43, v_select32x4(~v505 & v_eq32x4(v504, *(uint128_u *)v483), *(uint128_u *)v41, v_select32x4(v_eq32x4(v498, *(uint128_u *)v473) & v_eq32x4(*(uint128_t *)v469 & *(uint128_u *)(*(uint64_u *)v459 + v494), 0), *(uint128_u *)v33, u128(0x3f8000003f800000, 0x3f8000003f800000))))))));
                    v507 = v455 + v494;
                    v508 = v_fadd32x4(*(uint128_t *)v507, *(uint128_u *)(*(uint64_u *)v470 + v494));
                    v509 = v456 + v494;
                    v510 = v_fadd32x4(*(uint128_t *)v509, *(uint128_u *)(*(uint64_u *)v471 + v494));
                    v511 = v457 + v494;
                    v512 = v_fmul32x4(v_select32x4(v_eq32x4(v503, *(uint128_u *)v489), v_select32x4(v501, pshufb(*(uint128_t *)v47, v500), pshufb(*(uint128_t *)v46, v500)), v506), v_select32x4(v_eq32x4(v498, *(uint128_u *)v468), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v502), v502));
                    v513 = *(uint128_t *)v56;
                    v514 = v_fsub32x4(v508, *(uint128_u *)v10);
                    v515 = v_fsub32x4(v510, *(uint128_u *)v12);
                    v516 = v_fadd32x4(*(uint128_t *)v511, *(uint128_u *)(*(uint64_u *)v475 + v494));
                    v517 = v_fsub32x4(v516, *(uint128_u *)v14);
                    v518 = v_sitof32x4(v_shuffle16x8(v496, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v519 = v_fmuladd32x4(v517, v517, v_fmuladd32x4(v515, v515, v_fmul32x4(v514, v514)));
                    v520 = v458 + v494;
                    v521 = *(uint128_t *)v520;
                    v522 = *(uint128_t *)v55;
                    v523 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v512, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v512, v_fsub32x4(v518, v521), v521), v_fmul32x4(v512, v518)), v_select32x4(v_eq32x4(v497, *(uint128_u *)v490) & v_fcmp_ole32x4(v518, v513), *(uint128_u *)v57, v513));
                    v524 = *(uint128_t *)v52;
                    v525 = v_fadd32x4(v523, *(uint128_u *)v49);
                    v526 = v_fcmp_olt32x4(v_fmul32x4(v525, v525), v519) | (v_fcmp_olt32x4(v522, v519) | v_fcmp_olt32x4(v519, v524));
                    __unknown("unlifted vpermps",   trunc128_256(v454),   v526,   extract128_256(v454, 128),   0,   &v527,   &v528);
                    v529 = and256(concat256_128(v527, v528), *(v256_u *)v8);
                    if (v493 < 2) {
                        v530 = trunc128_256(v529);
                        v531 = extract128_256(v529, 128);
                    } else {
                        v532 = 0;
                        v533 = trunc128_256(v529);
                        v534 = extract128_256(v529, 128);
                        do {
                            v535 = v1 + v532;
                            v536 = v_fsub32x4(v508, *(uint128_u *)(v535 + 2480));
                            v537 = v_fsub32x4(v510, *(uint128_u *)(v535 + 3376));
                            v538 = v_fsub32x4(v516, *(uint128_u *)(v535 + 4272));
                            v539 = v_fmuladd32x4(v538, v538, v_fmuladd32x4(v537, v537, v_fmul32x4(v536, v536)));
                            v540 = v_fcmp_olt32x4(v539, v524) | v_fcmp_olt32x4(v522, v539) | v_fcmp_olt32x4(v_fmul32x4(v523, v523), v539);
                            v526 = v526 & v540;
                            __unknown("unlifted vpermps",   v540,   trunc128_256(v454),   0,   extract128_256(v454, 128),   &v541,   &v542);
                            v543 = v532 + 16;
                            v544 = or256(concat256_128(v534, v533), and256(concat256_128(v541, v542), *(v256_u *)(v1 + (v532 << 1) + 704)));
                            v532 = v543;
                            v533 = trunc128_256(v544);
                            v534 = extract128_256(v544, 128);
                        } while (((uint64_t)v493 << 4) - 16 != v532);
                        v530 = trunc128_256(v544);
                        v531 = extract128_256(v544, 128);
                    }
                    v545 = ~v526;
                    if (v545 != 0) {
                        v546 = *(uint32_u *)*(uint64_u *)v4;
                        v547 = v545 & v_sgt32x4(v_shuffle32x4(v546, v546, 0, 0, 0, 0), v492);
                        v548 = movemask32x4(v547);
                        v549 = *(uint128_t *)(g_1465f2250 + (v548 << 4));
                        v550 = *(uint64_u *)v466;
                        v551 = (uint32_t)v453;
                        v552 = v551 << 2;
                        *(uint128_u *)(a2->f0x20_64 + v552) = pshufb(*(uint128_u *)(*(uint64_u *)v463 + v495), v549);
                        v553 = *(ptr_u *)v477;
                        v554 = *(ptr_u *)v452;
                        v555 = *(uint64_u *)v459 + v494;
                        *(uint128_u *)(a2->f0x28_64 + v552) = pshufb(*(uint128_u *)(v550 + v495), v549);
                        *(uint128_u *)(a2->f0x30_64 + v552) = pshufb(*(uint128_t *)v555, v549);
                        v556 = rsqrtps(v519);
                        *(uint128_u *)(a2->f0x38_64 + v552) = pshufb(*(uint128_t *)v507, v549);
                        *(uint128_u *)(a2->f0x40_64 + v552) = pshufb(*(uint128_t *)v509, v549);
                        *(uint128_u *)(a2->f0x48_64 + v552) = pshufb(*(uint128_t *)v511, v549);
                        v450 = *(uint64_u *)v481;
                        *(uint128_u *)(a2->f0x50_64 + v552) = pshufb(*(uint128_t *)(v553 + v494), v549);
                        v557 = *(ptr_u *)v485;
                        *(uint128_u *)(a2->f0x58_64 + v552) = pshufb(*(uint128_t *)(v554 + v494), v549);
                        *(uint128_u *)(a2->f0x60_64 + v552) = pshufb(*(uint128_t *)(v450 + v494), v549);
                        *(uint128_u *)(a2->f0x68_64 + v552) = pshufb(*(uint128_t *)(v557 + v494), v549);
                        *(uint128_u *)(a2->f0x88_64 + v552) = pshufb(*(uint128_t *)v520, v549);
                        *(uint128_u *)(a2->f0x90_64 + v552) = pshufb(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v519) & v_fmul32x4(v519, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v519, v_fmul32x4(v556, v556)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v556, v556)), v549);
                        v558 = movemask64x2(v_shuffle32x4(v547, v547, 0, 0, 6, 5));
                        v559 = (void *)a2->f0xb0_64;
                        *(uint128_u *)(v559 + (v551 << 3)) = pshufb(v530, *(uint128_u *)(g_1465f2350 + (v558 << 4)));
                        *(uint128_u *)(v559 + ((uint64_t)(popcnt32(v558) + (uint32_t)v453) << 3)) = pshufb(v531, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v547, v547, 0, 2, 6, 7)) << 4)));
                        *(uint128_u *)(a2->f0xb8_64 + v552) = pshufb(v492, v549);
                        v453 = (uint32_t)v453 + popcnt32(v548);
                    }
                    v491 = v491 + 1;
                    v492 = v_add32x4(v492, u128(0x400000004, 0x400000004));
                } while (v491 != *(uint64_u *)v476);
            }
            v560 = v453 + 3;
            *(uint32_u *)*(uint64_u *)v4 = v453;
            v561 = v560 & 0xfffffffc;
            if ((int32_t)v453 < v561) {
                memset(((int64_t)(int32_t)v453 << 3) + a2->f0xb0_64, (v450 & 0xffffffffffffff00) | 255, ((uint64_t)(v561 + ~(uint32_t)v453) << 3) + 8);
            }
            a2->f0x18_64 = 0;
            *(uint128_u *)&a2->f0x8_64 = 0;
            v229 = v560;
        } else {
            if (v27 < 1) {
                v562 = 0;
            } else {
                v563 = *(v256_t *)&g_14615b440;
                v450 = *(uint64_u *)(v1 + 240);
                v564 = *(uint64_u *)(v1 + 224);
                v565 = *(uint64_u *)(v1 + 264);
                v566 = v1 + 56;
                *(uint64_u *)v566 = *(uint64_u *)(v1 + 232);
                v567 = *(uint64_u *)(v1 + 248);
                v568 = v1 + 592;
                *(uint64_u *)v568 = 0x30000000300000;
                *(uint64_u *)((void *)v568 + 8) = 0x30000000300000;
                v569 = v1 + 560;
                *(uint64_u *)v569 = 0xf0000000f0000;
                *(uint64_u *)((void *)v569 + 8) = 0xf0000000f0000;
                v570 = v1 + 48;
                *(uint64_u *)v570 = v567;
                v571 = *(uint64_u *)(v1 + 304);
                v572 = v1 + 176;
                *(uint64_u *)v572 = 0x70000000700000;
                *(uint64_u *)((void *)v572 + 8) = 0x70000000700000;
                v573 = v1 + 88;
                *(uint64_u *)v573 = v571;
                v574 = *(uint64_u *)(v1 + 256);
                v575 = v1 + 544;
                *(uint64_u *)v575 = 0xc0000000c0000;
                *(uint64_u *)((void *)v575 + 8) = 0xc0000000c0000;
                v576 = v1 + 528;
                *(uint64_u *)v576 = 0x10000000100;
                *(uint64_u *)((void *)v576 + 8) = 0x10000000100;
                v577 = v1 + 64;
                *(uint64_u *)v577 = v574;
                v578 = v1 + 80;
                *(uint64_u *)v578 = *(uint64_u *)(v1 + 312);
                v579 = *(uint64_u *)(v1 + 320);
                v580 = v1 + 512;
                *(uint64_u *)v580 = 0xd0000000d0000;
                *(uint64_u *)((void *)v580 + 8) = 0xd0000000d0000;
                v581 = v1 + 496;
                *(uint64_u *)v581 = 0x3800000038000000;
                *(uint64_u *)((void *)v581 + 8) = 0x3800000038000000;
                v582 = v1 + 104;
                *(uint64_u *)v582 = v579;
                v583 = v1 + 72;
                *(uint64_u *)v583 = *(uint64_u *)(v1 + 328);
                v584 = v1 + 144;
                *(uint64_u *)v584 = (uint32_t)v27;
                v585 = *(uint64_u *)(v1 + 272);
                v586 = v1 + 480;
                *(uint64_u *)v586 = 0x1000000010000000;
                *(uint64_u *)((void *)v586 + 8) = 0x1000000010000000;
                v587 = v1 + 464;
                *(uint64_u *)v587 = 0x7fff00007fff000;
                *(uint64_u *)((void *)v587 + 8) = 0x7fff00007fff000;
                v588 = v1 + 160;
                *(uint64_u *)v588 = v585;
                v589 = v1 + 96;
                *(uint64_u *)v589 = *(uint64_u *)(v1 + 280);
                v590 = *(uint64_u *)(v1 + 288);
                v591 = v1 + 448;
                *(uint64_u *)v591 = 0x100000001000000;
                *(uint64_u *)((void *)v591 + 8) = 0x100000001000000;
                v592 = v1 + 432;
                *(uint64_u *)v592 = 0x200000002000000;
                *(uint64_u *)((void *)v592 + 8) = 0x200000002000000;
                v593 = v1 + 128;
                *(uint64_u *)v593 = v590;
                v594 = v1 + 120;
                *(uint64_u *)v594 = *(uint64_u *)(v1 + 296);
                v595 = *(uint64_u *)(v1 + 208);
                v596 = v1 + 416;
                *(uint64_u *)v596 = 0x1800000018000000;
                *(uint64_u *)((void *)v596 + 8) = 0x1800000018000000;
                v597 = v1 + 400;
                *(uint64_u *)v597 = 0x800000008000000;
                *(uint64_u *)((void *)v597 + 8) = 0x800000008000000;
                v598 = v1 + 112;
                *(uint64_u *)v598 = v595;
                v599 = v1 + 584;
                *(uint64_u *)v599 = *(uint64_u *)(v1 + 216);
                v600 = v1 + 384;
                *(uint64_u *)v600 = 0x2000000020000000;
                *(uint64_u *)((void *)v600 + 8) = 0x2000000020000000;
                v601 = v1 + 368;
                *(uint64_u *)v601 = 0x2800000028000000;
                *(uint64_u *)((void *)v601 + 8) = 0x2800000028000000;
                v602 = v1 + 352;
                *(uint64_u *)v602 = 0x50000000500000;
                *(uint64_u *)((void *)v602 + 8) = 0x50000000500000;
                v603 = 0;
                v604 = u128(0x300000002, 0x100000000);
                v562 = 0;
                do {
                    v605 = (int32_t)(v603 << 2);
                    v606 = v603 << 4;
                    v607 = v605 << 2;
                    v608 = v564 + v607;
                    v609 = *(uint128_u *)v608;
                    v610 = v609 & *(uint128_u *)v572;
                    v611 = v609 & *(uint128_u *)v569;
                    v612 = *(uint128_u *)(*(uint64_u *)v566 + v607);
                    v613 = (pshufb(v_lshr32x4(v610, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v614 = v_sgt32x4(v610, *(uint128_u *)v568);
                    v615 = v_select32x4(v614, pshufb(*(uint128_t *)v30, v613), pshufb(*(uint128_t *)v29, v613));
                    v616 = v450 + v606;
                    v617 = v612 & *(uint128_u *)v581;
                    v618 = v612 & *(uint128_u *)v587;
                    v619 = v_eq32x4(v617, *(uint128_u *)v586);
                    v620 = v_fadd32x4(*(uint128_t *)(*(uint64_u *)v570 + v606), *(uint128_u *)(*(uint64_u *)v573 + v606));
                    v621 = v_fmul32x4(v_select32x4(v_eq32x4(v617, *(uint128_u *)v601), v_select32x4(v614, pshufb(*(uint128_t *)v47, v613), pshufb(*(uint128_t *)v46, v613)), v_select32x4(v_eq32x4(v617, *(uint128_u *)v600), v_select32x4(v614, pshufb(*(uint128_t *)v45, v613), pshufb(*(uint128_t *)v44, v613)), v_select32x4(v619, *(uint128_u *)v39, v_select32x4(v_eq32x4(v617, *(uint128_u *)v597), *(uint128_u *)v37, v_select32x4(v_eq32x4(v617, *(uint128_u *)v596), *(uint128_u *)v35, v_select32x4(v_eq32x4(v618, *(uint128_u *)v592), *(uint128_u *)v43, v_select32x4(~v619 & v_eq32x4(v618, *(uint128_u *)v591), *(uint128_u *)v41, v_select32x4(v_eq32x4(v611, *(uint128_u *)v580) & v_eq32x4(*(uint128_t *)v576 & *(uint128_u *)v616, 0), *(uint128_u *)v33, u128(0x3f8000003f800000, 0x3f8000003f800000))))))))), v_select32x4(v_eq32x4(v611, *(uint128_u *)v575), v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v615), v615));
                    v622 = *(uint128_t *)v56;
                    v623 = v_fsub32x4(v620, *(uint128_u *)v10);
                    v624 = v_fadd32x4(*(uint128_t *)(*(uint64_u *)v577 + v606), *(uint128_u *)(*(uint64_u *)v578 + v606));
                    v625 = v565 + v606;
                    v626 = v_fadd32x4(*(uint128_t *)v625, *(uint128_u *)(*(uint64_u *)v582 + v606));
                    v627 = v_fsub32x4(v624, *(uint128_u *)v12);
                    v628 = v_fsub32x4(v626, *(uint128_u *)v14);
                    v629 = v_sitof32x4(v_shuffle16x8(v609, 0, 0, 9, 2, 11, 4, 13, 6, 15));
                    v630 = v_fmuladd32x4(v628, v628, v_fmuladd32x4(v627, v627, v_fmul32x4(v623, v623)));
                    v631 = *(uint128_t *)(*(uint64_u *)v583 + v606);
                    v632 = *(uint32_u *)v26;
                    v633 = *(uint128_t *)v55;
                    v634 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v621, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v621, v_fsub32x4(v629, v631), v631), v_fmul32x4(v621, v629)), v_select32x4(v_eq32x4(v610, *(uint128_u *)v602) & v_fcmp_ole32x4(v629, v622), *(uint128_u *)v57, v622));
                    v635 = *(uint128_t *)v52;
                    v636 = v_fadd32x4(v634, *(uint128_u *)v49);
                    v637 = v_fcmp_olt32x4(v_fmul32x4(v636, v636), v630) | (v_fcmp_olt32x4(v633, v630) | v_fcmp_olt32x4(v630, v635));
                    __unknown("unlifted vpermps",   trunc128_256(v563),   v637,   extract128_256(v563, 128),   0,   &v638,   &v639);
                    v640 = and256(concat256_128(v638, v639), *(v256_u *)v8);
                    if (v632 < 2) {
                        v641 = trunc128_256(v640);
                        v642 = extract128_256(v640, 128);
                    } else {
                        v643 = 0;
                        v644 = trunc128_256(v640);
                        v645 = extract128_256(v640, 128);
                        do {
                            v646 = v1 + v643;
                            v647 = v_fsub32x4(v620, *(uint128_u *)(v646 + 2480));
                            v648 = v_fsub32x4(v624, *(uint128_u *)(v646 + 3376));
                            v649 = v_fsub32x4(v626, *(uint128_u *)(v646 + 4272));
                            v650 = v_fmuladd32x4(v649, v649, v_fmuladd32x4(v648, v648, v_fmul32x4(v647, v647)));
                            v651 = v_fcmp_olt32x4(v650, v635) | v_fcmp_olt32x4(v633, v650) | v_fcmp_olt32x4(v_fmul32x4(v634, v634), v650);
                            v637 = v637 & v651;
                            __unknown("unlifted vpermps",   v651,   trunc128_256(v563),   0,   extract128_256(v563, 128),   &v652,   &v653);
                            v654 = v643 + 16;
                            v655 = or256(concat256_128(v645, v644), and256(concat256_128(v652, v653), *(v256_u *)(v1 + (v643 << 1) + 704)));
                            v643 = v654;
                            v644 = trunc128_256(v655);
                            v645 = extract128_256(v655, 128);
                        } while (((uint64_t)v632 << 4) - 16 != v643);
                        v641 = trunc128_256(v655);
                        v642 = extract128_256(v655, 128);
                    }
                    v656 = ~v637;
                    if (v656 == 0) goto continue_b14;
                    v657 = *(uint32_u *)*(uint64_u *)v4;
                    v658 = v656 & v_sgt32x4(v_shuffle32x4(v657, v657, 0, 0, 0, 0), v604);
                    v659 = movemask32x4(v658);
                    v660 = *(uint128_t *)(g_1465f2250 + (v659 << 4));
                    v661 = (uint32_t)v562;
                    v662 = *(ptr_u *)v452;
                    v663 = v661 << 2;
                    *(uint128_u *)(a2->f0x20_64 + v663) = pshufb(*(uint128_u *)v608, v660);
                    *(uint128_u *)(a2->f0x28_64 + v663) = pshufb(*(uint128_u *)(*(uint64_u *)v566 + v607), v660);
                    v664 = *(uint64_u *)v570 + v606;
                    *(uint128_u *)(a2->f0x30_64 + v663) = pshufb(*(uint128_t *)v616, v660);
                    v665 = *(uint64_u *)v577 + v606;
                    *(uint128_u *)(a2->f0x38_64 + v663) = pshufb(*(uint128_t *)v664, v660);
                    *(uint128_u *)(a2->f0x40_64 + v663) = pshufb(*(uint128_t *)v665, v660);
                    v666 = *(uint64_u *)v583 + v606;
                    *(uint128_u *)(a2->f0x48_64 + v663) = pshufb(*(uint128_t *)v625, v660);
                    *(uint128_u *)(a2->f0x50_64 + v663) = pshufb(*(uint128_t *)(*(uint64_u *)v588 + v606), v660);
                    *(uint128_u *)(a2->f0x58_64 + v663) = pshufb(*(uint128_t *)(*(uint64_u *)v589 + v606), v660);
                    *(uint128_u *)(a2->f0x60_64 + v663) = pshufb(*(uint128_t *)(*(uint64_u *)v593 + v606), v660);
                    *(uint128_u *)(a2->f0x68_64 + v663) = pshufb(*(uint128_t *)(*(uint64_u *)v594 + v606), v660);
                    v667 = movemask64x2(v_shuffle32x4(v658, v658, 0, 0, 6, 5));
                    *(uint128_u *)(a2->f0x88_64 + v663) = pshufb(*(uint128_t *)v666, v660);
                    v668 = *(uint128_t *)(g_1465f2350 + (v667 << 4));
                    v669 = v662 + (v605 << 3);
                    v670 = *(uint128_u *)(v669 + 16);
                    v671 = (void *)a2->f0x8_64;
                    v672 = v661 << 3;
                    *(uint128_u *)(v671 + v672) = pshufb(*(uint128_u *)v669, v668);
                    v673 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v658, v658, 0, 2, 6, 7)) << 4));
                    v674 = *(uint64_u *)v598;
                    v675 = (uint64_t)(popcnt32(v667) + (uint32_t)v562) << 3;
                    *(uint128_u *)(v671 + v675) = pshufb(v670, v673);
                    *(uint128_u *)(a2->f0x10_64 + v663) = pshufb(*(uint128_t *)(v674 + v606), v660);
                    v676 = *(uint64_u *)v599;
                    if (v676 != 0) {
                        *(uint128_u *)(a2->f0x18_64 + v663) = pshufb(*(uint128_t *)(v676 + v606), v660);
                    }
                    v677 = rsqrtps(v630);
                    *(uint128_u *)(a2->f0x90_64 + v663) = pshufb(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v630) & v_fmul32x4(v630, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v630, v_fmul32x4(v677, v677)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v677, v677)), v660);
                    v678 = (void *)a2->f0xb0_64;
                    *(uint128_u *)(v678 + v672) = pshufb(v641, v668);
                    *(uint128_u *)(v678 + v675) = pshufb(v642, v673);
                    *(uint128_u *)(a2->f0xb8_64 + v663) = pshufb(v604, v660);
                    v562 = (uint32_t)v562 + popcnt32((uint32_t)(uint8_t)v659);
                continue_b14:
                    v603 = v603 + 1;
                    v604 = v_add32x4(v604, u128(0x400000004, 0x400000004));
                } while (v603 != *(uint64_u *)v584);
            }
            v679 = v562 + 3;
            v680 = v679 & 0xfffffffc;
            *(uint32_u *)*(uint64_u *)v4 = v562;
            if ((int32_t)v562 >= v680) {
                v229 = v679;
            } else {
                v681 = (int32_t)v562;
                memset((v681 << 3) + a2->f0xb0_64, (v450 & 0xffffffffffffff00) | 255, ((uint64_t)(~(uint32_t)v562 + v680) << 3) + 8);
                for (;;) {
                    v682 = (uint64_t)(uint32_t)v681 << 2;
                    *(uint64_u *)(a2->f0x8_64 + (v681 << 3)) = 0;
                    v681 = v681 + 1;
                    *(uint32_u *)(a2->f0x10_64 + v682) = 0;
                    *(uint32_u *)(a2->f0x18_64 + v682) = 0x7f7fffff;
                    if ((uint64_t)v680 == v681) {
                        v229 = v679;
                        break;
                    }
                }
            }
        }
    }
    v683 = v229 >> 2;
    if (v683 >= 1) {
        v684 = 0;
        do {
            *(uint128_u *)(a2->f0xa0_64 + v684) = 0;
            v685 = v684 << 1;
            *(uint128_u *)(a2->f0xa8_64 + v685) = 0;
            *(uint128_u *)(a2->f0xa8_64 + v685 + 16) = 0;
            v686 = *(uint32_u *)&g_148550b74;
            v687 = v_fmuladd32x4(v_eq32x4(*(uint128_u *)(a2->f0x20_64 + v684) & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x9000000090000, 0x9000000090000)) & u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v686, v686, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v688 = a2->f0x50_64 + v684;
            *(uint128_t *)v688 = v_fmul32x4(v687, *(uint128_u *)v688);
            v689 = a2->f0x58_64 + v684;
            *(uint128_t *)v689 = v_fmul32x4(v687, *(uint128_u *)v689);
            v690 = a2->f0x60_64 + v684;
            *(uint128_t *)v690 = v_fmul32x4(v687, *(uint128_u *)v690);
            v691 = a2->f0x68_64 + v684;
            *(uint128_t *)v691 = v_fmul32x4(v687, *(uint128_u *)v691);
            v684 = v684 + 16;
        } while ((uint64_t)(uint32_t)v683 << 4 != v684);
    }
    return;
}

void sub_144f322a0(struct s_144f322a0_0 *a1, struct s_144f322a0_1 *a2, struct s_144f322a0_2 *a3, struct s_144f322a0_3 *a4, uint64_t a5)
{
    struct s_144f322a0_38 *v1;
    struct s_144f322a0_33 *v2;
    struct s_144f322a0_34 *v3;
    struct s_144f322a0_35 *v4;
    uint128_t v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29,
        v30, v34, v35, v36, v37;
    void *v9, *v10, *v11, *v20, *v21, *v22, *v31, *v32, *v33;

    v1 = (struct s_144f322a0_38 *)a5;
    *(uint64_u *)a1->f0x0_64 = a2->f0x0_64;
    *(uint64_u *)(a1->f0x0_64 + 8) = a3->f0x0_64;
    *(uint64_u *)(a1->f0x0_64 + 16) = a4->f0x0_64;
    *(uint64_u *)(a1->f0x0_64 + 24) = v1->f0x0_64;
    v2 = (struct s_144f322a0_33 *)a1->f0x8_64;
    if (v2 != NULL) {
        v2->f0x0_64 = a2->f0x8_64;
        *(uint64_u *)(a1->f0x8_64 + 8) = a3->f0x8_64;
        *(uint64_u *)(a1->f0x8_64 + 16) = a4->f0x8_64;
        *(uint64_u *)(a1->f0x8_64 + 24) = v1->f0x8_64;
    }
    v3 = (struct s_144f322a0_34 *)a1->f0x10_64;
    if (v3 != NULL) {
        v3->f0x0_32 = a2->f0x10_32;
        v3->f0x4_32 = a3->f0x10_32;
        v3->f0x8_32 = a4->f0x10_32;
        v3->f0xc_32 = v1->f0x10_32;
    }
    v4 = (struct s_144f322a0_35 *)a1->f0x18_64;
    if (v4 != NULL) {
        v4->f0x0_32 = a2->f0x14_32;
        v4->f0x4_32 = a3->f0x14_32;
        v4->f0x8_32 = a4->f0x14_32;
        v4->f0xc_32 = v1->f0x14_32;
    }
    *(uint32_u *)a1->f0x20_64 = a2->f0x18_32;
    *(uint32_u *)(a1->f0x20_64 + 4) = a3->f0x18_32;
    *(uint32_u *)(a1->f0x20_64 + 8) = a4->f0x18_32;
    *(uint32_u *)(a1->f0x20_64 + 12) = v1->f0x18_32;
    *(uint32_u *)a1->f0x28_64 = a2->f0x1c_32;
    *(uint32_u *)(a1->f0x28_64 + 4) = a3->f0x1c_32;
    *(uint32_u *)(a1->f0x28_64 + 8) = a4->f0x1c_32;
    *(uint32_u *)(a1->f0x28_64 + 12) = v1->f0x1c_32;
    v5 = *(uint128_t *)((void *)v1 + 32);
    v6 = *(uint128_t *)((void *)a3 + 32);
    v7 = *(uint128_t *)((void *)a4 + 32);
    v8 = *(uint128_t *)((void *)a2 + 32);
    v9 = (void *)a1->f0x88_64;
    v10 = (void *)a1->f0x48_64;
    v11 = (void *)a1->f0x40_64;
    v12 = v_shuffle32x4(v8, v7, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v6, v5, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v8, v7, 2, 6, 3, 7);
    v15 = v_shuffle32x4(v6, v5, 2, 6, 3, 7);
    *(uint128_t *)a1->f0x38_64 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    *(uint128_t *)v11 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
    *(uint128_t *)v10 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    *(uint128_t *)v9 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
    v16 = *(uint128_t *)((void *)v1 + 48);
    v17 = *(uint128_t *)((void *)a3 + 48);
    v18 = *(uint128_t *)((void *)a4 + 48);
    v19 = *(uint128_t *)((void *)a2 + 48);
    v20 = (void *)a1->f0x68_64;
    v21 = (void *)a1->f0x60_64;
    v22 = (void *)a1->f0x58_64;
    v23 = v_shuffle32x4(v19, v18, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v17, v16, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
    v26 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
    *(uint128_t *)a1->f0x50_64 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    *(uint128_t *)v22 = v_shuffle32x4(v23, v24, 2, 6, 3, 7);
    *(uint128_t *)v21 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
    *(uint128_t *)v20 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
    v27 = *(uint128_t *)((void *)v1 + 64);
    v28 = *(uint128_t *)((void *)a3 + 64);
    v29 = *(uint128_t *)((void *)a2 + 64);
    v30 = *(uint128_t *)((void *)a4 + 64);
    v31 = (void *)a1->f0x80_64;
    v32 = (void *)a1->f0x78_64;
    v33 = (void *)a1->f0x30_64;
    v34 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v28, v27, 0, 4, 1, 5);
    v36 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
    v37 = v_shuffle32x4(v28, v27, 2, 6, 3, 7);
    *(uint128_t *)a1->f0x70_64 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
    *(uint128_t *)v32 = v_shuffle32x4(v34, v35, 2, 6, 3, 7);
    *(uint128_t *)v31 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    *(uint128_t *)v33 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
    return;
}
