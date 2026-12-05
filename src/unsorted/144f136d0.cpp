#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f136d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001b330.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140031d50.h"
#include "unsorted/14005c700.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1400792d0.h"
#include "unsorted/140079d80.h"
#include "unsorted/140084350.h"
#include "unsorted/14008ee80.h"
#include "unsorted/14008eee0.h"
#include "unsorted/14008fe30.h"
#include "unsorted/140090430.h"
#include "unsorted/1400905e0.h"
#include "unsorted/140090630.h"
#include "unsorted/140090640.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bade0.h"
#include "unsorted/1400bafa0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1402a8460.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404b7120.h"
#include "unsorted/1404f4be0.h"
#include "unsorted/14066d030.h"
#include "unsorted/1406aeab0.h"
#include "unsorted/1409d2a30.h"
#include "unsorted/141d5cc70.h"
#include "unsorted/1430972f0.h"
#include "unsorted/143285830.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/14376a9b0.h"
#include "unsorted/14436e520.h"
#include "unsorted/144373620.h"
#include "unsorted/144385020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e3af40.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503f490.h"
#include "unsorted/1450f2880.h"
#include "unsorted/145109cf0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145232960.h"
#include "unsorted/145305650.h"
#include "unsorted/14547b660.h"
#include "unsorted/1455db8cc.h"

void class_1465e9bd0::vf29(void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[160];

    ((struct class_146681330 *)((struct class_146681330 *)local_d8))->ctor();
    v1 = (uint64_t)this->vt->vf20;
    if (v1 != (uint64_t)sub_144e0a940) {
        ((fn_t)v1)(this, local_128, local_d8);
    } else {
        sub_144e0a940(((struct class_1465e9810 *)(this)), ((struct s_140003c30_33 *)(local_128)), ((struct s_1401b3800_1 *)(local_d8)));
    }
    v2 = *(uint32_u *)sub_144e46d50(a2);
    local_108 = *(uint128_t *)a2;
    sub_144e46d60(local_f8, &local_108);
    sub_144f137f0(&local_e8, ((struct class_146681330 *)(local_d8)), local_f8);
    v3 = local_e8;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_128, v2);
    v4 = *(uint128_t *)local_128;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_128[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v3, *(uint128_u *)&local_128[16])), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    return;
}

void sub_144f137f0(void *a1, struct class_146681330 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_144f13850(a1, a2, &local_18);
    return;
}

struct class_146681330 *class_146681330::ctor()
{
    this->vt = ((struct class_146681330_vtbl *)((void *)&g_146681330));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_32 = 0;
    return this;
}

uint64_t sub_144f13850(void *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = 0x3f800000;
    local_48 = *(uint128_t *)a3;
    sub_144f13940(&local_7c, &local_38, ((struct s_14001b8c0_0 *)(&local_48)));
    v1 = local_7c;
    v2 = *(uint128_t *)(((char *)(a2)) + ((int64_t)*(int32_u *)(g_1465e5bd0 + (int64_t)v1 * 12) << 4) + 16);
    v3 = (int64_t)(v1 * 3) << 2;
    v4 = *(uint128_t *)(((char *)(a2)) + ((int64_t)*(int32_u *)(g_1465e5bd8 + v3) << 4) + 16);
    local_68 = *(uint128_t *)(((char *)(a2)) + ((int64_t)*(int32_u *)(g_1465e5bd4 + v3) << 4) + 16);
    local_58 = v2;
    local_78 = v4;
    return ((uint64_t)(sub_144f13910(a1, &local_58, &local_68, &local_78, ((uint64_t)(&local_38)))));
}

struct s_144f13910_16 *sub_144f13910(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144f13910_16 *v1;
    uint128_t v2, v3, v4;

    v1 = (struct s_144f13910_16 *)a5;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v1->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a2)));
    return v1;
}

void sub_144f13940(void *a1, void *a2, struct s_144f13940_2 *a3)
{
    float v1;
    uint128_t v2, v3;

    v1 = a3->f0x4_f32 + a3->f0x0_f32 + a3->f0x8_f32;
    v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    v3 = rcpps(v2);
    *(uint32_u *)a1 = f32_to_i32_trunc(v1 + -0.95f);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)a3);
    return;
}

int8_t sub_144f13990(struct s_144f13990_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;
    uint32_t v6;

    v1 = *(ptr_u *)&g_1478aeed0;
    if (v1 != NULL) {
        v2 = (void *)a1->f0x0_64;
        v3 = ((char *)(v2)) + (int64_t)(int32_t)a1->f0x8_32 * 48;
        v4 = ((char *)(v3)) + 308;
        if (*(uint32_u *)v4 != 0) {
            v5 = 0;
            do {
                v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + 312) + (v5 << 3));
                sub_144f13a00(v1, v6, v2, v6 != 0);
                v5 = v5 + 1;
            } while (v5 < *(uint32_u *)v4);
        }
    }
    return 1;
}

uint64_t sub_144f13a00(void *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_14008ee80_0 *v2;

    v1 = a2;
    v2 = ((struct s_14008ee80_0 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3) + 32)));
    if (v2 == NULL) {
        return v1;
    }
    return sub_14008ee80(v2, ((uint64_t)(a3)), a4);
}

void sub_144f13a20(struct s_144f13a30_0 *a1)
{
    if (a1 != NULL) {
        sub_144f13a30(a1); return;
    }
    return;
}

uint128_t sub_144f13a30(struct s_144f13a30_0 *a1)
{
    a1->f0x18c_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 328) = v256(0, 0, 0, 0);
    return 0;
}

void class_14646d060::vf3(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1, v2, v29, v32, v61, v62, v65, v71, v72, v102, v106, v109, v110, v129, v133, v137, v140,
        v141;
    uint32_t v3, v6, v7, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v24, v25, v26, v33, v34, v36,
        v37, v53, v59, v60, v69, v77, v78, v79, v80, v81, v82, v85, v86, v88, v89, v90, v99, v107, v108,
        v113, v114, v115, v116, v117, v118, v121, v122, v124, v125, v126, v130, v131, v132, v136, v138,
        v139;
    uint8_t v4, v23, v58, v63, v66, v67, v75, v111, v134, v144, v145;
    struct s_144f13a50_32 *v5;
    struct s_144f13a50_33 *v8;
    void *v12, *v16, *v30, *v31, *v35, *v38, *v40, *v44, *v46, *v51, *v64, *v68, *v73, *v74, *v83, *v87,
        *v93, *v101, *v103, *v104, *v119, *v123, *v142, *v143;
    uint128_t v13, v17, v41, v43, v45, v47, v48, v49, v50, v54, v84, v94, v95, v96, v97, v98, v120;
    int32_t v27;
    struct s_144f13a50_38 *v28;
    v256_t v39, v70, v92, v100;
    uint16_t v42;
    struct s_144f13a50_34 *v52;
    float v55, v56, v57;
    struct s_144f13a50_35 *v76;
    struct s_144f13a50_36 *v91;
    struct s_144f13a50_41 *v105;
    struct s_144f13a50_39 *v112;
    struct s_144f13a50_40 *v127, *v128;
    struct s_144f13a50_37 *v135;
    uint16_t local_fa;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = a3;
    if ((this->f0x33d_8 & 2) != 0) {
        this->f0x358_64 = 0;
        this->f0x340_64 = 0;
        this->f0x364_32 = 0;
        this->f0x10_32 = a3;
    } else {
        v2 = this->f0x340_64;
        if (a2 == NULL) {
            v3 = 0x1ffff;
        } else {
            v4 = a2->f0x30_8;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        }
        v7 = *(uint32_u *)&g_14876fc48;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v9 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = *(ptr_u *)&g_14876fc50;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v7 - 1);
                v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v3) goto continue_144f146b2;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            v8 = NULL;
                            goto L_b10;
                        }
                        v8 = ((struct s_1402871a0_32 *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16));
                        goto L_b10;
                    continue_144f146b2:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            v8 = NULL;
        }
    L_b10:
        v23 = a2->f0x30_8;
        if (v23 == 12) {
            v24 = this->f0x10_32;
            if (v24 != (uint32_t)sub_144ee1290()) {
                this->f0x2d1_16 = 3855;
                v25 = this->f0x364_32;
                this->f0x228_32 = v25;
                this->f0x298_64 = ((uint64_t)(sub_144e333d0(v25 << 6, 4, 1, 1)));
                this->f0x2a0_64 = 0;
                sub_144f14870(((struct s_1400b6eb0_0 *)(((char *)((void *)this)) + 544)));
                v26 = this->f0x364_32 + 31;
                v27 = (int32_t)v26 >> 5;
                this->f0x2f0_64 = ((uint64_t)(sub_144e333d0((uint32_t)((v27 < 2 ? 1 : v27) << 2), 4, 1, 1)));
                this->f0x2fc_32 = v26 & 0xffffffe0;
                this->f0x2f8_32 = v26 >> 5;
                this->f0x35c_32 = 0;
            }
            v28 = (struct s_144f13a50_38 *)a2->f0x110_64;
            memcpy(((void *)(((uint32_t)v8->f0x6_16 << 6) + this->f0x298_64)), ((void *)(v28->f0x90_64)), (uint32_t)v28->f0x98_16 << 6);
            if (a2->f0x13c_32 != 0) {
                v29 = v8->f0x6_16;
                v30 = (void *)a2->f0x130_64;
                v31 = (void *)this->f0x2f0_64;
                v32 = 0;
                do {
                    v33 = v29 + v32;
                    v34 = (uint32_t)v32 + 1;
                    v35 = ((char *)(v31)) + ((uint64_t)(v33 >> 5) << 2);
                    *(uint32_u *)v35 = (*(uint32_u *)v35 & ~((uint32_t)1 << (v33 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v33 & 0x1f)) & -(int32_t)((*(uint32_u *)(((char *)(v30)) + ((uint64_t)((uint32_t)v32 >> 5) << 2)) >> ((uint32_t)v32 & 0x1f)) & 1));
                    v32 = v34;
                } while (v34 < a2->f0x13c_32);
            }
            v36 = a2->f0xe8_32;
            v37 = this->f0x2b4_32;
            this->f0x2b4_32 = v37 > v36 ? v37 : v36;
            this->f0x33d_8 = this->f0x33d_8 & 0xfb;
        } else {
            v38 = ((char *)((void *)a2)) + 64;
            v39 = *(v256_u *)v38;
            v40 = ((char *)((void *)a2)) + 80;
            v41 = *(uint128_t *)v40;
            v42 = v8->f0x4_16;
            v43 = a2->f0x6c_32;
            v44 = ((char *)((void *)a2)) + 96;
            v45 = v_shuffle32x4(v41, *(uint128_u *)v44, 3, 0, 7, 4);
            *(v256_u *)&local_f8[16] = *(v256_u *)v40;
            *(v256_u *)local_f8 = v39;
            v46 = ((char *)((void *)a2)) + 112;
            v47 = *(uint128_t *)v46;
            v48 = v_fadd32x4(v_shuffle32x4(v41, v45, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v49 = v_fadd32x4(v_shuffle32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), 3, 1, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v47);
            *(uint128_t *)local_f8 = v_fmul32x4(v48, *(uint128_u *)local_f8);
            *(uint128_t *)&local_f8[16] = v_fmul32x4(v48, *(uint128_u *)&local_f8[16]);
            *(uint128_t *)&local_f8[32] = v_fmul32x4(v48, *(uint128_u *)&local_f8[32]);
            v51 = (void *)sub_144e3bfa0(a2);
            v52 = (struct s_144f13a50_34 *)sub_144e8f430(v51, *(uint32_u *)&g_14999ae84);
            if (v52 != NULL) {
                v53 = v52->f0x8_32;
            } else {
                v53 = (a2->f0xb4_32 & 0x7f000000) | 0xffffff;
            }
            __unknown("unlifted vcvtps2ph",   0.0,   &v54);
            *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_b8[60] = v54;
            *(uint16_u *)&local_b8[62] = 0;
            sub_144f14830(local_b8, ((struct s_144f14830_1 *)(local_f8)));
            *(uint32_u *)&local_b8[52] = v53;
            *(float_u *)&local_b8[48] = 1.0f / as_f32((uint32_t)v49);
            *(float_u *)&local_b8[56] = 1.0f / as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
            sub_144f148c0(this->f0x28_64, local_b8, a2);
            v55 = 1.0f / *(float_u *)&local_b8[48];
            v56 = this->f0x328_f32;
            if (v55 > v56) {
                this->f0x328_f32 = v55;
                v56 = v55;
            }
            v57 = 1.0f / *(float_u *)&local_b8[56];
            if (v57 > v56) {
                this->f0x328_f32 = v57;
            }
            v58 = (uint32_t)1 << (v23 & 0x1f);
            this->f0x32c_64 = v_fmax_x86_32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v55), 0, 32), insert128(0x3f800000, as_u32(v57), 0, 32), 0, 4, 2, 3), (uint128_t)this->f0x32c_64);
            v59 = this->f0x10_32;
            if (v59 != (uint32_t)sub_144ee1290()) {
                this->f0x350_64 = 0;
                this->f0x2d1_16 = 3855;
                v60 = this->f0x358_32;
                this->f0x228_32 = v60;
                this->f0x298_64 = ((uint64_t)(sub_144e333d0(v60 << 6, 4, 1, 1)));
                if ((v58 & 0x1c) == 0) {
                    v61 = 0;
                } else {
                    v61 = ((uint64_t)(sub_144e333d0(this->f0x228_32 << 6, 4, 1, 1)));
                }
                this->f0x2a0_64 = v61;
                sub_144f14870(((struct s_1400b6eb0_0 *)(((char *)((void *)this)) + 544)));
                v62 = a2->f0x80_64;
                if (v62 == 0) {
                    v63 = this->f0x33d_8;
                } else {
                    v64 = (void *)sub_144e3bfa0(((void *)(v62)));
                    v65 = sub_144e8f430(v64, *(uint32_u *)&g_149096d34);
                    v66 = this->f0x33d_8;
                    if (v65 != 0) {
                        v67 = v66 | 4;
                        this->f0x33d_8 = v67;
                        v63 = v67;
                    } else {
                        v63 = v66;
                    }
                }
                if ((v63 & 4) != 0) {
                    this->f0x310_64 = ((uint64_t)(sub_144e333d0(this->f0x228_32 << 2, 4, 1, 1)));
                    this->f0x318_64 = ((uint64_t)(sub_144e333d0(this->f0x228_32 << 2, 4, 1, 1)));
                    if (this->f0xe4_32 != 0 || (this->f0x12a_8 & 0x10) != 0) {
                        v68 = (void *)sub_144e333d0(this->f0x228_32, 0, 1, 0);
                        this->f0x350_64 = (uint64_t)v68;
                        v69 = this->f0x228_32;
                        if (v69 != 2) {
                            if (v69 != 1) {
                                memset(v68, (__clobbered_rdx & 0xffffffffffffff00) | 255, v69);
                            } else {
                                *(uint8_t *)v68 = 255;
                            }
                        } else {
                            *(uint16_u *)v68 = 0xffff;
                        }
                    }
                }
                this->f0x35c_32 = 0;
            }
            v70 = *(v256_u *)local_b8;
            v71 = (uint32_t)v42 << 6;
            v72 = this->f0x298_64 + v71;
            *(v256_u *)(v72 + 32) = *(v256_u *)&local_b8[32];
            *(v256_u *)v72 = v70;
            v73 = (void *)this->f0x2a0_64;
            if ((v58 & 0x1c) == 0) {
                if (v73 == NULL) goto L_b26;
            } else {
                if (v73 == NULL) {
                    v74 = (void *)sub_144e333d0(this->f0x228_32 << 6, 4, 1, 1);
                    this->f0x2a0_64 = (uint64_t)v74;
                    memcpy(v74, ((void *)(this->f0x298_64)), (uint64_t)this->f0x35c_32 << 6);
                    v73 = (void *)this->f0x2a0_64;
                    if (v73 == NULL) goto L_b26;
                }
                v75 = a2->f0x30_8;
                v76 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v75 << 3))));
                v77 = (uint32_t)(((uint64_t)a2 - v76->f0x0_64) / v76->f0x8_32) & 0x1ffff;
                v78 = *(uint32_u *)&g_14876fc58 - 1;
                v79 = (((uint32_t)v75 & 0x1f) << 17) | v77 | ((*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2)) << 5) & 0xffc00000);
                v80 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
                v82 = (v81 >> 16) ^ v81;
                v83 = *(ptr_u *)&g_14876fc60;
                v84 = (uint8_t)v82 & 0x7f;
                v85 = v82 >> 7;
                for (;;) {
                    v86 = v85 & v78;
                    v87 = ((char *)(v83)) + (uint64_t)v86 * 272;
                    v88 = movemask8x16(v_eq8x16(v_shuffle8x16(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v87));
                    if (v88 == 0) goto continue_144f146e2;
                    v89 = (uint16_t)v88;
                    do {
                        v90 = ctz32(v89);
                        if (*(uint32_u *)(((char *)(v87)) + 16 + (v90 << 4)) != v79) goto continue_144f146d7;
                        v91 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v83)) + (uint64_t)(((v86 << 4) | v90) >> 4) * 272 + ((v90 & 0xf) << 4) + 24)));
                        if (v91 == NULL) goto break_b75;
                        if (v91->f0x40_32 == a3 - 1) {
                            sub_144f14830(local_b8, ((struct s_144f14830_1 *)(v91)));
                        }
                        v92 = *(v256_u *)local_b8;
                        v93 = ((char *)(v73)) + v71;
                        *(v256_u *)(((char *)(v93)) + 32) = *(v256_u *)&local_b8[32];
                        *(v256_u *)v93 = v92;
                        v94 = *(uint128_t *)v40;
                        v95 = *(uint128_t *)v46;
                        v96 = *(uint128_t *)v44;
                        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v98 = v_fadd32x4(v_shuffle32x4(v94, v_shuffle32x4(v96, v94, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        *(uint128_t *)v91 = v_fmul32x4(v98, *(uint128_u *)v38);
                        *(uint128_t *)(((char *)((void *)v91)) + 16) = v_fmul32x4(v98, v94);
                        *(uint128_t *)(((char *)((void *)v91)) + 32) = v_fmul32x4(v98, v96);
                        *(uint128_t *)(((char *)((void *)v91)) + 48) = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v95);
                        v91->f0x40_32 = a3;
                        goto L_b26;
                    continue_144f146d7:
                        v99 = (v89 - 1) & v89;
                        v89 = v99;
                    } while (v89 != 0);
                continue_144f146e2:
                    v85 = v86 + 1;
                }
            }
        break_b75:
            v100 = *(v256_u *)local_b8;
            v101 = ((char *)(v73)) + v71;
            *(v256_u *)(((char *)(v101)) + 32) = *(v256_u *)&local_b8[32];
            *(v256_u *)v101 = v100;
        L_b26:
            this->f0x363_8 = this->f0x363_8 & 0x7f;
            if ((this->f0x33d_8 & 4) != 0) {
                v102 = a2->f0x80_64;
                if (v102 != 0) {
                    v103 = (void *)sub_144e3bfa0(((void *)(v102)));
                    if (sub_144e8f430(v103, *(uint32_u *)&g_149096d34) != 0) {
                        v104 = (void *)sub_144e3bfa0(((void *)(a2->f0x80_64)));
                        v105 = (struct s_144f13a50_41 *)sub_144e8f430(v104, *(uint32_u *)&g_149096d34);
                        v106 = (uint64_t)v42 << 2;
                        v107 = *(uint32_u *)(v105->f0x8_64 + ((uint64_t)(uint32_t)(int16_t)a2->f0x92_16 << 2));
                        *(uint32_u *)(this->f0x310_64 + v106) = v107;
                        *(uint32_u *)(this->f0x318_64 + v106) = v107;
                        v108 = this->f0x360_32 & 0x7fffffff;
                        goto L_b34;
                    }
                }
                if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
                    v109 = *(uint64_u *)(a2->f0x0_64 + 168);
                    if (v109 != (uint64_t)class_1462e6510__vf21) {
                        v110 = ((fn_t)v109)(a2);
                    } else {
                        v110 = class_1462e6510__vf21((struct class_1462e6510 *)a2);
                    }
                    if (v110 != 0) {
                        v111 = a2->f0x30_8;
                        v112 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v111 << 3))));
                        v113 = (uint32_t)(((uint64_t)a2 - v112->f0x0_64) / v112->f0x8_32) & 0x1ffff;
                        v114 = *(uint32_u *)&g_14876fc68 - 1;
                        v115 = (((uint32_t)v111 & 0x1f) << 17) | v113 | ((*(uint32_u *)(v112->f0x28_64 + ((uint64_t)v113 << 2)) << 5) & 0xffc00000);
                        v116 = ((v115 >> 16) ^ v115) * 0x85ebca6b;
                        v117 = ((v116 >> 13) ^ v116) * 0xc2b2ae35;
                        v118 = (v117 >> 16) ^ v117;
                        v119 = *(ptr_u *)&g_14876fc70;
                        v120 = (uint8_t)v118 & 0x7f;
                        v121 = v118 >> 7;
                        for (;;) {
                            v122 = v121 & v114;
                            v123 = ((char *)(v119)) + (uint64_t)v122 * 272;
                            v124 = movemask8x16(v_eq8x16(v_shuffle8x16(v120, v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v123));
                            if (v124 == 0) goto continue_144f146f4;
                            v125 = (uint16_t)v124;
                            do {
                                v126 = ctz32(v125);
                                if (*(uint32_u *)(((char *)(v123)) + 16 + (v126 << 4)) != v115) goto continue_144f146e9;
                                v127 = ((struct s_140031d50_1 *)(*(ptr_u *)(((char *)(v119)) + (uint64_t)(((v122 << 4) | v126) >> 4) * 272 + ((v126 & 0xf) << 4) + 24)));
                                sub_140079d80(v127, a2, v1, (this->f0x127_8 & 8) >> 3, (uint32_t)this->f0x368_8 & 1, 0, 0);
                                if (v127->f0x10_64 == 0 || v127->f0x18_32 == 0) {
                                    v128 = v127;
                                } else {
                                    v128 = v127->f0x1c_32 == -1 ? v127 : ((struct s_140031d50_1 *)(((char *)((void *)v127)) + 16));
                                }
                                v129 = (uint64_t)v42 << 2;
                                *(uint32_u *)(this->f0x318_64 + v129) = v128->f0xc_32;
                                *(uint32_u *)(this->f0x310_64 + v129) = v127->f0xc_32;
                                if (v127->f0x25_8 == 1) {
                                    v130 = ~v127->f0x24_32 << 31;
                                } else {
                                    v130 = 0;
                                }
                                v108 = (this->f0x360_32 & 0x7fffffff) | v130;
                                goto L_b34;
                            continue_144f146e9:
                                v131 = (v125 - 1) & v125;
                                v125 = v131;
                            } while (v125 != 0);
                        continue_144f146f4:
                            v121 = v122 + 1;
                        }
                    }
                }
                v132 = this->f0x338_32;
                v133 = (uint64_t)v42 << 2;
                *(uint32_u *)(this->f0x318_64 + v133) = v132;
                *(uint32_u *)(this->f0x310_64 + v133) = v132;
                v108 = this->f0x360_32 | 0x80000000;
            L_b34:
                this->f0x360_32 = v108;
                if (this->f0x350_64 != 0) {
                    v134 = a2->f0x30_8;
                    v135 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v134 << 3))));
                    v136 = (uint32_t)(((uint64_t)a2 - v135->f0x0_64) / v135->f0x8_32) << 2;
                    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v134 << 4)) + ((uint64_t)(v136 >> 5) << 2)) >> (v136 & 0x1f)) & 1) {
                        v137 = *(uint64_u *)&g_14a02cf00;
                        local_fa = 1;
                        this->vt->vf12__purecall(this, a2, v137, &local_fa);
                        *(uint8_t *)(this->f0x350_64 + v42) = ctz32((uint32_t)local_fa & 0x1f);
                    }
                }
            }
        }
        v138 = this->f0x35c_32;
        v139 = v138 + 1;
        this->f0x35c_32 = v139;
        if ((a2->f0x95_8 & 0x40) != 0) {
            this->f0x2d0_8 = this->f0x2d0_8 | 2;
        }
        if (v139 == this->f0x358_32) {
            this->f0x358_64 = 0;
            this->f0x340_64 = 0;
            this->f0x364_32 = 0;
        }
        if (v138 == 0) {
            ((struct class_14646d530 *)((struct class_14646d530 *)this))->vf2(a2, a3, v2);
            v140 = *(uint64_u *)(a2->f0x0_64 + 568);
            if (v140 != (uint64_t)class_1462e68f0__vf71) {
                ((fn_t)v140)(a2, local_f8);
            } else {
                class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_f8);
            }
            *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)local_f8;
            *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)&local_f8[16];
            this->f0x300_64 = 0;
            this->f0x33d_8 = this->f0x33d_8 | 0x10;
            this->f0x121_8 = 255;
        } else {
            v141 = *(uint64_u *)(a2->f0x0_64 + 568);
            if (v141 != (uint64_t)class_1462e68f0__vf71) {
                ((fn_t)v141)(a2, local_f8);
            } else {
                class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_f8);
            }
            v142 = ((char *)((void *)this)) + 320;
            *(uint128_t *)v142 = v_fmin_x86_32x4(*(uint128_t *)local_f8, *(uint128_u *)v142);
            v143 = ((char *)((void *)this)) + 336;
            *(uint128_t *)v143 = v_fmax_x86_32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)v143);
            v144 = this->f0x125_8;
            if ((v144 & 1) == 0) {
                v145 = 0;
            } else {
                v145 = a2->f0xb4_32 >> 31;
            }
            this->f0x125_8 = (v144 & 0xfe) | v145;
        }
    }
    return;
}

uint128_t sub_144f14830(void *a1, struct s_144f14830_1 *a2)
{
    uint128_t v1, v2, v3;

    v1 = a2->f0x4_32;
    v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48), 0, 4, 1, 5), *(uint128_u *)a2, 0, 1, 4, 6);
    *(uint128_t *)a1 = v_shuffle32x4(v2, v2, 2, 0, 7, 5);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), (uint128_t)a2->f0x34_32, 0, 1, 2, 4);
    v3 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), (uint128_t)a2->f0x38_32, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a1)) + 32) = v3;
    return v3;
}

void sub_144f14870(struct s_144f14870_0 *a1)
{
    uint8_t v1, v2;

    if (a1->f0x8_32 == 0) {
        v1 = 1;
    } else {
        v1 = a1->f0x40_32 == 0;
    }
    if (v1 != 0 || (a1->f0x78_64 | a1->f0x68_64) == 0) {
        v2 = 0;
    } else {
        v2 = (a1->f0x88_8 >> 2) & 2;
    }
    a1->f0x88_8 = (a1->f0x88_8 & 0xfd) | v2;
    return;
}

void sub_144f148c0(uint64_t a1, void *a2, struct s_144f148c0_2 *a3)
{
    uint64_t v1, v4;
    uint8_t v2, v5;
    uint32_t v3;
    uint64_t local_18;

    local_18 = (uint64_t)a3;
    if ((a1 >> 51) & 1) {
        v1 = sub_144e8f2f0(a3, ((struct s_140001830_35 *)(&g_148fc7180)));
        if ((uint8_t)v1 != 0) {
            v2 = 255;
        } else if ((~a3->f0xa4_32 & 0x7ffe) == 0) {
            v2 = 0;
        } else {
            v3 = a3->f0xa0_32;
            v4 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
            v2 = -(uint8_t)v4;
        }
        *(uint8_t *)(((char *)(a2)) + 62) = v2;
        v5 = (uint32_t)sub_145232960(((struct s_140008d40_0 *)(&local_18)), 8) >> 8;
    } else {
        *(uint8_t *)(((char *)(a2)) + 62) = a3->f0xba_8;
        v5 = a3->f0xbb_8;
    }
    *(uint8_t *)(((char *)(a2)) + 63) = v5;
    return;
}

void class_14646d530::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144f14950_32 *v1;
    uint32_t v2;

    this->f0x2d0_8 = this->f0x2d0_8 & 0xfe;
    if ((a2->f0x30_8 & 0xfe) != 12) {
        v1 = (struct s_144f14950_32 *)a2->f0x80_64;
        if (v1 == NULL || (v1->f0x30_8 & 0xfe) != 12) {
            v2 = a2->f0x88_16;
        } else {
            v2 = v1->f0xe8_32;
        }
        this->f0x2b4_32 = v2;
    } else {
        this->f0x2b4_32 = a2->f0xe8_32;
        *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)(((char *)((void *)a2)) + 240);
        *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)(((char *)((void *)a2)) + 256);
    }
    *(v256_u *)(((char *)((void *)this)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x2b0_32 = 0;
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, ((struct class_1462e68f0 *)(a2)), a3, a4); return;
}

void class_14646d060::vf12(struct s_140051bc0_1 *a2, struct class_1463ddb40 *a3, uint64_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf52;
    if (v1 != (uint64_t)class_14646d060__vf52) {
        ((fn_t)v1)(this, a2, a3, 1, a4);
    } else {
        class_14646d060__vf52(this, a2, a3, 1, a4);
    }
    return;
}

uint64_t sub_144f14a50(struct s_144f14a50_0 *a1, uint128_t a2)
{
    bool v1;
    uint32_t v2, v3;
    uint8_t v4;

    if ((uint8_t)sub_144f14c70(a1->f0x14_32, 2) != 0) {
        if (!(1.501f > as_f32((uint32_t)a2))) {
            return 0xae5197db;
        }
        if (as_f32((uint32_t)a2) >= 0.101f) {
            if (1.001f > as_f32((uint32_t)a2)) {
                return 0x86c9eb50;
            }
        }
        v1 = !(as_f32((uint32_t)a2) >= 1.001f);
        v2 = 0x67f65ca9;
        v3 = 0xa915baa2;
    } else if (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x40_8 << 2) + 20) == 1) {
        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0x3dced917, a2) & (uint32_t)v_fcmp_olt32x4(a2, 0x3f8020c5)) & 1) == 0) {
            if (!(as_f32((uint32_t)a2) >= 1.001f)) {
                if (1.501f > as_f32((uint32_t)a2)) {
                    return 0x43fb099e;
                }
            }
        }
        if (!(1.501f > as_f32((uint32_t)a2))) {
            return 0x3593cf09;
        }
        if (as_f32((uint32_t)a2) >= 0.101f) {
            if (1.001f > as_f32((uint32_t)a2)) {
                return 0x8c31a98;
            }
        }
        v1 = !(as_f32((uint32_t)a2) >= 1.001f);
        v2 = 0x43fb099e;
        v3 = 0x6cb208a0;
    } else {
        v4 = (uint32_t)v_fcmp_ole32x4(0x3fc020c5, a2) & (uint32_t)v_fcmp_olt32x4(a2, 0x40001062);
        if (((uint8_t)(v_fcmp_ole32x4(0x3f8020c5, a2) & v_fcmp_olt32x4(a2, 0x3fc020c5)) & 1) == 0) {
            if (!(as_f32((uint32_t)a2) >= 2.001f)) {
                if ((v4 & 1) != 0) {
                    return 0xfff7e7a4;
                }
                return !(as_f32((uint32_t)a2) >= 0.101f) ? 0x9072a713 : (!(1.001f > as_f32((uint32_t)a2)) ? (uint32_t)0x9072a713 : 0xd827c3db);
            }
        }
        if ((v4 & 1) != 0) {
            return 0xfff7e7a4;
        }
        if (as_f32((uint32_t)a2) >= 0.101f) {
            if (1.001f > as_f32((uint32_t)a2)) {
                return 0xd827c3db;
            }
        }
        if (as_f32((uint32_t)a2) >= 1.001f) {
            if (1.501f > as_f32((uint32_t)a2)) {
                return 0xaba49932;
            }
        }
        v1 = !(as_f32((uint32_t)a2) >= 2.001f);
        v2 = 0x9072a713;
        v3 = 0xbd8817db;
    }
    return v1 ? v2 : v3;
}

int8_t sub_144f14c70(uint32_t a1, uint32_t a2)
{
    return a1 == a2;
}

int8_t sub_144f14c80(struct s_144f14c80_0 *a1)
{
    struct s_144f14c80_32 *v1;
    uint16_t v2, v5, v8;
    struct s_144f14c80_33 *v3, *v6;
    int16_t v4, v7;
    uint8_t v9;

    sub_144f14d30(a1);
    a1->f0x221_8 = 0;
    v1 = (struct s_144f14c80_32 *)a1->f0x218_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = v1->f0x22c_16;
            if (((uint8_t)v2 & 1) != 0) {
                v3 = (struct s_144f14c80_33 *)v1->f0x8_64;
                if (v3->f0x710_64 != 0) {
                    v4 = 0xfffc;
                    v5 = 2;
                    v1->f0x22c_16 = v5 | (v4 & (uint32_t)v2);
                    goto continue_144f14cc1;
                }
            }
            if (((uint8_t)v2 & 2) == 0) goto continue_144f14cc1;
            v6 = (struct s_144f14c80_33 *)v1->f0x8_64;
            if (v6->f0x710_64 != 0) goto continue_144f14cc1;
            v7 = 0xfff1;
            v8 = 8;
            v1->f0x22c_16 = v8 | (v7 & (uint32_t)v2);
        continue_144f14cc1:
            sub_144f14d30(v1);
            v9 = a1->f0x221_8 | v1->f0x208_8;
            a1->f0x221_8 = v9;
            v1 = (struct s_144f14c80_32 *)v1->f0x210_64;
            if (v1 == NULL) {
                return (v9 | a1->f0x208_8) & 1;
            }
        }
    }
    return (0 | a1->f0x208_8) & 1;
}

void sub_144f14d30(struct s_144f14d30_0 *a1)
{
    struct s_144f14d30_32 *v1, *v2;
    uint8_t local_20[16];

    a1->f0x208_8 = 0;
    *(uint32_u *)local_20 = 3;
    *(uint64_u *)&local_20[8] = 0;
    v1 = (struct s_144f14d30_32 *)a1->f0x1e8_64;
    while (v1 != NULL) {
        v2 = (struct s_144f14d30_32 *)v1->f0x18_64;
        VCALL(v1, 2)(v1, local_20);
        v1 = v2;
    }
    return;
}

void class_146529350::vf2(void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v11, v16, v19, v21, v22, v23, v27, v30;
    void *v3, *v10, *v15, *v20, *v26, *v29;
    uint64_t v7, v8, v9, v13, v14, v24, v28, v31;
    struct s_144f14d80_32 *v12;
    struct class_1463fa388 *v17;
    struct s_144f14d80_34 *v18;
    struct s_144f14d80_35 *v25;
    struct s_144f14d80_33 *v32;
    uint64_t local_340;
    uint8_t local_338[24];
    uint8_t local_320[16];
    uint8_t local_310[720];

    v1 = *(uint32_u *)a2;
    if (v1 == 3) {
        v2 = this->f0x20_32;
        v3 = (void *)this->f0x28_64;
        v4 = v2 << 4;
        if (v4 != 0) {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 912 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        } else {
            v5 = 0;
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 912;
        v8 = (uint64_t)(v5 >> 4) * 912 + (v5 & 0xf) * 56;
        if (v8 != v7) {
            v9 = v8 + 16;
            for (;;) {
                v10 = *(ptr_u *)(((char *)(v3)) + v9 + 48);
                if ((uint8_t)(*(uint8_t *)(((char *)(v10)) + 8) - 1) > 1 || *(uint8_t *)(((char *)(v10)) + 9) != 4) {
                    *(uint8_t *)(((char *)(v10)) + 9) = 5;
                }
                if (v5 != v4) {
                    v11 = v5 + 1;
                    for (;;) {
                        if (v11 >= v4) {
                            if (v11 == v4) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 912 + (v11 & 0xf)))) goto L_b22;
                        v11 = v11 + 1;
                    }
                    v11 = v4;
                } else {
                    v11 = v4;
                }
            L_b22:
                v9 = (uint64_t)(v11 >> 4) * 912 + (v11 & 0xf) * 56 + 16;
                if (v9 == v7 + 16) break;
                v5 = v11;
            }
        }
        *(ptr_u *)&local_320[8] = local_310;
        *(uint64_u *)local_320 = 15;
        v12 = (struct s_144f14d80_32 *)this->f0x10_64;
        if (v12 != NULL) {
            sub_144f15170(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, ((struct s_140003fc0_0 *)(local_320)));
            if (*(uint32_u *)&local_320[4] != 0) {
                v13 = 0;
                v14 = 0;
                for (;;) {
                    v15 = (void *)(*(uint64_u *)&local_320[8] + v13);
                    v16 = (uint32_t)sub_14336eca0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), ((struct s_1404f09f0_1 *)(v15)));
                    if (v16 == -1) {
                        v17 = (struct class_1463fa388 *)sub_144f97130(64);
                        if (v17 != NULL) {
                            ((struct class_1463fa388 *)(v17))->ctor(this);
                            local_340 = (uint64_t)v17;
                            v17->f0x9_8 = 1;
                            sub_14336f710(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_338)), ((struct s_1404f09f0_1 *)(v15)), ((uint64_t)(&local_340)));
                        }
                    } else {
                        v18 = ((struct s_14005c700_42 *)(*(ptr_u *)((uint64_t)(v16 & 0xf) * 56 + ((uint64_t)(v16 >> 4) * 912 + this->f0x28_64) + 64)));
                        if (v18 != NULL) {
                            v18->f0x9_8 = 4;
                        }
                    }
                    v14 = v14 + 1;
                    if (v14 >= *(uint32_u *)&local_320[4]) break;
                    v13 = v13 + 48;
                }
            }
            v19 = this->f0x20_32;
            v20 = (void *)this->f0x28_64;
            v21 = v19 << 4;
            if (v21 != 0) {
                v22 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 912 + (v22 & 0xf)))) break;
                    v23 = v22 + 1;
                    if (v21 == v23) {
                        v22 = v21;
                        break;
                    }
                    v22 = v23;
                }
            } else {
                v22 = 0;
            }
            v24 = (uint64_t)(v22 >> 4) * 912 + (v22 & 0xf) * 56;
            if (v24 != (uint64_t)(v19 & 0xfffffff) * 912) {
                v25 = ((struct s_140014250_35 *)(((char *)(v20)) + (v24 + 16)));
                for (;;) {
                    v26 = (void *)v25->f0x30_64;
                    sub_14336e790(v26, ((struct s_14336e790_1 *)(v25)), v12);
                    if (*(uint8_t *)(((char *)(v26)) + 8) == 3) {
                        *(uint8_t *)(((char *)(v26)) + 9) = 5;
                    }
                    if (v22 != v21) {
                        v27 = v22 + 1;
                        for (;;) {
                            if (v27 >= v21) {
                                if (v27 == v21) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v27 >> 4) * 912 + (v27 & 0xf)))) goto L_b54;
                            v27 = v27 + 1;
                        }
                        v27 = v21;
                    } else {
                        v27 = v21;
                    }
                L_b54:
                    v28 = (uint64_t)(v27 & 0xf) * 56 + ((uint64_t)(v27 >> 4) * 912 + (uint64_t)v20);
                    if (v28 == (uint64_t)(this->f0x20_32 & 0xfffffff) * 912 + this->f0x28_64) break;
                    v25 = (struct s_144f14d80_35 *)(v28 + 16);
                    v22 = v27;
                }
            }
            if (this->f0x24_32 != 0) {
                v12->f0x208_8 = 1;
            }
        }
        v29 = *(ptr_u *)&local_320[8];
        v30 = *(uint32_u *)&local_320[4];
        if (v30 != 0) {
            v31 = 0;
            do {
                v32 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v29)) + v31)));
                if (v32 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v32->f0x30_64)));
                }
                v31 = v31 + 48;
            } while (((uint64_t)v30 << 4) + ((uint64_t)v30 << 5) != v31);
            v29 = *(ptr_u *)&local_320[8];
        }
        *(uint32_u *)&local_320[4] = 0;
        if ((void *)local_310 != v29 && v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    } else if (v1 == 4) {
        sub_140090430(this); return;
    }
    return;
}

void sub_144f15170(void *a1, struct s_143370320_0 *a2)
{
    struct s_144f15170_32 *v1;
    struct s_144f15170_33 *v2;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_58)), a1, 26, 0x5b207e6d);
    if (*(uint8_t *)&local_58[33] != 0) {
        return;
    }
    for (;;) {
        v1 = ((struct s_144f15170_32 *)(*(ptr_u *)&local_58[8]));
        v2 = (struct s_144f15170_33 *)v1->f0x28_64;
        local_60 = (uint64_t)v2;
        if (v2 != NULL && v1->f0xf_8 == 26) {
            local_64 = v1->f0x10_32;
            local_68 = (uint32_t)sub_145305650(v1->f0x1c_32, v2->f0x48_32, v2->f0x4c_32, v1->f0x18_32);
            sub_143370320(a2, &local_60, ((struct s_140003340_34 *)(((char *)((void *)v1)) + 16)), &local_64, ((uint64_t)(&local_68)));
        }
        sub_144db7670(((struct s_144cd75c0_0 *)(local_58)));
        if (*(uint8_t *)&local_58[33] == 1) break;
    }
    return;
}

int8_t sub_144f15230(struct s_144f15230_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x63_8;
    if ((v1 & 1) != 0) {
        v2 = 2;
    } else {
        v3 = sub_1400905e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        v2 = (uint8_t)v3 << 1;
    }
    a1->f0x63_8 = (v1 & 0xfc) | v2;
    return v2;
}

struct class_146208200 *class_146208200::ctor(uint8_t a2)
{
    struct s_144f15270_32 *v1;
    uint32_t v2;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_146208200_vtbl *)((void *)&g_146208200));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x31_64 = 0;
    this->f0x38_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    this->f0x90_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x92_32 = 0x4000ffff;
    this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xfffff000) | 5;
    this->f0x9a_16 = 0;
    this->f0x9c_64 = 0xfffcffff0001ffff;
    this->f0xa4_32 = 0xffff7ffe;
    this->f0x30_8 = a2;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)a2 << 3))));
    v2 = (uint32_t)(((uint64_t)this - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x9c_32 = (((uint32_t)a2 & 0x1f) << 17) | v2 | ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) << 5) & 0xffc00000);
    this->f0xa8_64 = 0;
    this->f0x98_16 = 0xffff;
    this->f0x34_32 = 3;
    this->f0xa4_32 = 0xffff7ffe;
    sub_144e3af40(((char *)((void *)this)) + 160);
    this->f0xa4_32 = this->f0xa4_32 | 0x7ffe;
    return this;
}

struct class_1465283f0 *class_1465283f0::ctor_5()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_144f15400(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)), 1);
    return this;
}

struct class_1466c7160 *class_1466c7160::ctor()
{
    this->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1466c7160));
    this->f0x8_16 = 0xffff;
    return this;
}

struct s_144f15400_0 *sub_144f15400(struct s_144f15400_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_64 = 0;
    }
    sub_1451f28d0(a1, a2);
    return a1;
}

int32_t sub_144f15470(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint128_t v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (v1 != (uint64_t)sub_14547b660) {
        if (v1 == (uint64_t)sub_14503f490) {
            v2 = 0;
        } else if (v1 == (uint64_t)sub_144f480c0) {
            v2 = 6;
        } else {
            v2 = (uint32_t)((fn_t)v1)(a2, sub_144f480c0);
        }
    } else {
        v2 = 3;
    }
    v3 = sub_144f155b0(v2);
    if ((uint8_t)v3 != 0) {
        v4 = a5;
        local_58 = 0;
        local_68 = 0;
        local_98 = *(uint128_t *)a3;
        sub_144f155d0(&local_58, a2, &local_98);
        local_a8 = *(uint128_t *)a4;
        sub_144f155d0(&local_68, a2, &local_a8);
        sub_144f15670(((struct s_14001b8c0_0 *)(&local_78)), ((uint64_t)(a2)), &local_58);
        sub_144f15670(((struct s_14001b8c0_0 *)(&local_88)), ((uint64_t)(a2)), &local_68);
        v5 = local_78;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v_fsub32x4(local_88, v5), v5);
    }
    return v3;
}

uint64_t sub_144f155b0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)879 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 10));
}

void sub_144f155d0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (v1 == (uint64_t)sub_14547b660) {
        v2 = 3;
    } else if (v1 != (uint64_t)sub_14503f490) {
        if (v1 == (uint64_t)sub_144f480c0) {
            v2 = 6;
        } else {
            v2 = ((fn_t)v1)(a2, a2, v1, sub_144f480c0);
        }
    } else {
        v2 = 0;
    }
    sub_144f15640(a1, (uint32_t)v2, &local_18);
    return;
}

void sub_144f15640(void *a1, uint32_t a2, void *a3)
{
    if (a2 > 10) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0: case 1: case 2: case 3: case 5: case 6: case 10:
        *(uint128_t *)a1 = *(uint128_t *)a3;
        break;
    case 4: case 7:
        break;
    case 8: case 9:
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_144f15670(struct s_140090640_0 *a1, uint64_t a2, void *a3)
{
    struct class_146681240 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3, v8;
    uint128_t v4, v6, v9;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[168];

    v1 = ((struct class_146681240 *)(*(ptr_u *)(*(uint64_u *)a2 + 8)));
    if ((void *)v1 != sub_14547b660) {
        if ((void *)v1 != sub_14503f490) {
            if ((void *)v1 != sub_144f480c0) {
                v1 = (struct class_146681240 *)((fn_t)v1)(a2, a2, a3, sub_144f480c0);
                if ((uint32_t)(uint64_t)v1 != 8) {
                    if ((uint32_t)(uint64_t)v1 > 10) {
                        return (uint64_t)v1;
                    }
                    v2 = (uint32_t)(uint64_t)v1;
                    v1 = ((struct class_146681240 *)(((char *)((void *)g_1467662d8)) + *(int32_u *)(g_1467662d8 + (v2 << 2))));
                    switch (v2) {
                    case 0:
                        goto L_b2;
                    case 1:
                        v3 = *(uint32_u *)(a2 + 8);
                        local_158 = *(uint128_t *)a3;
                        sub_1450f29e0(a1, v3, &local_158);
                        return (uint64_t)v1;
                    case 2:
                        local_d8 = *(uint128_t *)a3;
                        sub_140090640(a1, *(uint32_u *)(a2 + 8), *(uint32_u *)(a2 + 12), ((struct s_140001550_33 *)(&local_d8)));
                        return (uint64_t)v1;
                    case 3:
                        goto L_144f15768;
                    case 4: case 7: case 8:
                        return (uint64_t)v1;
                    case 5:
                        v1 = (struct class_146681240 *)((struct class_146681240 *)((struct class_146681240 *)local_c8))->ctor();
                        local_138 = *(uint64_u *)(a2 + 8);
                        sub_140090630(((struct s_140090630_0 *)(local_c8)), &local_138);
                        v4 = *(uint128_t *)a3;
                        v5 = (uint64_t)local_128;
                        a2 = (uint64_t)local_c8;
                        goto L_b13;
                    case 6:
                        v4 = *(uint128_t *)a3;
                        v5 = (uint64_t)local_118;
                        goto L_b13;
                    case 9:
                        ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor();
                        sub_14436f070(((struct s_1401b3800_1 *)(local_c8)), ((struct s_14390f4a0_0 *)(a2)));
                        a2 = (uint64_t)local_c8;
                        v6 = *(uint128_t *)a3;
                        v7 = (uint64_t)local_108;
                        break;
                    case 10:
                        v8 = *(uint32_u *)(a2 + 8);
                        local_148 = *(uint128_t *)a3;
                        sub_144375b00(a1, v8, &local_148);
                        return (uint64_t)v1;
                    default:
                        __unreachable();
                    }
                } else {
                    v6 = *(uint128_t *)a3;
                    v7 = (uint64_t)local_f8;
                }
                *(uint128_t *)v7 = v6;
                v1 = (struct class_146681240 *)sub_144f13850(a1, ((void *)(a2)), ((void *)(v7)));
                return (uint64_t)v1;
            }
            v4 = *(uint128_t *)a3;
            v5 = (uint64_t)local_118;
        L_b13:
            *(uint128_t *)v5 = v4;
            sub_145109e40(a1, ((struct class_146681240 *)(a2)), ((struct s_140025f40_2 *)(v5)));
            return (uint64_t)v1;
        }
    L_b2:
        v9 = *(uint128_t *)(a2 + 16);
        local_178 = *(uint128_t *)a3;
        local_168 = v9;
        sub_144f15840(a1, &local_168, &local_178);
        return (uint64_t)v1;
    }
L_144f15768:
    local_e8 = *(uint128_t *)a3;
    v1 = (struct class_146681240 *)sub_144e0ab30(a1, ((struct s_140025f40_1 *)(a2)), ((struct s_14001b8c0_0 *)(&local_e8)));
    return (uint64_t)v1;
}

uint128_t sub_144f15840(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    *(uint128_t *)a1 = v1;
    return v1;
}
