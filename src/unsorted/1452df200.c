#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452df200.h"
#include "unsorted/1402264d0.h"
#include "unsorted/145149ca0.h"
#include "unsorted/145647140.h"

void sub_1452df200(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    sub_1452df210(a1, a2, a3, a4, a5, a6); return;
}

float sub_1452df210(void *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v8, v10, v11, v12, v14, v23, v25, v29, v31, v33, v40, v41;
    void *v2;
    float v3, v5, v24, v26, v42, v44;
    uint32_t v4;
    v256_t v6, v7, v13, v15, v16, v17, v18, v19, v27, v28, v32, v34, v35, v36, v37, v38;
    uint128_t v9, v20, v21, v22, v30, v39, v43;
    uint8_t local_1f8[288];

    v1 = (uint64_t)local_1f8 & 0xffffffffffffff00;
    v2 = (void *)a6;
    v3 = as_f32(a5);
    v4 = *(uint128_t *)v2;
    v5 = 1.0f - 1.0f / a3;
    if (!(as_f32((uint32_t)a2) > 1e-6f) || !(v3 > 1e-6f) || !(a3 > 1e-6f)) {
        v6 = zext256_32(as_u32(f32_max_x86(1e-6f, as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < a3), 0, 32), insert128(0x3f800000, as_u32(v5), 0, 32), u128(0xc97423f0c97423f0, 0xc97423f0c97423f0))))));
        v7 = v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v1 + 192;
        *(v256_t *)v8 = v7;
        v9 = powf(f32_max_x86(as_f32((uint32_t)a2), 1e-6f), trunc128_256(v7) ^ u128(0x8000000080000000, 0x8000000080000000));
        v10 = v1 + 188;
        *(float_u *)v10 = f32_max_x86(a4, 1e-6f);
        v11 = v1 + 240;
        *(uint128_t *)v11 = insert128(0xb8403d2b, as_u32(-4.5833334e-5f / v3), 0, 32);
        __chkstk();
        v12 = v1 - 1024;
        v13 = zext256_32((uint32_t)v9);
        v14 = 0;
        do {
            v15 = v_fmax_x86_32x8(and256(*(v256_u *)(a1 + v14), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc));
            v16 = or256(and256(v15, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v17 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v15, *(v256_u *)&g_145f437e0), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v16, v_fmuladd32x8(v16, v_fmuladd32x8(v16, v_fmuladd32x8(v16, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v16, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v15, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81))))), *(v256_u *)v8), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v18 = v_ftosi_rne32x8(v_fadd32x8(v17, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
            v19 = v_fsub32x8(v17, v_sitof32x8(v18));
            *(v256_t *)(v12 + v14) = v_fmax_x86_32x8(v_fmul32x8(v_fmuladd32x8(v19, v_fmuladd32x8(v19, v_fmuladd32x8(v19, v_fmuladd32x8(v19, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x8(v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0), v_add32x8(v_shl32x8(v18, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)))), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v14 + 32;
        } while (v14 != 1024);
        v20 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(a5)), 0, 32), *(uint128_u *)v11, u128(0xc2375556c2375556, 0xc2375556c2375556));
        v21 = expf(-4.5833334e-5f / *(float_u *)v10);
        v22 = expf(v20);
        v23 = 0;
        v24 = as_f32(v4);
        for (;;) {
            v25 = v23 << 2;
            v26 = *(float_u *)(v12 + v25) - v24;
            v24 = f32_fma(v26, 1.0f - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), v21, v22)), v24);
            *(float_u *)(a1 + v25) = 1.0f / v24;
            if (v23 == 255) {
                *(float_u *)v2 = v24;
                return as_f32((uint32_t)v22);
            }
            v23 = v23 + 1;
        }
    }
    v27 = zext256_32(as_u32(f32_max_x86(1e-6f, v5)));
    v28 = v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0);
    v29 = v1 + 192;
    *(v256_t *)v29 = v28;
    v30 = powf(a2, trunc128_256(v28) ^ u128(0x8000000080000000, 0x8000000080000000));
    __chkstk();
    v31 = v1 - 1024;
    v32 = zext256_32((uint32_t)v30);
    v33 = 0;
    do {
        v34 = v_fmax_x86_32x8(and256(*(v256_u *)(a1 + v33), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc));
        v35 = or256(and256(v34, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v34, *(v256_u *)&g_145f437e0), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v35, v_fmuladd32x8(v35, v_fmuladd32x8(v35, v_fmuladd32x8(v35, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v35, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v34, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81))))), *(v256_u *)v29), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v37 = v_ftosi_rne32x8(v_fadd32x8(v36, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
        v38 = v_fsub32x8(v36, v_sitof32x8(v37));
        *(v256_t *)(v31 + v33) = v_fmax_x86_32x8(v_fmul32x8(v_fmuladd32x8(v38, v_fmuladd32x8(v38, v_fmuladd32x8(v38, v_fmuladd32x8(v38, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x8(v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0), v_add32x8(v_shl32x8(v37, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)))), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v33 + 32;
    } while (v33 != 1024);
    v39 = insert128(0xb8403d2b, as_u32(-4.5833334e-5f / as_f32(a5)), 0, 32);
    v40 = 0;
    v24 = as_f32(v4);
    for (;;) {
        v41 = v40 << 2;
        v42 = *(float_u *)(v31 + v41) - v24;
        if (!(v42 >= 0.0f)) {
            v43 = v39;
        } else {
            v43 = insert128(0xb8403d2b, as_u32(-4.5833334e-5f / f32_max_x86(a4, 1e-6f)), 0, 32);
        }
        v24 = f32_fma(1.0f - as_f32((uint32_t)as_u128(expf(v43))), v42, v24);
        v44 = 1.0f / v24;
        *(float_u *)(a1 + v41) = v44;
        if (v40 == 255) {
            v22 = insert128(0x3f800000, as_u32(v44), 0, 32);
            *(float_u *)v2 = v24;
            return as_f32((uint32_t)v22);
        }
        v40 = v40 + 1;
    }
}
