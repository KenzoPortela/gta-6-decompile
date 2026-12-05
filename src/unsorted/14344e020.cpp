#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14344e020.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080df0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1407926a0.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14087ac80.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/141094af0.h"
#include "unsorted/1410edbd0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1413214e0.h"
#include "unsorted/141348410.h"
#include "unsorted/141810d40.h"
#include "unsorted/1418bdee0.h"
#include "unsorted/141a824f0.h"
#include "unsorted/142024d80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145118560.h"
#include "unsorted/14529f340.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/145e8d850.h"
#include "unsorted/145e8d860.h"

void sub_14344e020(struct class_146404bd0 *a1)
{
    struct s_14344e020_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v27, v34, v41, v49, v65;
    struct s_14344e020_33 *v3;
    void *v6, *v12, *v20, *v26, *v37, *v39, *v53, *v63, *v64;
    struct s_14344e020_34 *v8;
    uint64_t v13, v14, v17, v25, v28, v29, v31, v33, v35, v38, v42, v43, v45, v47, v48, v50, v52, v58,
        v59, v60, v62, v66;
    struct s_14344e020_35 *v15;
    struct s_14344e020_36 *v16;
    uint128_t v18, v21, v22, v23, v24, v30, v32, v44, v46;
    struct s_14529f360_0 *v19;
    uint16_t v36, v51;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    struct s_14344e020_37 *v57;
    bool v61;
    v256_t v67;
    uint8_t local_ab5;
    uint8_t local_ab4[12];
    uint128_t local_aa8;
    uint128_t local_a98;
    uint128_t local_a88;
    uint8_t local_a78[20];
    uint8_t local_a58[80];
    uint8_t local_a08[816];
    uint64_t local_6c8;
    uint8_t local_6c0[61];
    uint8_t local_680[217];
    uint8_t local_598[21];
    uint8_t local_580[85];
    uint8_t local_528[21];
    uint8_t local_510[85];
    uint8_t local_4b8[109];
    uint8_t local_448[144];
    uint32_t local_3b8;

    v1 = (struct s_14344e020_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x6f4_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x6f0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v4 * v3->f0x8_32;
    v14 = v9 * v8->f0x8_32;
    v15 = (struct s_14344e020_35 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v16 = (struct s_14344e020_36 *)sub_144da10f0(v1->f0x9c_32);
    if (v16 == NULL) {
        if ((uint8_t)sub_142024d80(a1) != 0) goto L_b39;
        v17 = 0;
    } else {
        v17 = sub_144f3ea40(((struct s_14019bd30_0 *)(v16->f0x650_64)), 220);
        if ((uint8_t)sub_142024d80(a1) != 0) {
            if (v17 != 0) {
                return;
            }
            goto L_b39;
        }
    }
    sub_141348cf0(((char *)(v12)) + v14, &local_aa8);
    v18 = local_aa8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0) {
        return;
    }
    v19 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v19 == NULL) {
        return;
    }
    if (v17 == 0) {
        v20 = ((char *)((void *)a1)) + 992;
        if ((uint8_t)sub_140d49890(v19, ((struct class_1461bf888 *)(v20))) != 0) {
            if ((uint8_t)sub_1405a6740(v19) == 0) {
                v21 = *(uint128_t *)(((char *)((void *)a1)) + 2288);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
                    v22 = v_fsub32x4(v21, v18);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                        return;
                    }
                }
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 2288) = local_aa8;
        sub_140401cf0(((struct s_1401774e0_36 *)(a1)), local_ab4);
        v25 = sub_1410edbd0(((struct s_1401774e0_36 *)(a1)));
        v26 = ((char *)((void *)a1)) + 2408;
        *(ptr_u *)&local_ab4[4] = v20;
        if ((uint8_t)v25 == 0) {
            local_a98 = local_aa8;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_a78))->ctor(((struct s_140007b80_0 *)(v26)), &local_a98);
            v27 = *(uint32_u *)local_ab4;
            if (v27 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v27);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_4b8)));
            *(uint64_u *)&local_4b8[80] = 0x3f00000000000000;
            *(uint64_u *)&local_4b8[88] = 0;
            *(uint32_u *)&local_4b8[72] = 0x40400000;
            *(uint8_t *)&local_4b8[96] = 0;
            sub_145118560(((struct s_1401013c0_1 *)(local_4b8)));
            local_ab5 = 1;
            *(uint64_u *)&local_4b8[64] = 0x3f33333341700000;
            *(uint64_u *)&local_4b8[72] = 0x3f80000040400000;
            *(uint16_u *)&local_4b8[96] = 256;
            *(uint8_t *)&local_4b8[98] = 0;
            *(uint8_t *)&local_4b8[108] = 1;
            *(uint64_u *)&local_4b8[100] = 0x3f33333300000000;
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_4b8)), 1);
            sub_145072400(((struct s_1400ff690_0 *)(local_598)), ((struct s_1404e9720_34 *)(local_4b8)));
            v28 = *(uint64_u *)&local_4b8[96];
            v29 = *(uint64_u *)&local_4b8[101];
            v30 = *(uint128_t *)&local_4b8[80];
            *(uint128_t *)&local_580[40] = *(uint128_t *)&local_4b8[64];
            *(uint128_t *)&local_580[56] = *(uint128_t *)&local_4b8[80];
            *(uint64_u *)&local_580[72] = v28;
            *(uint64_u *)&local_580[77] = v29;
            v31 = *(uint64_u *)&local_598[13];
            *(uint128_t *)&local_6c0[40] = *(uint128_t *)local_598;
            *(uint64_u *)&local_6c0[53] = v31;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_680)), ((struct s_1400028d0_0 *)(local_580)));
            v32 = *(uint128_t *)&local_4b8[64];
            *(uint64_u *)&local_680[24] = *(uint64_u *)&local_580[24];
            v33 = *(uint64_u *)&local_4b8[101];
            *(uint128_t *)&local_680[40] = v32;
            *(uint128_t *)&local_680[56] = v30;
            *(uint64_u *)&local_680[77] = v33;
            *(uint64_u *)&local_680[72] = *(uint64_u *)&local_4b8[96];
            *(uint32_u *)&local_a08[644] = 0x3c23d70a;
            *(uint32_u *)&local_a08[788] = 0xffffffff;
            *(uint8_t *)&local_a08[653] = 0;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            v34 = a1->f0x7b8_32;
            v35 = *(uint32_u *)&local_6c0[32] & 0xff7fff7d;
            *(uint64_u *)&local_6c0[24] = ((v34 & 8) << 17) | ((((uint32_t)a1->f0xb72_8 >> 1) & 0x10) | (*(uint64_u *)&local_6c0[24] & 0xffffffffffefffef));
            *(uint32_u *)&local_6c0[32] = v35 + ((v34 >> 2) & 0x80) + 0x800002;
            *(uint32_u *)&local_680[136] = 0x41a00000;
            if ((uint8_t)sub_140401ea0(((struct s_1401774e0_36 *)(a1)), v1, __noarg) != 0) {
                if ((a1->f0xa30_8 & 1) == 0) {
                    local_ab5 = (uint8_t)sub_140401fc0(v1, __noarg, __noarg);
                }
                sub_140402500(((struct s_140401680_1 *)(local_a78)), local_ab5);
            }
            sub_1403f7920(a1, ((struct s_1403f7920_1 *)(local_a78)));
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_a78)));
            sub_140f20540(v19, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
            sub_140f20b70(((struct class_1461bf888 *)(*(uint64_u *)&local_ab4[4])), ((struct class_1461bf888 *)(local_448)));
            sub_141094af0(a1);
            class_14641c458__dtor((struct class_14641c458 *)&local_3b8);
            *(ptr_u *)local_a78 = (void *)&g_1466e1680;
            v36 = *(uint16_u *)&local_6c0[18];
            if (v36 == 0) goto L_b61;
            v37 = *(ptr_u *)&local_6c0[8];
            v38 = 0;
            do {
                v39 = ((char *)(v37)) + v38;
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
                if (v40 != NULL) {
                    sub_1450cb0e0(v40, v39);
                }
                v38 = v38 + 8;
                *(uint64_u *)v39 = 0;
            } while ((uint32_t)v36 << 3 != v38);
        } else {
            local_a88 = local_aa8;
            ((struct class_1466e0190 *)((struct class_1466e0190 *)local_a78))->ctor_2(((struct s_140007b80_0 *)(v26)), &local_a88, 0.01f);
            v41 = *(uint32_u *)local_ab4;
            if (v41 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v41);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_4b8)));
            *(uint64_u *)&local_4b8[80] = 0x3f00000000000000;
            *(uint64_u *)&local_4b8[88] = 0;
            *(uint32_u *)&local_4b8[72] = 0x40400000;
            *(uint8_t *)&local_4b8[96] = 0;
            sub_145118560(((struct s_1401013c0_1 *)(local_4b8)));
            *(uint64_u *)&local_4b8[64] = 0x3f33333341700000;
            *(uint64_u *)&local_4b8[72] = 0x3f80000040400000;
            *(uint16_u *)&local_4b8[96] = 256;
            *(uint8_t *)&local_4b8[98] = 0;
            *(uint8_t *)&local_4b8[108] = 1;
            *(uint64_u *)&local_4b8[100] = 0x3f33333300000000;
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_4b8)), 1);
            sub_145072400(((struct s_1400ff690_0 *)(local_528)), ((struct s_1404e9720_34 *)(local_4b8)));
            v42 = *(uint64_u *)&local_4b8[96];
            v43 = *(uint64_u *)&local_4b8[101];
            v44 = *(uint128_t *)&local_4b8[80];
            *(uint128_t *)&local_510[40] = *(uint128_t *)&local_4b8[64];
            *(uint128_t *)&local_510[56] = *(uint128_t *)&local_4b8[80];
            *(uint64_u *)&local_510[72] = v42;
            *(uint64_u *)&local_510[77] = v43;
            v45 = *(uint64_u *)&local_528[13];
            *(uint128_t *)&local_6c0[40] = *(uint128_t *)local_528;
            *(uint64_u *)&local_6c0[53] = v45;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_680)), ((struct s_1400028d0_0 *)(local_510)));
            v46 = *(uint128_t *)&local_4b8[64];
            v47 = *(uint64_u *)&local_4b8[96];
            v48 = *(uint64_u *)&local_4b8[101];
            *(uint64_u *)&local_680[24] = *(uint64_u *)&local_510[24];
            *(uint128_t *)&local_680[40] = v46;
            *(uint128_t *)&local_680[56] = v44;
            *(uint64_u *)&local_680[72] = v47;
            *(uint64_u *)&local_680[77] = v48;
            sub_140402630(((struct s_140402630_0 *)(local_a08)), 24, 1);
            v49 = a1->f0x7b8_64;
            if ((v49 >> 10) & 1) {
                sub_140402630(((struct s_140402630_0 *)(local_a08)), 20, 1);
            }
            *(uint32_u *)&local_680[212] = (v15->f0xf8_32 >> 9) & 1;
            *(uint32_u *)&local_a08[788] = 0xffffffff;
            *(uint8_t *)&local_a08[653] = 0;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            *(uint64_u *)&local_6c0[24] = ((v49 & 8) << 17) | ((((uint32_t)a1->f0xb72_8 >> 1) & 0x10) | (*(uint64_u *)&local_6c0[24] & 0xffffffffffefffef));
            *(uint32_u *)&local_6c0[32] = (*(uint32_u *)&local_6c0[32] & 0xff7fff7d) + (uint64_t)((v49 >> 2) & 0x80) + 0x800002;
            *(uint8_t *)&local_680[216] = 1;
            *(uint32_u *)&local_680[136] = 0x41a00000;
            if ((uint8_t)sub_140401ea0(((struct s_1401774e0_36 *)(a1)), v1, __noarg) != 0) {
                if ((a1->f0xa30_8 & 1) != 0) {
                    v50 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                } else {
                    v50 = (uint32_t)sub_140401fc0(v1, __noarg, __noarg);
                }
                sub_140402500(((struct s_140401680_1 *)(local_a78)), v50);
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_3();
            sub_1418bdee0(((struct class_14641c458 *)(&local_3b8)), 7, ((struct s_1418bdee0_2 *)(local_a78)));
            sub_140f20540(v19, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
            sub_140f20b70(((struct class_1461bf888 *)(*(uint64_u *)&local_ab4[4])), ((struct class_1461bf888 *)(local_448)));
            sub_141094af0(a1);
            class_14641c458__dtor((struct class_14641c458 *)&local_3b8);
            *(ptr_u *)local_a78 = (void *)&g_1466e1680;
            v51 = *(uint16_u *)&local_6c0[18];
            if (v51 == 0) goto L_b61;
            v37 = *(ptr_u *)&local_6c0[8];
            v52 = 0;
            do {
                v53 = ((char *)(v37)) + v52;
                v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)v53));
                if (v54 != NULL) {
                    sub_1450cb0e0(v54, v53);
                }
                v52 = v52 + 8;
                *(uint64_u *)v53 = 0;
            } while ((uint32_t)v51 << 3 != v52);
        }
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
    L_b61:
        v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6c0));
        if (v55 != NULL) {
            sub_1450cb0e0(v55, local_6c0);
        }
        *(uint64_u *)local_6c0 = 0;
        v56 = (struct s_1450cb0e0_0 *)local_6c8;
        if (v56 != NULL) {
            sub_1450cb0e0(v56, &local_6c8);
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
L_b39:
    v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v58 = v57->f0x20_64;
    for (;;) {
        if ((uint32_t)v58 == 0x1fffe) break;
        v59 = (uint64_t)(uint32_t)v58 << 2;
        v60 = v57->f0x20_64;
        v61 = v58 == v60;
        v57->f0x20_64 = v61 ? (*(uint32_u *)(v57->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000) : v60;
        if (v58 == v60) {
            v57->f0x10_32 = v57->f0x10_32 + 1;
            v62 = v57->f0x28_64 + v59;
            *(uint32_u *)v62 = *(uint32_u *)v62 | v57->f0x30_32;
            v63 = (void *)v57->f0x0_64;
            if (v63 == NULL) break;
            v64 = ((char *)(v63)) + v57->f0x8_32 * (uint32_t)v58;
            if (v57->f0x18_64 != 0) {
                sub_14004c030(v57, v64);
            }
            ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v64))->ctor();
            *(uint8_t *)(((char *)(v64)) + 840) = 0;
            sub_145e8d850(((struct class_1466d89c0 *)(v64)), ((struct s_1400016d0_33 *)(((char *)(v6)) + v13)));
            sub_140401cf0(((struct s_1401774e0_36 *)(a1)), &local_3b8);
            v65 = local_3b8;
            if (v65 != 0) {
                sub_145e8d860(((struct class_1466d89c0 *)(v64)), v65);
            }
            sub_140401ea0(((struct s_1401774e0_36 *)(a1)), v1, __noarg);
            *(ptr_u *)local_a78 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_a58)));
            *(ptr_u *)local_a78 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_a78[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_a58)));
            v66 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_a08[32] = 0;
            *(uint64_u *)&local_a08[56] = v66;
            *(uint64_u *)&local_a08[40] = 0;
            *(uint32_u *)&local_a08[80] = 0xbf800000;
            *(uint32_u *)&local_a08[72] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_a78)), 0);
            sub_1405bd790(((struct class_1466e16d8 *)(local_a78)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)));
            sub_14087ac80(((struct class_1466e16d8 *)(local_a78)), 0);
            *(uint32_u *)(((char *)(v64)) + 640) = *(uint32_u *)&local_a78[16];
            sub_140792d60(((struct class_1464029b0 *)(((char *)(v64)) + 656)), ((struct s_140792d60_1 *)(local_a58)));
            v67 = *(v256_u *)&local_a08[52];
            *(v256_u *)(((char *)(v64)) + 768) = *(v256_u *)&local_a08[32];
            *(v256_u *)(((char *)(v64)) + 788) = v67;
            *(uint8_t *)(((char *)(v64)) + 832) = 1;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v64)), 0);
            return;
        }
        v58 = v61 ? v58 : v60;
    }
    __trap("bp");
}
