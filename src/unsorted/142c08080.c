#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c08080.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/142c07d60.h"
#include "unsorted/142c07d80.h"
#include "unsorted/142c08950.h"
#include "unsorted/1438efe10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd57c0.h"

void sub_142c08080(struct s_142c08080_0 *a1, uint128_t a2, float a3, struct s_142c08080_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r12;
    uint32_t v1, v2, v29, v30, v41, v52, v68, v71, v74, v75;
    uint64_t v3, v4, v5, v9, v21, v22, v33, v35, v38, v39, v40, v42, v44, v48, v50, v54, v55, v56, v58,
        v59, v60, v65, v70, v72, v76, v81, v84, v87;
    void *v6, *v8, *v64, *v66, *v69, *v73, *v77, *v80, *v83, *v85, *v86;
    bool v7, v12, v13;
    struct s_142c08080_33 *v10;
    uint8_t v11;
    uint128_t v14, v15, v16, v17, v18, v19, v26, v27, v28, v32, v34, v37, v47, v49, v53;
    float v20;
    struct s_142c08080_35 *v23;
    uint16_t v24, v25, v36, v43, v51, v57, v82;
    struct s_142c08080_36 *v31, *v45, *v46;
    int32_t v61, v62, v63;
    v256_t v67, v78, v79;
    uint16_t local_440;
    uint16_t local_43e;
    uint32_t local_43c;
    uint64_t local_438;
    uint64_t local_430;
    uint8_t local_428[40];
    uint64_t local_400;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[128];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[192];
    uint8_t local_1a8[192];

    if (a1->f0x24_8 != 0) {
        return;
    }
    v1 = a5;
    v2 = a1->f0x10_32;
    local_438 = (uint64_t)a1;
    v3 = a7;
    v4 = a6;
    v5 = sub_142c07d60(a1->f0x18_32, v2 + v1);
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)local_428 = 0;
    *(uint32_u *)&local_428[8] = 0;
    v7 = v4 != 0;
    v8 = v6 + ((int64_t)(int32_t)v5 << 7);
    a1->f0x20_32 = *(uint32_u *)(v8 + 4);
    v9 = *(uint64_u *)(v7 ? v4 : (uint64_t)a4 + 256);
    v10 = *(ptr_u *)(a4->f0x8_64 + 32);
    v11 = v10->f0x10_8;
    if (v11 != 6) {
        v12 = v11 == 0;
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v12;
    } else if (v10->f0x9a_16 != 0) {
        v13 = *(uint8_t *)(*(uint64_u *)v10->f0x70_64 + 16) == 0;
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)!v13;
    }
    v14 = *(uint128_t *)(v8 + 16);
    v15 = *(uint128_t *)(v8 + 32);
    v16 = *(uint128_t *)(v8 + 48);
    v17 = *(uint128_t *)(v8 + 64);
    v18 = *(uint128_t *)(v8 + 80);
    v19 = *(uint128_t *)(v8 + 96);
    v20 = 1.0f / a3;
    v21 = v7 ? v9 : v9 & 0xfffffffffff7ffff;
    v22 = *(uint64_u *)(v3 != 0 ? v3 : (uint64_t)a4 + 248);
    v23 = (struct s_142c08080_35 *)local_438;
    v24 = v23->f0x198_16;
    v25 = v23->f0x19a_16;
    v26 = *(uint128_t *)((void *)v23 + 368);
    v27 = *(uint128_t *)((void *)v23 + 384);
    v28 = v23->f0x190_64;
    v29 = v23->f0x19c_32;
    a4->f0x128_32 = 0;
    v30 = v23->f0x28_32;
    if (v30 == 1) {
        v31 = (struct s_142c08080_36 *)local_438;
        local_43e = v24;
        local_43c = v29;
        local_440 = v25;
        *(uint128_t *)&local_428[16] = v28;
        local_430 = v22;
        local_3f0 = (uint64_t)sub_142c08950;
        sub_144dd57c0(local_3e8, v31, 0, &local_3f0, 8);
        *(ptr_u *)&local_3e8[24] = (void *)sub_1403b4dc0;
        v32 = *(uint128_u *)local_3e8;
        v33 = *(uint64_u *)&local_3e8[24];
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_3e8[16];
        *(uint64_u *)&local_2e8[24] = v33;
        local_3f8 = (uint64_t)sub_142c08980;
        *(uint128_u *)local_2e8 = v32;
        sub_144dd57c0(local_348, v31, 0, &local_3f8, 8);
        *(ptr_u *)&local_348[24] = (void *)sub_1403b4dc0;
        v34 = *(uint128_u *)local_348;
        v35 = *(uint64_u *)&local_348[24];
        *(uint64_u *)&local_308[16] = *(uint64_u *)&local_348[16];
        *(uint64_u *)&local_308[24] = v35;
        local_400 = (uint64_t)sub_142c089b0;
        *(uint128_u *)local_308 = v34;
        sub_144dd57c0(local_368, v31, 0, &local_400, 8);
        *(ptr_u *)&local_368[24] = (void *)sub_1403b4dc0;
        v36 = local_440;
        v37 = *(uint128_u *)local_368;
        v38 = *(uint64_u *)&local_368[16];
        v39 = *(uint64_u *)&local_368[24];
        *(uint128_t *)local_268 = v14;
        *(uint128_t *)&local_268[16] = v15;
        *(uint128_t *)&local_268[32] = v16;
        *(uint128_t *)&local_268[48] = v17;
        *(uint128_t *)&local_268[64] = v18;
        *(uint128_t *)&local_268[80] = v19;
        *(uint64_u *)&local_328[16] = v38;
        v40 = local_430;
        *(uint64_u *)&local_328[24] = v39;
        v41 = local_43c;
        *(uint128_u *)local_328 = v37;
        *(uint64_u *)&local_268[96] = 0x437a0000447a0000;
        v42 = *(uint128_t *)&local_428[16];
        *(uint8_t *)&local_268[104] = 1;
        *(uint8_t *)&local_268[105] = r12;
        *(uint16_u *)&local_268[106] = 256;
        *(uint64_u *)&local_268[112] = v40;
        *(uint64_u *)&local_268[120] = v21;
        *(uint64_u *)&local_268[128] = 0x1000000000;
        v43 = local_43e;
        *(uint128_t *)&local_268[144] = v26;
        *(uint128_t *)&local_268[160] = v27;
        *(uint64_u *)&local_268[176] = v42;
        *(uint16_u *)&local_268[184] = v43;
        *(uint16_u *)&local_268[186] = v36;
        *(uint32_u *)&local_268[188] = v41;
        v44 = sub_1438f41a0(v31->f0x164_32, v31->f0x168_32, v31->f0x160_32, local_268, local_328, local_308, local_2e8, as_f32((uint32_t)a2) + 0.001f + v20, v20, local_428);
        v45 = v31;
        v31->f0x24_8 = v44;
    } else if (v30 != 0) {
        v45 = (struct s_142c08080_36 *)local_438;
        v45->f0x24_8 = 1;
    } else {
        v46 = (struct s_142c08080_36 *)local_438;
        local_43e = v24;
        local_43c = v29;
        local_440 = v25;
        *(uint128_t *)&local_428[16] = v28;
        local_430 = v22;
        *(ptr_u *)&local_428[32] = (void *)v46 + 368;
        local_3f0 = (uint64_t)sub_142c08950;
        sub_144dd57c0(local_3e8, v46, 0, &local_3f0, 8);
        *(ptr_u *)&local_3e8[24] = (void *)sub_1403b4dc0;
        v47 = *(uint128_u *)local_3e8;
        v48 = *(uint64_u *)&local_3e8[24];
        *(uint64_u *)&local_288[16] = *(uint64_u *)&local_3e8[16];
        *(uint64_u *)&local_288[24] = v48;
        local_3f8 = (uint64_t)sub_142c08980;
        *(uint128_u *)local_288 = v47;
        sub_144dd57c0(local_348, v46, 0, &local_3f8, 8);
        *(ptr_u *)&local_348[24] = (void *)sub_1403b4dc0;
        v49 = *(uint128_u *)local_348;
        v50 = *(uint64_u *)&local_348[24];
        *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_348[16];
        *(uint64_u *)&local_2a8[24] = v50;
        local_400 = (uint64_t)sub_142c089b0;
        *(uint128_u *)local_2a8 = v49;
        sub_144dd57c0(local_368, v46, 0, &local_400, 8);
        *(ptr_u *)&local_368[24] = (void *)sub_1403b4dc0;
        v51 = local_440;
        v52 = local_43c;
        v53 = *(uint128_u *)local_368;
        v54 = *(uint64_u *)&local_368[24];
        *(uint128_t *)local_1a8 = v14;
        *(uint128_t *)&local_1a8[16] = v15;
        *(uint128_t *)&local_1a8[32] = v16;
        *(uint128_t *)&local_1a8[48] = v17;
        *(uint128_t *)&local_1a8[64] = v18;
        *(uint128_t *)&local_1a8[80] = v19;
        v55 = *(uint64_u *)&local_368[16];
        v56 = local_430;
        *(uint64_u *)&local_2c8[24] = v54;
        v57 = local_43e;
        *(uint64_u *)&local_2c8[16] = v55;
        *(uint128_u *)local_2c8 = v53;
        *(uint64_u *)&local_1a8[96] = 0x437a0000447a0000;
        v58 = *(uint128_t *)&local_428[16];
        *(uint8_t *)&local_1a8[104] = 1;
        *(uint8_t *)&local_1a8[105] = r12;
        *(uint8_t *)&local_1a8[106] = r12;
        *(uint8_t *)&local_1a8[107] = 1;
        *(uint64_u *)&local_1a8[112] = v56;
        *(uint64_u *)&local_1a8[120] = v21;
        *(uint64_u *)&local_1a8[128] = 0x1000000000;
        *(uint128_t *)&local_1a8[144] = v26;
        *(uint128_t *)&local_1a8[160] = v27;
        *(uint64_u *)&local_1a8[176] = v58;
        *(uint16_u *)&local_1a8[184] = v57;
        v59 = *(uint64_u *)&local_428[32];
        *(uint16_u *)&local_1a8[186] = v51;
        *(uint32_u *)&local_1a8[188] = v52;
        v60 = sub_1438efe10(a4, local_1a8, local_2c8, local_2a8, local_288, as_f32((uint32_t)a2) + 0.001f + v20, v20, local_428, v59);
        v45 = v46;
        v46->f0x24_8 = v60;
    }
    v61 = v45->f0x0_32;
    v62 = *(uint16_u *)&local_428[8];
    v63 = v62 < v61 ? v62 : v61;
    if (v63 >= 2) {
        v64 = *(ptr_u *)local_428;
        *(uint64_u *)&local_428[16] = (uint32_t)v63;
        v65 = 1;
        do {
            *(uint32_u *)local_3e8 = 0;
            *(uint128_t *)&local_3e8[112] = 0;
            *(float_u *)&local_3e8[4] = f32_fma(v20, (float)(int32_t)v65, v45->f0x20_f32);
            v66 = v64 + v65 * 112;
            v67 = *(v256_u *)v66;
            *(v256_u *)&local_3e8[48] = *(v256_u *)(v66 + 32);
            *(v256_u *)&local_3e8[16] = v67;
            *(uint128_t *)&local_3e8[80] = *(uint128_t *)(v66 + 64);
            *(uint128_t *)&local_3e8[96] = *(uint128_t *)(v66 + 80);
            v68 = *(uint32_u *)(v66 + 100);
            if (v68 != 0) {
                v69 = *(ptr_u *)(v66 + 104);
                v70 = 0;
                do {
                    v71 = *(uint32_u *)&local_3e8[116];
                    if (v71 != *(uint32_u *)&local_3e8[112]) {
                        v72 = v71;
                        v73 = *(ptr_u *)&local_3e8[120];
                    } else {
                        v74 = (v71 < 2 ? 1 : v71 >> 1) + v71;
                        v73 = (void *)sub_144d9c140(16, ((uint64_t)v74 << 4) + ((uint64_t)v74 << 6));
                        v75 = *(uint32_u *)&local_3e8[116];
                        if (v75 != 0) {
                            memcpy(v73, *(uint64_u *)&local_3e8[120], ((uint64_t)v75 << 4) + ((uint64_t)v75 << 6));
                        }
                        v76 = *(uint64_u *)&local_3e8[120];
                        if (v76 != 0) {
                            sub_144d9c130(v76);
                        }
                        *(ptr_u *)&local_3e8[120] = v73;
                        *(uint32_u *)&local_3e8[112] = v74;
                        v72 = *(uint32_u *)&local_3e8[116];
                    }
                    v77 = v69 + v70;
                    v70 = v70 + 80;
                    *(uint32_u *)&local_3e8[116] = v72 + 1;
                    v78 = *(v256_u *)v77;
                    v79 = *(v256_u *)(v77 + 32);
                    v80 = v73 + (uint64_t)(uint32_t)v72 * 80;
                    *(v256_u *)(v80 + 48) = *(v256_u *)(v77 + 48);
                    *(v256_u *)(v80 + 32) = v79;
                    *(v256_u *)v80 = v78;
                } while (((uint64_t)v68 << 4) + ((uint64_t)v68 << 6) != v70);
            }
            v45 = (struct s_142c08080_36 *)local_438;
            sub_142c07d80(v45, local_3e8, (uint32_t)(v65 + a5));
            *(uint32_u *)&local_3e8[116] = 0;
            v81 = *(uint64_u *)&local_3e8[120];
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            v65 = v65 + 1;
        } while (v65 != *(uint64_u *)&local_428[16]);
    }
    v82 = *(uint16_u *)&local_428[10];
    if (v82 == 0) {
        return;
    }
    v83 = *(ptr_u *)local_428;
    v84 = 0;
    do {
        v85 = v83 + v84;
        *(uint32_u *)(v85 + 100) = 0;
        v86 = v85 + 104;
        v87 = *(uint64_u *)v86;
        if (v87 != 0) {
            sub_144d9c130(v87);
        }
        *(uint32_u *)(v85 + 96) = 0;
        *(uint64_u *)v86 = 0;
        v84 = v84 + 112;
    } while ((uint64_t)v82 * 112 != v84);
    if (v83 != NULL) {
        sub_144d9c130(v83);
    }
    return;
}
