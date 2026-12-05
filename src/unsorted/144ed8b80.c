#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/140073490.h"
#include "unsorted/140137a60.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1402a8610.h"
#include "unsorted/1403e0020.h"
#include "unsorted/140471fc0.h"
#include "unsorted/14053dce0.h"
#include "unsorted/140866c90.h"
#include "unsorted/140c1e8a0.h"
#include "unsorted/140c1f180.h"
#include "unsorted/140cba630.h"
#include "unsorted/140ccd070.h"
#include "unsorted/1413d6920.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b93a00.h"
#include "unsorted/142bd3670.h"
#include "unsorted/143211990.h"
#include "unsorted/143ba6b30.h"
#include "unsorted/144db7960.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e70940.h"
#include "unsorted/144f9a670.h"
#include "unsorted/145423820.h"
#include "unsorted/1455db8cc.h"

void sub_144ed8b80(void)
{
    uint32_t v1, v2, v3, v7, v10, v11, v12, v14, v15, v16, v17, v18, v20, v23, v24, v25, v27, v28, v35,
        v39, v40;
    void *v4, *v5, *v6, *v8, *v13, *v21, *v22, *v26;
    uint64_t v9, v19, v33, v36;
    struct s_144ed8f00_0 *v29;
    uint8_t v30, v32, v34, v37;
    uint128_t v31;
    bool v38;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147c17554;
    v2 = *(uint32_u *)&g_147c17550;
    *(uint32_u *)&g_147c17550 = v2 + 1;
    if (v2 >= v1) {
        return;
    }
    v3 = v2;
    v4 = *(ptr_u *)&g_147c17738;
    do {
        v5 = v4 + (uint64_t)v3 * 240;
        v6 = v5 + 124;
        if (*(uint32_u *)v6 == 0) goto continue_b15;
        v7 = *(uint32_u *)&g_147c1755c;
        *(uint32_u *)&g_147c1755c = v7 + 1;
        v8 = v5 + 172;
        *(uint32_u *)v8 = v7;
        v9 = *(uint32_u *)&g_147c17820;
        v10 = *(uint32_u *)&g_147c17568;
        *(uint32_u *)&g_147c17568 = v10 + *(uint32_u *)(v5 + 116);
        *(uint32_u *)(v5 + 168) = v9 + ((uint64_t)(v10 * 3) << 2);
        v11 = *(uint32_u *)&g_147c17810;
        v12 = *(uint32_u *)&g_147c17574;
        *(uint32_u *)&g_147c17574 = v12 + *(uint32_u *)v6;
        *(uint32_u *)(v5 + 160) = (v12 << 4) + v11;
        v13 = v5 + 164;
        *(uint32_u *)v13 = 0xffffffff;
        v14 = *(uint32_u *)(v5 + 128);
        if (v14 != 0) {
            v15 = *(uint32_u *)&g_147c17818;
            v16 = *(uint32_u *)&g_147c17580;
            *(uint32_u *)&g_147c17580 = v16 + v14;
            *(uint32_u *)v13 = (v16 << 4) + v15;
        }
        v17 = *(uint32_u *)(v5 + 132);
        if (v17 != 0) {
            v18 = *(uint32_u *)&g_147c17598;
            *(uint32_u *)&g_147c17598 = v18 + v17;
            *(uint32_u *)(v5 + 140) = v18;
            *(uint32_u *)(v5 + 144) = (v18 << 4) + *(uint32_u *)&g_147c17828;
            v19 = *(uint32_u *)&g_147c17830;
            v20 = *(uint32_u *)&g_147c175a4;
            *(uint32_u *)&g_147c175a4 = v20 + *(uint16_u *)(v5 + 196);
            *(uint32_u *)(v5 + 148) = v19 + ((uint64_t)(v20 * 3) << 2);
            *(uint32_u *)(v5 + 152) = 0xffffffff;
            if (*(uint8_t *)&g_147c178e0 != 1 || (uint8_t)(*(uint8_t *)(v5 + 215) - 8) > 24) {
                v21 = v5 + 235;
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0xef;
            } else {
                v22 = v5 + 235;
                *(uint8_t *)v22 = *(uint8_t *)v22 | 0x10;
            }
        } else {
            v23 = *(uint32_u *)&g_147c17800;
            v24 = *(uint32_u *)&g_147c1758c;
            *(uint32_u *)&g_147c1758c = v24 + *(uint32_u *)(v5 + 120);
            *(uint32_u *)(v5 + 152) = (v24 << 4) + v23;
            if (*(uint8_t *)&g_147c178d8 != 1) {
                *(uint32_u *)(v5 + 156) = 0xffffffff;
            } else {
                v25 = *(uint32_u *)(v5 + 156);
                if (v25 != -1 && ((*(uint8_t *)(v5 + 222) * (uint32_t)*(uint16_u *)(v5 + 196)) << 4) + (v25 - *(uint32_u *)&g_147c17808) > *(uint32_u *)&g_147c1780c) {
                    *(uint32_u *)(v5 + 156) = 0xffffffff;
                }
            }
            *(uint64_u *)(v5 + 140) = 0xffffffffffffffff;
            *(uint32_u *)(v5 + 148) = 0xffffffff;
        }
        v26 = v5 + 12;
        v27 = *(uint32_u *)v26;
        if (v27 != 0) {
            v28 = *(uint32_u *)&g_147c175c4;
            *(uint32_u *)&g_147c175c4 = v28 + v27;
            *(uint32_u *)(v5 + 8) = v28;
        }
        *(uint16_u *)(*(uint64_u *)&g_147c17748 + ((uint64_t)*(uint32_u *)v8 << 1)) = v3;
        v29 = *(ptr_u *)(*(uint64_u *)&g_147c177a8 + ((uint64_t)*(uint16_u *)(v5 + 104) << 3));
        sub_144ed8f00(v29, v5);
        sub_144ed8f80(v29, v5);
        sub_144ed92d0(v29, v5);
        sub_144ed9070(v29, v5);
        memcpy((uint64_t)*(uint32_u *)v8 * 336 + *(uint64_u *)&g_147c177c0, v29, 336);
        v30 = *(uint8_t *)(v5 + 232);
        v4 = *(ptr_u *)&g_147c17738;
        if ((v30 & 2) != 0) {
            *(uint16_u *)(v5 + 210) = (uint16_t)sub_144ed8f60(*(uint8_t *)(v5 + 234), *(uint8_t *)(v5 + 235));
        }
        *(uint16_u *)(v5 + 208) = (uint16_t)sub_144ed8ee0(v30);
        sub_140073490(&local_30, v5);
        v31 = local_30;
        *(uint32_u *)(v5 + 204) = v_shuffle16x8(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7);
        if (*(uint32_u *)v26 != 0) {
            v32 = ((*(uint8_t *)(v5 + 233) << 1) & 2) | ((v30 >> 1) & 1);
            *(uint8_t *)(v5 + 231) = ((*(uint8_t *)(v5 + 234) << 2) & 4) | v32;
            v33 = ((uint64_t)&local_30 & 0xffffffffffffff00) | v32;
        } else {
            v33 = (uint64_t)&local_30;
        }
        if ((v30 & 1) != 0) {
            *(uint8_t *)&g_147c178d9 = 1;
            v34 = *(uint8_t *)(v5 + 229);
            v35 = (v33 & 0xffffffffffffff00) | *(uint8_t *)&g_147c178db;
            for (;;) {
                if ((uint8_t)v35 >= v34) break;
                v36 = v35;
                v37 = *(uint8_t *)&g_147c178db;
                v38 = (uint8_t)v35 == v37;
                *(uint8_t *)&g_147c178db = v38 ? v34 : v37;
                v39 = v38 ? v36 : (v36 & 0xffffffffffffff00) | v37;
                if ((uint8_t)v35 == (uint8_t)v39) break;
                v35 = v39;
            }
        }
    continue_b15:
        v40 = *(uint32_u *)&g_147c17550;
        *(uint32_u *)&g_147c17550 = v40 + 1;
        v3 = v40;
    } while (v3 < v1);
    return;
}

int32_t sub_144ed8ee0(uint8_t a1)
{
    return (a1 & 8) == 0 ? (uint32_t)((a1 >> 1) & 2) : 1;
}

void sub_144ed8f00(struct s_144ed8f00_0 *a1, struct s_144ed8f00_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a2->f0xe8_8;
    a2->f0xe8_8 = v1 & 0xfb;
    if ((*(uint8_t *)(sub_144db7960(a1) + 36) & 0x40) != 0 && (a2->f0xe9_8 & 0x10) == 0) {
        v2 = sub_144e3e2b0(a1->f0x1ec_32);
        a2->f0x0_64 = v2;
        if (v2 != 0) {
            a2->f0xe8_8 = v1 | 4;
        }
    }
    return;
}

int32_t sub_144ed8f60(uint8_t a1, int8_t a2)
{
    uint8_t v1;

    v1 = ((a1 >> 4) & 2) | ((a1 >> 3) & 1);
    return a2 > -1 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 4);
}

void sub_144ed8f80(struct s_144ed8f80_0 *a1, struct s_144ed8f80_1 *a2)
{
    struct s_144ed8f80_33 *v1;
    uint8_t v2, v3;
    struct s_144ed8f80_34 *v4;
    bool v5;

    a2->f0xe8_8 = a2->f0xe8_8 & 0xf7;
    if (*(int8_t *)(sub_144db7960(a1) + 36) > -1) {
        return;
    }
    v1 = (struct s_144ed8f80_33 *)sub_144ed9020(a1->f0x20a_16);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e3ea90(v1) == 0) {
        return;
    }
    v2 = v1->f0x98_8;
    if (v2 != 1) {
        v3 = 0;
    } else {
        v4 = (struct s_144ed8f80_34 *)sub_145423820(a1);
        v3 = v4->f0x25_8 & 1;
    }
    v5 = v2 == 0;
    if (v5 || v3 != 0) {
        a2->f0xe8_8 = (v5 << 4) | (a2->f0xe8_8 & 0xe7) | 8;
        a2->f0xb8_32 = (uint32_t)sub_144ed9050(v1->f0x50_32);
    }
    return;
}

uint64_t sub_144ed9020(uint16_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1;
    if (*(uint32_u *)&g_147bdf00c > v1) {
        v2 = *(uint64_u *)&g_147bdf010 + (v1 << 4);
        if (*(uint16_u *)v2 != 0) {
            return *(uint64_u *)(v2 + 8);
        }
    }
    return 0;
}

int32_t sub_144ed9050(uint32_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_14875b5b0 + (uint64_t)a1 * 20 + 8);
}

void sub_144ed9070(struct s_144ed9070_0 *a1, struct s_144ed9070_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v11, v13;
    uint64_t v5, v6;
    uint8_t v7, v12, v14, v15, v16;
    void *v10;

    v1 = a2->f0x6c_32;
    v2 = a2->f0xa8_32;
    v3 = a2->f0xa0_32;
    v4 = a2->f0xdc_8 * v1;
    v5 = ((uint64_t)a2->f0x70_32 << 32) | (uint32_t)(v2 + ((uint64_t)(v1 * 3) << 2));
    a1->f0x100_64 = ((uint64_t)v1 << 32) | v2;
    a1->f0x108_64 = v5;
    a1->f0x6c_32 = v3;
    a1->f0x110_32 = (v4 << 4) + v3;
    a1->f0xfc_32 = a2->f0x98_32;
    a1->f0x7c_32 = a2->f0xa4_32;
    a1->f0x80_32 = (a2->f0xdd_8 * a2->f0x74_32) << 4;
    sub_144ed92c0(a1, a2->f0x4c_32);
    a1->f0x54_32 = a2->f0xd7_16 | (a2->f0xdc_32 << 16);
    v6 = sub_144ed9290((uint8_t)a1->f0x4c_32);
    v7 = ((a2->f0xe8_32 >> 1) & 1) | ((uint32_t)v6 & 0xfffffffe);
    sub_144ed92a0(a1, v7);
    v8 = a1->f0xf0_32;
    if (((v8 != -1) & (a2->f0xe9_8 >> 3)) == 1) {
        v9 = *(uint32_u *)&g_147c178cc;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v10 = (void *)&g_14abce29c;
        } else {
            v10 = *(ptr_u *)&g_14abce2a8;
        }
        if (v9 == *(uint32_u *)v10 - 1) {
            a1->f0xf4_32 = v8;
        }
        a1->f0xf0_32 = a2->f0x8c_32;
    } else {
        v11 = a2->f0x8c_32;
        a1->f0xf0_32 = v11;
        a1->f0xf4_32 = v11;
    }
    a1->f0x140_64 = a2->f0x90_64;
    sub_144f9b690(a1, 4, (a2->f0xe8_8 & 0x10) >> 4);
    v12 = a2->f0xe8_8;
    if ((v12 & 8) != 0) {
        v13 = a2->f0xb8_32;
        a1->f0x13c_32 = v13;
        v14 = a2->f0xe8_8;
    } else {
        v14 = v12;
    }
    v15 = a2->f0xdb_8 != 0;
    a2->f0xe8_8 = (v14 & 0xdf) | (v15 << 5);
    v16 = (a2->f0xe9_8 & 0xfb) | (((a1->f0x124_32 != 0) & v15) << 2);
    a2->f0xe9_8 = v16;
    a2->f0xe9_8 = (v16 & 0xfe) | (uint8_t)sub_144ed92b0(a1->f0x50_32);
    return;
}

int8_t sub_144ed9290(uint8_t a1)
{
    return a1;
}

void sub_144ed92a0(struct s_144ed92a0_0 *a1, uint8_t a2)
{
    a1->f0x4c_8 = a2;
    return;
}

int8_t sub_144ed92b0(uint8_t a1)
{
    return a1 >> 7;
}

uint128_t sub_144ed92c0(struct s_144ed92c0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0x5c_16 = v1;
    return v1;
}

int16_t sub_144ed92d0(struct s_144ed92d0_0 *a1, struct s_144ed92d0_1 *a2)
{
    uint64_t rbp;
    uint128_t xmm0;
    float v1, v13, v14, v16, v17, v22, v24;
    uint8_t v2, v4, v5, v9, v10, v19, v23, v26, v28, v30, v31, v33, v36, v37, v38, v40, v41, v42, v43,
        v44, v47, v48;
    bool v3, v21, v27, v39;
    uint32_t v6, v7, v29;
    uint16_t v8;
    uint64_t v11, v35, v45, v46;
    uint128_t v12, v15, v18, v25;
    void *v20, *v32;
    int8_t v34;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = a2->f0xe8_8;
    if (!(v1 > 0.0001f)) {
        v1 = 0.0001f;
    }
    v3 = (v2 & 2) != 0;
    if (v3 && (a1->f0x20c_8 & 4) == 0) {
        v4 = a1->f0x214_8;
    } else {
        v5 = a1->f0x214_8 & 0xfd;
        a1->f0x214_8 = v5;
        v4 = v5;
    }
    a2->f0xe9_8 = (a2->f0xe9_8 & 0xf7) | ((v4 << 2) & 8);
    if ((a1->f0x214_8 & 2) != 0) {
        v6 = a1->f0x14c_32;
        v7 = a2->f0xc4_16;
    } else {
        v8 = a2->f0xc4_16;
        a1->f0x14c_32 = v8;
        v6 = v8;
        v7 = v8;
    }
    v9 = a2->f0xeb_8;
    if (v6 < v7) {
        v10 = 128;
    } else {
        v10 = 0;
    }
    a2->f0xeb_8 = (v9 & 0x7f) | v10;
    v11 = ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(xmm0, a1->f0x3c_16, 0, 16),   &v12);
    if (!v3) {
        return v11;
    }
    if (0.0001f > as_f32((uint32_t)v12)) {
        v13 = as_f32((uint32_t)v12) + 0.0001f;
        sub_142bd3720(a1, insert128(v12, as_u32(v13), 0, 32));
    } else {
        v13 = as_f32((uint32_t)v12);
    }
    v14 = 0.033333335f / f32_max_x86(v13, v1);
    __unknown("unlifted vcvtph2ps",   a1->f0x150_16,   &v15);
    v16 = -v13;
    v17 = f32_fma(v16, as_f32((uint32_t)v15), 1.0f);
    if (!(v17 > 1e-6f) || !(2.0f > v14)) {
        sub_144ed97b0(a1, insert128(v15, as_u32(f32_min_x86(f32_max_x86(v17, 1e-6f), 1.0f)), 0, 32));
        __unknown("unlifted vcvtph2ps",   a1->f0x152_16,   &v18);
        sub_144ed97d0(a1, insert128(v18, as_u32(f32_min_x86(f32_max_x86(f32_fma(v16, as_f32((uint32_t)v18), 1.0f), 1e-6f), 1.0f)), 0, 32));
        v19 = a1->f0x20c_8;
        if ((v19 & 4) == 0) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        v21 = (v19 & 8) == 0;
        if ((a2->f0xea_8 & 0x40) == 0) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        v22 = (float)(int32_t)(uint32_t)a2->f0xe6_8;
        if (!(v22 * 0.003921569f > *(float_u *)(g_146166590 + ((uint64_t)v21 << 2)))) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        if ((a1->f0x154_8 & 1) == 0) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        v23 = a2->f0xe8_8;
        a2->f0xe8_8 = v23 | 1;
        v24 = f32_min_x86(v14, 2.0f) * (float)(int32_t)(uint32_t)*(uint8_t *)((a1->f0x20c_8 & 8) != 0 ? (uint64_t)&g_1469c3f06 : (uint64_t)&g_1469c3f07);
        rbp = (rbp & 0xffffffffffffff00) | v23;
        v20 = (void *)a1 + 524;
    } else {
        sub_144ed97b0(a1, insert128(v15, as_u32(f32_min_x86(v17, 1.0f)), 0, 32));
        __unknown("unlifted vcvtph2ps",   a1->f0x152_16,   &v25);
        sub_144ed97d0(a1, insert128(v25, as_u32(f32_min_x86(f32_max_x86(f32_fma(v16, as_f32((uint32_t)v25), 1.0f), 1e-6f), 1.0f)), 0, 32));
        v26 = a1->f0x20c_8;
        if ((v26 & 4) == 0) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        v27 = (v26 & 8) == 0;
        if ((a2->f0xea_8 & 0x40) == 0) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        v22 = (float)(int32_t)(uint32_t)a2->f0xe6_8;
        if (!(v22 * 0.003921569f > *(float_u *)(g_146166590 + ((uint64_t)v27 << 2)))) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        if ((a1->f0x154_8 & 1) == 0) {
            v20 = (void *)a1 + 524;
            goto L_b15;
        }
        v28 = a2->f0xe8_8;
        a2->f0xe8_8 = v28 | 1;
        v24 = v14 * (float)(int32_t)(uint32_t)*(uint8_t *)((a1->f0x20c_8 & 8) != 0 ? (uint64_t)&g_1469c3f06 : (uint64_t)&g_1469c3f07);
        rbp = (rbp & 0xffffffffffffff00) | v28;
        v20 = (void *)a1 + 524;
    }
    v29 = f32_to_i64_trunc(v24);
    v30 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(expf(f32_fma(v22, 0.010784314f, -2.75f)))) * (float)(int32_t)(v29 < 255 ? v29 : 255));
    a2->f0xe5_8 = v30;
    if (v30 > 2) {
    } else {
        v31 = (uint8_t)rbp & 0xfe;
        a2->f0xe8_8 = v31;
        v32 = (void *)a2 + 229;
        rbp = (rbp & 0xffffffffffffff00) | v31;
        goto L_b16;
    L_b15:
        v32 = (void *)a2 + 229;
    L_b16:
        *(uint8_t *)v32 = 0;
    }
    if ((*(uint8_t *)v20 & 4) != 0) {
        a1->f0xec_32 = a1->f0xe8_32;
    }
    v33 = a2->f0xe9_8;
    v34 = a2->f0xea_8;
    a2->f0x64_f32 = v13;
    v35 = (uint32_t)((rbp & 0xffffffffffffff00) | v33);
    v36 = v34 < 0;
    v37 = (a2->f0xeb_8 & 0xf8) | ((v33 >> 3) & 1);
    v38 = v33 & 8;
    v39 = v38 == 0;
    v40 = v39 & v36;
    v41 = (v38 >> 3) | v36;
    if (v41 == 0 || v40 != 0) {
        v42 = ((v41 ^ 1) << 1) | (uint8_t)(((v35 & 0xffffffffffffff00) | v40) << 2) | v37;
        a2->f0xeb_8 = v42;
        v43 = (v42 & 0xf7) | ((*(uint8_t *)v20 << 2) & v33 & 8);
    } else {
        a2->f0xeb_8 = v37;
        v44 = v37 & 0xf1;
        v43 = v44 | ((*(uint8_t *)v20 << 2) & v33 & 8);
    }
    a2->f0xeb_8 = v43;
    if (v40 != 0 || (!v39 && (*(uint8_t *)v20 & 2) != 0)) {
        v45 = sub_144e70f40(a1->f0x4c_32);
        v46 = (v45 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v45 != 0) << 5);
    } else {
        v46 = 0;
    }
    v47 = (v43 & 0xdf) | (uint8_t)v46;
    a2->f0xeb_8 = v47;
    v48 = (~*(uint8_t *)v20 << 5) & (v33 << 3) & 0x40;
    a2->f0xeb_8 = (v47 & 0xbf) | v48;
    return (v46 & 0xffffffffffffff00) | v48;
}

int16_t sub_144ed97a0(float a1)
{
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1));
    return as_u32(a1);
}

uint128_t sub_144ed97b0(struct s_144ed97b0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xa6_16 = v1;
    return v1;
}

uint128_t sub_144ed97d0(struct s_144ed97d0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xc4_16 = v1;
    return v1;
}
