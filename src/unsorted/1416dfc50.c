#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416dfc50.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/14030b630.h"
#include "unsorted/140dde1e0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/141551fa0.h"
#include "unsorted/141553620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1452b3730.h"

void sub_1416dfc50(void)
{
    uint32_t v1, v2, v5, v6, v7, v15, v38, v52, v53, v57;
    uint64_t v3, v4, v8, v9, v35, v36, v40, v44;
    struct s_1416dfc50_32 *v10;
    struct s_141553620_1 *v11;
    uint128_t v12, v14, v46, v47, v48, v49;
    uint8_t v13, v29, v30, v41, v42, v43, v45, v51, v54, v55, v56;
    void *v16, *v17, *v21, *v25, *v26, *v32, *v34, *v37, *v39;
    v256_t v18, v19, v20, v22, v23, v24;
    struct s_144f65500_0 *v27;
    struct s_1416dfc50_35 *v28;
    uint16_t v31;
    struct s_1416dfc50_37 *v33;
    struct s_1416dfc50_38 *v50;
    uint8_t local_ec9;
    uint32_t local_ec8;
    uint32_t local_ec4;
    uint64_t local_ec0;
    uint64_t local_eb8;
    uint64_t local_eb0;
    uint64_t local_ea8;
    uint64_t local_ea0;
    uint64_t local_e98;
    uint64_t local_e90;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[8];
    uint8_t local_df8[112];
    uint8_t local_d78[368];
    uint8_t local_a00[120];
    uint8_t local_988[128];
    uint8_t local_908[40];
    uint8_t local_8e0[136];
    uint8_t local_858[232];
    uint8_t local_4e0[80];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    v1 = *(uint32_u *)&g_14a3b85dc;
    if (v1 == 0) {
        return;
    }
    local_ec4 = v1;
    local_eb0 = (uint64_t)local_4e0;
    local_e98 = (uint64_t)local_468;
    local_ea8 = (uint64_t)local_858;
    local_eb8 = (uint64_t)local_a00;
    local_ec0 = (uint64_t)local_988;
    local_ea0 = (uint64_t)local_d78;
    v2 = v1;
    v3 = (uint64_t)local_468;
    v4 = (uint64_t)local_858;
    do {
        v5 = *(uint32_u *)&g_14a49c300;
        v6 = v5 + *(uint32_u *)&g_14a21b768;
        *(uint32_u *)&g_14a49c300 = v6;
        local_ec8 = v5;
        v7 = v6 >= v2 ? v2 : v6;
        if (v5 >= v7) goto continue_b35;
        v8 = local_ec8;
        local_e90 = v7;
        do {
            v9 = v8 << 4;
            v10 = *(ptr_u *)(g_14a3b85e8 + v9);
            v11 = *(ptr_u *)(g_14a3b85e0 + v9);
            v12 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v10 + 288));
            if ((*(uint8_t *)(v10->f0x18_64 + 154) & 1) == 0) goto continue_b31;
            if ((v10->f0x1bd_8 & 0x20) != 0) goto continue_b31;
            v13 = v10->f0x1be_8;
            if ((((v13 & 0x30) != 0) & ((v13 & 0x20) == 0)) != 0) goto continue_b31;
            v14 = *(uint128_t *)((void *)v10 + 96);
            *(uint32_u *)&local_468[368] = 0;
            *(uint128_u *)&local_468[376] = 0;
            local_ec9 = v13;
            *(ptr_u *)&local_468[392] = local_2d8;
            *(uint32_u *)&local_468[384] = 6;
            *(uint64_u *)&local_2d8[48] = 128;
            sub_14010a590(local_e28);
            if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
                memcpy(local_908, local_e28, 1312);
            } else {
                v15 = *(uint32_u *)&local_e28[36];
                *(v256_u *)local_908 = *(v256_u *)local_e28;
                *(uint64_u *)&local_908[32] = 256;
                if (v15 != 0) {
                    if (v15 >= 257) {
                        *(uint32_u *)&local_908[32] = v15;
                    }
                    memcpy(local_8e0, local_e00, (uint64_t)v15 << 2);
                    *(uint32_u *)&local_908[36] = v15;
                }
                v16 = (void *)local_eb8;
                v17 = (void *)local_ec0;
                v18 = *(v256_u *)v16;
                v19 = *(v256_u *)(v16 + 32);
                v20 = *(v256_u *)(v16 + 64);
                v21 = (void *)local_eb0;
                *(v256_u *)(v21 + 77) = *(v256_u *)(v16 + 77);
                *(v256_u *)(v21 + 64) = v20;
                *(v256_u *)(v21 + 32) = v19;
                *(v256_u *)v21 = v18;
                v22 = *(v256_u *)v17;
                v23 = *(v256_u *)(v17 + 32);
                v24 = *(v256_u *)(v17 + 64);
                *(v256_u *)(v3 + 96) = *(v256_u *)(v17 + 96);
                *(v256_u *)(v3 + 64) = v24;
                *(v256_u *)(v3 + 32) = v23;
                *(v256_u *)v3 = v22;
            }
            *(uint64_u *)local_908 = v3;
            v25 = (void *)sub_144febb80(local_908);
            *(uint128_t *)local_e28 = v_fadd32x4(v14, v12);
            local_e38 = v_fsub32x4(v14, v12);
            sub_141554400(v25, &local_e38, local_e28);
            v26 = (void *)local_ea0;
            *(ptr_u *)&local_468[376] = local_e28;
            *(ptr_u *)local_e28 = local_df8;
            *(uint128_u *)&local_e28[8] = 0;
            *(uint64_u *)&local_e28[24] = 0x8ffffffff;
            *(uint32_u *)&local_e28[32] = 0;
            *(uint8_t *)&local_e28[36] = 0;
            *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_df8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_df8[40] = 0xffff;
            *(v256_u *)&local_df8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_df8[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_df8[96] = 0xffffffff00000000;
            *(uint16_u *)&local_df8[104] = 0xffff;
            *(v256_u *)(v26 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v26 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[32] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[40] = 0xffff;
            *(v256_u *)&local_d78[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[96] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[104] = 0xffff;
            *(v256_u *)&local_d78[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[160] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[168] = 0xffff;
            *(v256_u *)&local_d78[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[224] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[232] = 0xffff;
            *(v256_u *)&local_d78[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_d78[288] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[296] = 0xffff;
            *(v256_u *)&local_d78[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d78[320] = v256(0, 0, 0, 0);
            v27 = *(ptr_u *)local_908;
            *(uint64_u *)&local_d78[352] = 0xffffffff00000000;
            *(uint16_u *)&local_d78[360] = 0xffff;
            sub_144f65500(v27, local_df8, 8, 0);
            v28 = *(ptr_u *)local_908;
            v28->f0x10_64 = (uint64_t)local_e28;
            *(uint64_u *)&local_4e0[72] = 4;
            *(uint32_u *)&local_2d8[568] = 128;
            v28->f0x1f_8 = (v28->f0x1f_8 & 0xf8) | 4;
            v28->f0x8_64 = sub_1452b3730(128);
            if ((uint8_t)sub_1400d0610(local_908, 0) == 0) {
                v29 = 0;
                v30 = 0;
            } else {
                v31 = *(uint16_u *)&local_e28[30];
                if (v31 == 0) {
                    v29 = 0;
                    v30 = 0;
                } else {
                    v32 = *(ptr_u *)local_e28;
                    v33 = *(ptr_u *)&g_14a9b33c0;
                    v34 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v35 = 0;
                    v30 = 0;
                    v29 = 0;
                    v36 = 0;
                    for (;;) {
                        v37 = v32 + v35;
                        v38 = *(uint32_u *)(v37 + 32);
                        v39 = v34 + ((uint32_t)(uint16_t)v38 << 4);
                        if (*(uint16_u *)(v39 + 8) != (uint16_t)(v38 >> 16) || *(uint64_u *)v39 == 0) goto continue_b26;
                        v40 = *(uint16_u *)(v37 + 28);
                        v41 = 1;
                        if (v33->f0x148_64 != v40 && v33->f0x128_64 != v40 && v33->f0x158_64 != v40 && v33->f0x168_64 != v40 && v33->f0x138_64 != v40) {
                            v41 = v33->f0x118_64 == v40;
                        }
                        v42 = v29 | v41;
                        v29 = v42;
                        v43 = (uint8_t)v36 | (v41 ^ 1);
                        if (((v43 != 0) & v42) != 0) {
                            v30 = 1;
                            break;
                        }
                        v36 = (v36 & 0xffffffffffffff00) | v43;
                    continue_b26:
                        v35 = v35 + 64;
                        v30 = v36;
                        if ((uint32_t)v31 << 6 == v35) break;
                    }
                }
            }
            sub_144e510e0(local_e28);
            *(uint64_u *)&local_2d8[48] = 128;
            *(uint32_u *)&local_468[388] = 0;
            v44 = *(uint64_u *)&local_468[392];
            if ((uint64_t)local_2d8 != v44 && v44 != 0) {
                sub_144d9c130(v44);
            }
            *(uint32_u *)&local_468[384] = 6;
            *(uint64_u *)&local_468[392] = 0;
            sub_144f67c80(local_908);
            v45 = local_ec9;
            v3 = local_e98;
            v4 = local_ea8;
            v10->f0x1bf_8 = (uint8_t)(((v45 & 0x30) != 0 ? 0 : (uint32_t)((v29 << 4) & 0x50)) | ((v45 & 0x20) == 0 ? 0 : (uint32_t)(uint8_t)(v30 << 5))) | (v10->f0x1bf_8 & 0xcf);
        continue_b31:
            v46 = *(uint128_t *)((void *)v10 + 112);
            v47 = *(uint128_t *)((void *)v10 + 128);
            v48 = *(uint128_t *)((void *)v10 + 144);
            v49 = *(uint128_t *)((void *)v10 + ((uint32_t)((v10->f0x1bd_8 & 0x20) >> 5) << 6) + 96);
            *(uint64_u *)&local_858[76] = 0;
            *(uint64_u *)&local_858[216] = 0;
            v50 = (struct s_1416dfc50_38 *)v10->f0x20_64;
            v51 = v10->f0x40_8;
            v52 = v50->f0x8_32;
            v53 = v50->f0x18_32;
            local_e48 = v48;
            local_e58 = v47;
            local_e68 = v46;
            local_e78 = v12;
            local_e88 = v49;
            sub_141553480(local_908, &local_e88, &local_e78, &local_e68, &local_e58, &local_e48, v53, v52, v10, &g_146be1d18, v51 == 0);
            *(uint32_u *)local_908 = v10->f0x2c_32;
            v54 = v10->f0x1bd_8;
            v55 = (v54 >> 5) & 1;
            *(uint8_t *)&local_858[95] = v55;
            *(uint8_t *)&local_858[96] = (v54 >> 6) & 1;
            *(uint8_t *)&local_858[98] = v54 >> 7;
            v56 = v10->f0x1be_8;
            *(uint8_t *)&local_858[99] = v56 & 1;
            *(uint8_t *)&local_858[100] = (v56 >> 1) & 1;
            *(uint8_t *)&local_858[97] = (v56 >> 6) & 1;
            *(uint32_u *)&local_858[88] = v10->f0x1b4_32;
            *(uint64_u *)&local_858[64] = v10->f0x50_64;
            *(uint8_t *)&local_858[101] = v55;
            *(uint64_u *)&local_908[8] = v10->f0x30_64;
            *(uint32_u *)&local_858[48] = v10->f0x1b0_32;
            *(ptr_u *)&local_858[224] = v10;
            *(uint128_t *)&local_8e0[120] = *(uint128_t *)((void *)v10 + 176);
            *(uint128_t *)v4 = *(uint128_t *)((void *)v10 + 192);
            *(uint128_t *)&local_858[16] = *(uint128_t *)((void *)v10 + 208);
            *(uint128_t *)&local_8e0[40] = *(uint128_t *)((void *)v10 + 224);
            *(uint128_t *)&local_8e0[56] = *(uint128_t *)((void *)v10 + 240);
            *(uint128_t *)&local_8e0[72] = *(uint128_t *)((void *)v10 + 256);
            *(uint128_t *)&local_8e0[88] = *(uint128_t *)((void *)v10 + 272);
            *(uint8_t *)&local_858[102] = (v10->f0x1bf_8 >> 3) & 1;
            sub_141553620(local_908, v11);
            v8 = v8 + 1;
        } while (v8 != local_e90);
    continue_b35:
        v57 = local_ec4;
        v2 = v57;
    } while (local_ec8 < v2);
    return;
}
