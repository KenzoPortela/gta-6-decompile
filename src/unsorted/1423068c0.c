#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423068c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140031a00.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140f3b8c0.h"
#include "unsorted/140fbc760.h"
#include "unsorted/140fbc780.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/145003f30.h"
#include "unsorted/145178b90.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/145432060.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_1423068c0(void)
{
    sub_1423068d0(); return;
}

void sub_1423068d0(void)
{
    uint16_t v1, v5, v42, v46;
    uint64_t v2, v18, v20, v24, v26, v28, v30, v32, v34, v38, v41, v43, v45;
    struct s_1423068d0_35 *v3, *v17, *v25, *v36;
    void *v4, *v35;
    float v6, v8, v9;
    uint32_t v7, v22, v44;
    struct s_145003f30_0 *v10;
    uint128_t v11, v12, v14, v16, v19, v21, v23;
    struct s_1454793f0_0 *v13;
    uint8_t v15, v39, v40;
    struct s_1423068d0_43 *v27;
    struct s_1423068d0_45 *v29;
    struct s_1423068d0_47 *v31;
    struct s_1423068d0_49 *v33;
    struct s_1423068d0_52 *v37;
    uint8_t local_7f8[16];
    uint8_t local_7e8[1832];

    if (!(*(float_u *)&g_147458424 > 0.0f)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14745842a;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v5) {
        v3->f0x1236e_16 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v5) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_140fbc760(local_7f8, 0.0f, 0.0f, 1.0f, 0x3f800000);
    v6 = *(float_u *)&g_147458424;
    v7 = *(uint32_u *)&g_147458420 & 0xffffff;
    sub_1451d17a0(local_7e8);
    v8 = *(float_u *)&local_7e8[1820];
    v9 = *(float_u *)&local_7e8[1816];
    sub_145432060(local_7e8, v9, v9 + *(float_u *)&local_7e8[1824], v8 + *(float_u *)&local_7e8[1828], v8, 0, 0x3f800000);
    v10 = (struct s_145003f30_0 *)sub_145003f30(local_7e8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v11 = *(uint64_u *)local_7f8;
    v12 = *(uint64_u *)&local_7f8[8];
    v13 = *(ptr_u *)&g_148fdc4f8;
    v14 = v_shuffle32x4(*(uint128_t *)&local_7e8[512], (uint128_t)*(uint32_u *)&local_7e8[532], 0, 4, 2, 3);
    v15 = *(uint8_t *)&g_148fdc500;
    v16 = v_fadd32x4(v14, v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v13, *(uint64_u *)v2, v15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v2;
    v18 = *(uint64_u *)&g_149dd6f38;
    if (v17->f0x12320_64 != v18) {
        v17->f0x12320_64 = v18;
        v17->f0x12522_8 = v17->f0x12522_8 | 0x80;
    }
    v19 = v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v16, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v16), 0, 5, 2, 3));
    if (v17->f0x1237d_8 != 5) {
        v17->f0x1237d_8 = 5;
        v17->f0x12520_64 = ((uint32_t)(v17->f0x123fd_8 != 5) << 18) | (v17->f0x12520_64 & 0xfffffffffffbffff);
    }
    v20 = v17->f0x12190_32;
    v21 = v_fmul32x4(v11, v19);
    v22 = (f32_to_i32_trunc(f32_fma(v6, 255.0f, 0.5f)) << 24) | v7;
    v23 = v_fmul32x4(v_fadd32x4(v12, v11), v19);
    v24 = v20 << 2;
    *(uint32_u *)(g_149ab3b80 + v24) = 1;
    *(uint32_u *)(g_149ab3be0 + v24) = 4;
    v17->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v20 << 3)) = sub_14517a290(v17, 4, 24, g_149ab3bb0 + v24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v2;
    v26 = ((uint64_t)v25->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v27 = *(ptr_u *)v26;
    *(ptr_u *)v26 = (void *)v27 + 24;
    v27->f0x0_64 = v_shuffle32x4(v23, v21, 0, 5, 2, 3);
    v27->f0x8_32 = 0;
    v27->f0xc_32 = v22;
    v27->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v2;
    }
    v28 = ((uint64_t)v25->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v29 = *(ptr_u *)v28;
    *(ptr_u *)v28 = (void *)v29 + 24;
    v29->f0x0_64 = v21;
    v29->f0x8_32 = 0;
    v29->f0xc_32 = v22;
    v29->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v2;
    }
    v30 = ((uint64_t)v25->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v31 = *(ptr_u *)v30;
    *(ptr_u *)v30 = (void *)v31 + 24;
    v31->f0x0_64 = v23;
    v31->f0x8_32 = 0;
    v31->f0xc_32 = v22;
    v31->f0x10_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v2;
    }
    v32 = ((uint64_t)v25->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v33 = *(ptr_u *)v32;
    *(ptr_u *)v32 = (void *)v33 + 24;
    v33->f0x0_32 = v21;
    v33->f0x4_32 = (uint32_t)(v23 >> 32);
    v33->f0x8_32 = 0;
    v33->f0xc_32 = v22;
    v33->f0x10_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v2;
    }
    v34 = (uint64_t)v25->f0x12190_32 << 2;
    sub_144f54050(v25, *(uint32_u *)(g_149ab3be0 + v34), *(uint32_u *)(g_149ab3b80 + v34), *(uint32_u *)(g_149ab3bb0 + v34));
    if ((*(uint32_u *)v25->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v25) != 0) {
            v35 = (void *)v25->f0x12198_64;
            while ((*(uint32_u *)v35 & 0xe000000) != 0x2000000) {
                sub_140037a50(v35, 0, 1);
            }
            sub_140056cb0(v25, __noarg, __noarg);
        }
    }
    sub_14517a220(v25);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(ptr_u *)v2;
    v37 = (struct s_1423068d0_52 *)v36->f0x12748_64;
    if (v37 == NULL) {
        v38 = __clobbered_rdx;
    } else {
        v39 = v37->f0xa_8;
        if ((v39 & 0xf) == 0) {
            v38 = __clobbered_rdx;
        } else {
            if ((v39 & 1) != 0) {
                v40 = v36->f0x12750_8;
                if (v36->f0x1236c_8 == v40) {
                    v38 = __clobbered_rdx;
                } else {
                    v36->f0x1236c_8 = v40;
                    v41 = v36->f0x12520_64;
                    if (v36->f0x123ec_8 == v40) {
                        v38 = v41 & 0xfffffffffff7ffff;
                    } else {
                        v38 = v41 | 0x80000;
                    }
                    v36->f0x12520_64 = v38;
                }
            } else {
                v38 = __clobbered_rdx;
            }
            if ((v39 & 2) != 0) {
                v42 = v36->f0x12752_16;
                if (v36->f0x1236e_16 != v42) {
                    v36->f0x1236e_16 = v42;
                    v43 = v36->f0x12520_64;
                    if (v36->f0x123ee_16 == v42) {
                        v38 = v43 & 0xffffffffffefffff;
                    } else {
                        v38 = v43 | 0x100000;
                    }
                    v36->f0x12520_64 = v38;
                }
            }
            if ((v39 & 8) != 0) {
                v44 = v36->f0x12758_32;
                if (v36->f0x12368_32 != v44) {
                    v36->f0x12368_32 = v44;
                    v45 = v36->f0x12520_64;
                    if (v36->f0x123e8_32 == v44) {
                        v38 = v45 & 0xfffffffffdffffff;
                    } else {
                        v38 = v45 | 0x2000000;
                    }
                    v36->f0x12520_64 = v38;
                }
            }
            if ((v39 & 4) != 0) {
                v46 = v36->f0x12754_16;
                if (v36->f0x12378_16 != v46) {
                    v36->f0x12378_16 = v46;
                    v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v36->f0x12748_64 = 0;
    sub_145003f30(v10, (v38 & 0xffffffffffffff00) | 1);
    return;
}
