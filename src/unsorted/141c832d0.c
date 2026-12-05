#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c832d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140432f60.h"
#include "unsorted/141544650.h"
#include "unsorted/14301e840.h"
#include "unsorted/14301ee80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1455db8cc.h"

void sub_141c832d0(struct s_141c832d0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7, v8, v12;
    struct s_141c836f0_0 *v3, *v16;
    void *v9, *v10, *v13;
    uint128_t v11, v14;
    int64_t v15;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_141c836f0_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_141c836f0_0 *)sub_144d9c140(8, (uint64_t)v4 * 312);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = a1->f0x8_64 + 304;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                if (v9 == NULL) goto continue_b8;
                v10 = (void *)(v6 + v8);
                *(uint64_u *)v9 = *(uint64_u *)(v10 - 304);
                *(uint128_u *)(v9 + 8) = 0;
                *(uint32_u *)(v9 + 24) = *(uint32_u *)(v10 - 280);
                *(uint32_u *)(v9 + 28) = *(uint32_u *)(v10 - 276);
                *(uint64_u *)(v9 + 32) = *(uint64_u *)(v10 - 272);
                *(uint128_u *)(v9 + 40) = 0;
                *(uint32_u *)(v9 + 56) = *(uint32_u *)(v10 - 248);
                *(uint32_u *)(v9 + 60) = *(uint32_u *)(v10 - 244);
                *(uint64_u *)(v9 + 64) = *(uint64_u *)(v10 - 240);
                *(uint128_u *)(v9 + 72) = 0;
                *(uint32_u *)(v9 + 88) = *(uint32_u *)(v10 - 216);
                *(uint32_u *)(v9 + 92) = *(uint32_u *)(v10 - 212);
                *(uint64_u *)(v9 + 96) = *(uint64_u *)(v10 - 208);
                *(uint128_u *)(v9 + 104) = 0;
                *(uint32_u *)(v9 + 120) = *(uint32_u *)(v10 - 184);
                *(uint32_u *)(v9 + 124) = *(uint32_u *)(v10 - 180);
                *(uint64_u *)(v9 + 128) = *(uint64_u *)(v10 - 176);
                *(uint128_u *)(v9 + 136) = 0;
                *(uint32_u *)(v9 + 152) = *(uint32_u *)(v10 - 152);
                *(uint32_u *)(v9 + 156) = *(uint32_u *)(v10 - 148);
                *(uint64_u *)(v9 + 160) = *(uint64_u *)(v10 - 144);
                *(uint128_u *)(v9 + 168) = 0;
                *(uint32_u *)(v9 + 184) = *(uint32_u *)(v10 - 120);
                *(uint32_u *)(v9 + 188) = *(uint32_u *)(v10 - 116);
                *(uint64_u *)(v9 + 192) = *(uint64_u *)(v10 - 112);
                *(uint128_u *)(v9 + 200) = 0;
                *(uint32_u *)(v9 + 216) = *(uint32_u *)(v10 - 88);
                *(uint32_u *)(v9 + 220) = *(uint32_u *)(v10 - 84);
                *(uint64_u *)(v9 + 224) = *(uint64_u *)(v10 - 80);
                *(uint128_u *)(v9 + 232) = 0;
                *(uint32_u *)(v9 + 248) = *(uint32_u *)(v10 - 56);
                *(uint32_u *)(v9 + 252) = *(uint32_u *)(v10 - 52);
                *(uint64_u *)(v9 + 256) = *(uint64_u *)(v10 - 48);
                *(uint64_u *)(v9 + 264) = *(uint64_u *)(v10 - 40);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v7 == 0) {
                    *(uint32_u *)(v9 + 272) = 0;
                }
                *(uint32_u *)(v9 + 272) = *(uint32_u *)(v10 - 32);
                v11 = *(uint128_u *)(v10 - 19);
                *(uint128_u *)(v9 + 276) = *(uint128_u *)(v10 - 28);
                *(uint128_u *)(v9 + 285) = v11;
                *(uint16_u *)(v9 + 304) = *(uint16_u *)v10;
            continue_b8:
                v8 = v8 + 312;
            } while ((uint64_t)v5 * 312 != v8);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v13 = (void *)v3 + (uint64_t)(uint32_t)v2 * 312;
    if (v3 != NULL) {
        sub_141c83640(v13);
        sub_140433170(v13);
        sub_141544650(v13 + 272);
        sub_140433170(v13);
        *(uint64_u *)(v13 + 264) = 0;
        *(uint16_u *)(v13 + 304) = 0;
    }
    *(uint32_u *)(v13 + 272) = *(uint32_u *)a2;
    v14 = *(uint128_u *)(a2 + 13);
    *(uint128_u *)(v13 + 276) = *(uint128_u *)(a2 + 4);
    *(uint128_u *)(v13 + 285) = v14;
    v15 = a1->f0x4_32;
    v16 = (struct s_141c836f0_0 *)a1->f0x8_64;
    sub_141c836f0(v16, (void *)v16 + v15 * 312, v15); return;
}

struct s_141c83640_0 *sub_141c83640(struct s_141c83640_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 28) = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 60) = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 92) = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x78_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 124) = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0x98_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 168) = 0;
    *(uint128_u *)((void *)a1 + 156) = 0;
    a1->f0xb8_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 200) = 0;
    *(uint128_u *)((void *)a1 + 188) = 0;
    a1->f0xd8_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 232) = 0;
    *(uint128_u *)((void *)a1 + 220) = 0;
    a1->f0xf8_32 = 0x1ffff;
    a1->f0xfc_64 = 0;
    a1->f0x104_32 = 0;
    return a1;
}

void sub_141c836f0(struct s_141c836f0_0 *a1, struct s_141c836f0_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v10, v39, v43, v45, v49, v50, v56, v82, v85, v86;
    struct s_141c836f0_1 *v2, *v74, *v77, *v80, *v81;
    void *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v26, *v28,
        *v29, *v41, *v44, *v51, *v52, *v55, *v58, *v59, *v61, *v63, *v64, *v66, *v67, *v88, *v89, *v97,
        *v98, *v111;
    uint128_t v8, v27, v42, v90, v112;
    int64_t v9, v40;
    uint32_t v23, v87;
    struct s_1453c60b0_1 *v25;
    struct s_1453c60b0_0 *v30;
    struct s_1453c60b0_1 *v31;
    struct s_1453c60b0_0 *v32;
    struct s_1453c60b0_1 *v33;
    struct s_1453c60b0_1 *v34;
    struct s_1453c60b0_1 *v35;
    struct s_1453c60b0_1 *v36;
    struct s_1453c60b0_1 *v37;
    struct s_1453c60b0_1 *v38;
    int32_t v46, v47, v53, v54, v57, v60, v65, v68, v70, v71, v75, v76, v78, v79, v91;
    struct s_141c836f0_0 *v48, *v69, *v72, *v73, *v83, *v84, *v92;
    struct s_14301ee80_0 *v62;
    struct s_1453c60b0_1 *v93;
    struct s_1453c60b0_1 *v94;
    struct s_1453c60b0_1 *v95;
    struct s_1453c60b0_1 *v96;
    struct s_1453c60b0_0 *v99;
    struct s_1453c60b0_0 *v100;
    struct s_1453c60b0_0 *v101;
    struct s_1453c60b0_0 *v102;
    struct s_1453c60b0_0 *v103;
    struct s_1453c60b0_1 *v104;
    struct s_1453c60b0_0 *v105;
    struct s_1453c60b0_1 *v106;
    struct s_1453c60b0_0 *v107;
    struct s_1453c60b0_1 *v108;
    struct s_1453c60b0_0 *v109;
    struct s_1453c60b0_1 *v110;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[44];
    uint8_t local_94[60];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 10296) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1 >> 3, 0xd20d20d20d20d21);
            v4 = v3 >> 2;
            if (a3 < 1) {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v6 = (void *)a1 + v4 * 312 - 8;
                v7 = v4 + 1;
                do {
                    local_1a8 = *(uint64_u *)(v6 - 304);
                    *(uint128_u *)local_1a0 = 0;
                    *(uint32_u *)&local_1a0[16] = *(uint32_u *)(v6 - 280);
                    *(uint32_u *)&local_1a0[20] = *(uint32_u *)(v6 - 276);
                    *(uint64_u *)&local_1a0[24] = *(uint64_u *)(v6 - 272);
                    *(uint128_u *)local_180 = 0;
                    *(uint32_u *)&local_180[16] = *(uint32_u *)(v6 - 248);
                    *(uint32_u *)&local_180[20] = *(uint32_u *)(v6 - 244);
                    *(uint64_u *)&local_180[24] = *(uint64_u *)(v6 - 240);
                    *(uint128_u *)local_160 = 0;
                    *(uint32_u *)&local_160[16] = *(uint32_u *)(v6 - 216);
                    *(uint32_u *)&local_160[20] = *(uint32_u *)(v6 - 212);
                    *(uint64_u *)&local_160[24] = *(uint64_u *)(v6 - 208);
                    *(uint128_u *)local_140 = 0;
                    *(uint32_u *)&local_140[16] = *(uint32_u *)(v6 - 184);
                    *(uint32_u *)&local_140[20] = *(uint32_u *)(v6 - 180);
                    *(uint64_u *)&local_140[24] = *(uint64_u *)(v6 - 176);
                    *(uint128_u *)local_120 = 0;
                    *(uint32_u *)&local_120[16] = *(uint32_u *)(v6 - 152);
                    *(uint32_u *)&local_120[20] = *(uint32_u *)(v6 - 148);
                    *(uint64_u *)&local_120[24] = *(uint64_u *)(v6 - 144);
                    *(uint128_u *)local_100 = 0;
                    *(uint32_u *)&local_100[16] = *(uint32_u *)(v6 - 120);
                    *(uint32_u *)&local_100[20] = *(uint32_u *)(v6 - 116);
                    *(uint64_u *)&local_100[24] = *(uint64_u *)(v6 - 112);
                    *(uint128_u *)local_e0 = 0;
                    *(uint32_u *)&local_e0[16] = *(uint32_u *)(v6 - 88);
                    *(uint32_u *)&local_e0[20] = *(uint32_u *)(v6 - 84);
                    *(uint64_u *)&local_e0[24] = *(uint64_u *)(v6 - 80);
                    *(uint128_u *)local_c0 = 0;
                    *(uint32_u *)&local_c0[16] = *(uint32_u *)(v6 - 56);
                    *(uint32_u *)&local_c0[20] = *(uint32_u *)(v6 - 52);
                    *(uint64_u *)&local_c0[24] = *(uint64_u *)(v6 - 48);
                    *(uint64_u *)&local_c0[32] = *(uint64_u *)(v6 - 40);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v5 == 0) {
                        *(uint32_u *)&local_c0[40] = 0;
                    }
                    *(uint32_u *)&local_c0[40] = *(uint32_u *)(v6 - 32);
                    v8 = *(uint128_u *)(v6 - 28);
                    *(uint128_u *)&local_94[9] = *(uint128_u *)(v6 - 19);
                    *(uint128_u *)local_94 = v8;
                    *(uint16_u *)&local_94[28] = *(uint16_u *)v6;
                    sub_14301e840(a1, v7 - 2, v3 >> 1, &local_1a8);
                    v7 = v7 - 1;
                    v6 = v6 - 312;
                } while (v7 > 1);
                v9 = (uint64_t)a2 - (uint64_t)a1;
                local_218 = v9;
                if (v9 < 313) {
                    return;
                }
                local_220 = v5;
                local_1b0 = (uint64_t)a1 + 8;
                local_200 = (uint64_t)&a1->f0x114_32;
                local_1f8 = (uint64_t)local_94;
                local_1b8 = (uint64_t)local_120;
                local_1c0 = (uint64_t)local_100;
                local_1c8 = (uint64_t)local_e0;
                local_1d0 = (uint64_t)local_c0;
                local_1d8 = (uint64_t)a1 + 40;
                local_1e0 = (uint64_t)a1 + 72;
                local_1e8 = (uint64_t)a1 + 104;
                local_1f0 = (uint64_t)a1 + 136;
                *(ptr_u *)&local_94[52] = (void *)a1 + 168;
                *(ptr_u *)&local_94[44] = (void *)a1 + 200;
                *(ptr_u *)&local_94[36] = (void *)a1 + 232;
                v10 = 0;
                for (;;) {
                    v11 = (void *)a2 + v10;
                    v12 = v11 - 312;
                    local_1a8 = *(uint64_u *)v12;
                    *(uint128_u *)local_1a0 = 0;
                    *(uint32_u *)&local_1a0[16] = *(uint32_u *)(v11 - 288);
                    *(uint32_u *)&local_1a0[20] = *(uint32_u *)(v11 - 284);
                    v13 = v11 - 280;
                    *(uint64_u *)&local_1a0[24] = *(uint64_u *)v13;
                    *(uint128_u *)local_180 = 0;
                    *(uint32_u *)&local_180[16] = *(uint32_u *)(v11 - 256);
                    *(uint32_u *)&local_180[20] = *(uint32_u *)(v11 - 252);
                    v14 = v11 - 248;
                    *(uint64_u *)&local_180[24] = *(uint64_u *)v14;
                    *(uint128_u *)local_160 = 0;
                    *(uint32_u *)&local_160[16] = *(uint32_u *)(v11 - 224);
                    *(uint32_u *)&local_160[20] = *(uint32_u *)(v11 - 220);
                    v15 = v11 - 216;
                    *(uint64_u *)&local_160[24] = *(uint64_u *)v15;
                    *(uint128_u *)local_140 = 0;
                    *(uint32_u *)&local_140[16] = *(uint32_u *)(v11 - 192);
                    *(uint32_u *)&local_140[20] = *(uint32_u *)(v11 - 188);
                    v16 = v11 - 184;
                    *(uint64_u *)&local_140[24] = *(uint64_u *)v16;
                    *(uint128_u *)local_1b8 = 0;
                    *(uint32_u *)&local_120[16] = *(uint32_u *)(v11 - 160);
                    *(uint32_u *)&local_120[20] = *(uint32_u *)(v11 - 156);
                    v17 = v11 - 152;
                    *(uint64_u *)&local_120[24] = *(uint64_u *)v17;
                    *(uint128_u *)local_1c0 = 0;
                    *(uint32_u *)&local_100[16] = *(uint32_u *)(v11 - 128);
                    *(uint32_u *)&local_100[20] = *(uint32_u *)(v11 - 124);
                    v18 = v11 - 120;
                    *(uint64_u *)&local_100[24] = *(uint64_u *)v18;
                    *(uint128_u *)local_1c8 = 0;
                    *(uint32_u *)&local_e0[16] = *(uint32_u *)(v11 - 96);
                    *(uint32_u *)&local_e0[20] = *(uint32_u *)(v11 - 92);
                    v19 = v11 - 88;
                    *(uint64_u *)&local_e0[24] = *(uint64_u *)v19;
                    *(uint128_u *)local_1d0 = 0;
                    *(uint32_u *)&local_c0[16] = *(uint32_u *)(v11 - 64);
                    *(uint32_u *)&local_c0[20] = *(uint32_u *)(v11 - 60);
                    v20 = v11 - 56;
                    *(uint64_u *)&local_c0[24] = *(uint64_u *)v20;
                    v21 = v11 - 48;
                    *(uint64_u *)&local_c0[32] = *(uint64_u *)v21;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v5 == 0) {
                        *(uint32_u *)&local_c0[40] = 0;
                    }
                    v22 = v11 - 40;
                    v23 = *(uint32_u *)v22;
                    local_210 = (uint64_t)v11 - 272;
                    v24 = (void *)local_1f8;
                    local_208 = (uint64_t)v11 - 240;
                    *(uint32_u *)&local_c0[40] = v23;
                    v25 = (struct s_1453c60b0_1 *)local_1b0;
                    v26 = v11 - 36;
                    v27 = *(uint128_u *)v26;
                    v28 = v11 - 27;
                    *(uint128_u *)(v24 + 9) = *(uint128_u *)v28;
                    *(uint128_u *)v24 = v27;
                    v29 = v11 - 8;
                    *(uint16_u *)&local_94[28] = *(uint16_u *)v29;
                    *(uint64_u *)v12 = a1->f0x0_64;
                    sub_1453c60b0(v11 - 304, v25);
                    v30 = (struct s_1453c60b0_0 *)local_210;
                    v31 = (struct s_1453c60b0_1 *)local_1d8;
                    *(uint64_u *)v13 = a1->f0x20_64;
                    sub_1453c60b0(v30, v31);
                    v32 = (struct s_1453c60b0_0 *)local_208;
                    v33 = (struct s_1453c60b0_1 *)local_1e0;
                    *(uint64_u *)v14 = a1->f0x40_64;
                    sub_1453c60b0(v32, v33);
                    v34 = (struct s_1453c60b0_1 *)local_1e8;
                    *(uint64_u *)v15 = a1->f0x60_64;
                    sub_1453c60b0(v11 - 208, v34);
                    v35 = (struct s_1453c60b0_1 *)local_1f0;
                    *(uint64_u *)v16 = a1->f0x80_64;
                    sub_1453c60b0(v11 - 176, v35);
                    v36 = *(ptr_u *)&local_94[52];
                    *(uint64_u *)v17 = a1->f0xa0_64;
                    sub_1453c60b0(v11 - 144, v36);
                    v37 = *(ptr_u *)&local_94[44];
                    *(uint64_u *)v18 = a1->f0xc0_64;
                    sub_1453c60b0(v11 - 112, v37);
                    v38 = *(ptr_u *)&local_94[36];
                    *(uint64_u *)v19 = a1->f0xe0_64;
                    sub_1453c60b0(v11 - 80, v38);
                    v39 = local_218;
                    *(uint64_u *)v20 = a1->f0x100_64;
                    v40 = v39 + v10 - 312;
                    *(uint64_u *)v21 = a1->f0x108_64;
                    *(uint32_u *)v22 = a1->f0x110_32;
                    v41 = (void *)local_200;
                    v42 = *(uint128_u *)v41;
                    *(uint128_u *)v28 = *(uint128_u *)(v41 + 9);
                    *(uint128_u *)v26 = v42;
                    *(uint16_u *)v29 = a1->f0x130_16;
                    sub_14301e840(a1, 0, (v40 >> 3) * 8040888442386214807, &local_1a8);
                    if (v40 <= 312) {
                        return;
                    }
                    v10 = v10 - 312;
                    v5 = local_220;
                }
            }
            v43 = v4 * 312;
            local_208 = a3;
            v44 = (void *)a2 - 312;
            local_210 = (uint64_t)v2;
            v45 = (uint64_t)v44 - (uint64_t)a1;
            v2 = (void *)a1 + v43;
            if ((int64_t)v45 < 12481) {
                v46 = v2->f0x114_32;
                if (v46 <= (int32_t)a1->f0x114_32) {
                    v47 = v46;
                } else {
                    sub_14301ee80(v2, a1);
                    v47 = v2->f0x114_32;
                }
                if (*(int32_u *)((void *)a2 - 36) > v47) {
                    sub_14301ee80(v44, v2);
                    if ((int32_t)v2->f0x114_32 > (int32_t)a1->f0x114_32) {
                        v48 = a1;
                        sub_14301ee80(v2, v48);
                    }
                }
            } else {
                v49 = ((v45 >> 3) * 0x6f96f96f96f96f97 + 1) >> 3;
                v50 = v49 * 312;
                v51 = (void *)a1 + v50;
                v52 = v51 + 276;
                v53 = *(uint32_u *)v52;
                if (v53 <= (int32_t)a1->f0x114_32) {
                    v54 = v53;
                } else {
                    sub_14301ee80(v51, a1);
                    v54 = *(uint32_u *)v52;
                }
                local_220 = (uint64_t)v44;
                v55 = (void *)a1 + v49 * 624;
                if (*(int32_u *)(v55 + 276) > v54) {
                    sub_14301ee80(v55, v51);
                    if (*(int32_u *)v52 > (int32_t)a1->f0x114_32) {
                        sub_14301ee80(v51, a1);
                    }
                }
                local_218 = (uint64_t)v51;
                v56 = v49 * 0xfffffffffffffec8;
                v57 = v2->f0x114_32;
                v58 = (void *)v2 + v56;
                v59 = v58 + 276;
                if (v57 <= *(int32_u *)v59) {
                    v60 = v57;
                } else {
                    sub_14301ee80(v2, v58);
                    v60 = v2->f0x114_32;
                }
                v61 = (void *)v2 + v50;
                if (*(int32_u *)(v61 + 276) > v60) {
                    sub_14301ee80(v61, v2);
                    if ((int32_t)v2->f0x114_32 > *(int32_u *)v59) {
                        sub_14301ee80(v2, v58);
                    }
                }
                v62 = (struct s_14301ee80_0 *)local_220;
                v63 = (void *)v62 + v56;
                v64 = v63 + 276;
                v65 = *(uint32_u *)v64;
                v66 = (void *)v62 + v49 * 0xfffffffffffffd90;
                v67 = v66 + 276;
                if (v65 <= *(int32_u *)v67) {
                    v68 = v65;
                } else {
                    sub_14301ee80(v63, v66);
                    v68 = *(uint32_u *)v64;
                }
                v69 = (struct s_141c836f0_0 *)local_218;
                if (*(int32_u *)((void *)a2 - 36) > v68) {
                    sub_14301ee80(v62, v63);
                    if (*(int32_u *)v64 > *(int32_u *)v67) {
                        sub_14301ee80(v63, v66);
                    }
                }
                v70 = v2->f0x114_32;
                if (v70 <= (int32_t)v69->f0x114_32) {
                    v71 = v70;
                } else {
                    sub_14301ee80(v2, v69);
                    v71 = v2->f0x114_32;
                }
                if (*(int32_u *)v64 > v71) {
                    sub_14301ee80(v63, v2);
                    if ((int32_t)v2->f0x114_32 > (int32_t)v69->f0x114_32) {
                        sub_14301ee80(v2, v69);
                    }
                }
            }
            while ((uint64_t)v2 > (uint64_t)a1) {
                if (v2->f0x114_32 != *(uint32_u *)((void *)v2 - 36)) break;
                v2 = (void *)v2 - 312;
            }
            v72 = (void *)a1 + 312 + v43;
            while ((uint64_t)v72 < (uint64_t)a2) {
                if (v2->f0x114_32 != v72->f0x114_32) break;
                v72 = (void *)v72 + 312;
            }
            v73 = v72;
            v74 = v2;
            for (;;) {
                if ((uint64_t)v72 < (uint64_t)a2) {
                    v75 = v2->f0x114_32;
                    v76 = v72->f0x114_32;
                    if (v75 <= v76) {
                        if (v75 < v76) goto L_141c839ea;
                        if (v72 != v73) {
                            sub_14301ee80(v73, v72);
                        }
                        v73 = (void *)v73 + 312;
                    }
                    v72 = (void *)v72 + 312;
                    continue;
                }
            L_141c839ea:
                if ((uint64_t)v74 <= (uint64_t)a1) {
                    v77 = v74;
                } else {
                    do {
                        v78 = v2->f0x114_32;
                        v77 = (void *)v74 - 312;
                        v79 = *(uint32_u *)((void *)v74 - 36);
                        if (v79 <= v78) {
                            if (v79 < v78) {
                                v77 = v74;
                                goto L_b52;
                            }
                            v80 = (void *)v2 - 312;
                            if (v74 == v2) {
                                v2 = v80;
                            } else {
                                sub_14301ee80(v80, v77);
                                v2 = v80;
                            }
                        }
                        v74 = v77;
                    } while ((uint64_t)v74 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v72 == a2 && (void *)v77 == a1) break;
                if ((void *)v77 == a1) {
                    if (v73 != v72) {
                        sub_14301ee80(v2, v73);
                    }
                    sub_14301ee80(v2, v72);
                    v72 = (void *)v72 + 312;
                    v2 = (void *)v2 + 312;
                    v73 = (void *)v73 + 312;
                    v74 = v77;
                } else {
                    v74 = (void *)v77 - 312;
                    if ((void *)v72 == a2) {
                        v81 = (void *)v2 - 312;
                        if (v77 != v2) {
                            sub_14301ee80(v74, v81);
                        }
                        v73 = (void *)v73 - 312;
                        sub_14301ee80(v81, v73);
                        v2 = v81;
                    } else {
                        sub_14301ee80(v72, v74);
                        v72 = (void *)v72 + 312;
                    }
                }
            }
            v82 = local_208;
            a3 = (v82 >> 2) + (v82 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(local_210 - (uint64_t)v73)) {
                sub_141c836f0(v73, a2, a3);
                a2 = v2;
                v73 = a1;
            } else {
                sub_141c836f0(a1, v2, a3);
                v2 = a2;
                a1 = v73;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 10295);
        a1 = v73;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x138_64 == a2) {
        return;
    }
    local_200 = (uint64_t)&a1->f0x114_32;
    local_1b8 = (uint64_t)a1 + 8;
    local_1f8 = (uint64_t)local_94;
    local_210 = (uint64_t)local_120;
    local_218 = (uint64_t)local_100;
    local_220 = (uint64_t)local_e0;
    local_1c0 = (uint64_t)a1 + 40;
    local_208 = (uint64_t)local_c0;
    local_1c8 = (uint64_t)a1 + 72;
    local_1d0 = (uint64_t)a1 + 104;
    local_1d8 = (uint64_t)a1 + 136;
    local_1e0 = (uint64_t)a1 + 168;
    local_1e8 = (uint64_t)a1 + 200;
    local_1f0 = (uint64_t)a1 + 232;
    v83 = (void *)a1 + 312;
    v84 = a1;
    v85 = 0;
    for (;;) {
        v86 = v83->f0x0_64;
        local_1a8 = v86;
        *(uint128_u *)local_1a0 = 0;
        *(uint32_u *)&local_1a0[16] = v84->f0x150_32;
        *(uint32_u *)&local_1a0[20] = v84->f0x154_32;
        *(uint64_u *)&local_1a0[24] = v84->f0x158_64;
        *(uint128_u *)local_180 = 0;
        *(uint32_u *)&local_180[16] = v84->f0x170_32;
        *(uint32_u *)&local_180[20] = v84->f0x174_32;
        *(uint64_u *)&local_180[24] = v84->f0x178_64;
        *(uint128_u *)local_160 = 0;
        *(uint32_u *)&local_160[16] = v84->f0x190_32;
        *(uint32_u *)&local_160[20] = v84->f0x194_32;
        *(uint64_u *)&local_160[24] = v84->f0x198_64;
        *(uint128_u *)local_140 = 0;
        *(uint32_u *)&local_140[16] = v84->f0x1b0_32;
        *(uint32_u *)&local_140[20] = v84->f0x1b4_32;
        *(uint64_u *)&local_140[24] = v84->f0x1b8_64;
        *(uint128_u *)local_210 = 0;
        *(uint32_u *)&local_120[16] = v84->f0x1d0_32;
        *(uint32_u *)&local_120[20] = v84->f0x1d4_32;
        *(uint64_u *)&local_120[24] = v84->f0x1d8_64;
        *(uint128_u *)local_218 = 0;
        *(uint32_u *)&local_100[16] = v84->f0x1f0_32;
        *(uint32_u *)&local_100[20] = v84->f0x1f4_32;
        *(uint64_u *)&local_100[24] = v84->f0x1f8_64;
        *(uint128_u *)local_220 = 0;
        *(uint32_u *)&local_e0[16] = v84->f0x210_32;
        *(uint32_u *)&local_e0[20] = v84->f0x214_32;
        *(uint64_u *)&local_e0[24] = v84->f0x218_64;
        *(uint128_u *)local_208 = 0;
        *(uint32_u *)&local_c0[16] = v84->f0x230_32;
        *(uint32_u *)&local_c0[20] = v84->f0x234_32;
        *(uint128_u *)&local_c0[24] = *(uint128_u *)((void *)v84 + 568);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v87 = v84->f0x248_32;
        v88 = (void *)local_200;
        local_1b0 = v85;
        *(uint32_u *)&local_c0[40] = v87;
        v89 = (void *)local_1f8;
        v90 = *(uint128_u *)((void *)v84 + 588);
        *(uint128_u *)(v89 + 9) = *(uint128_u *)((void *)v84 + 597);
        *(uint128_u *)v89 = v90;
        *(uint16_u *)&local_94[28] = v84->f0x268_16;
        v91 = *(uint32_u *)local_94;
        if (v91 <= *(int32_u *)v88) {
            if (v91 <= *(int32_u *)((void *)v83 - 36)) {
                v92 = v83;
            } else {
                v92 = v84;
                for (;;) {
                    v92->f0x138_64 = v92->f0x0_64;
                    sub_1453c60b0((void *)v92 + 320, (void *)v92 + 8);
                    v92->f0x158_64 = v92->f0x20_64;
                    sub_1453c60b0((void *)v92 + 352, (void *)v92 + 40);
                    v92->f0x178_64 = v92->f0x40_64;
                    sub_1453c60b0((void *)v92 + 384, (void *)v92 + 72);
                    v92->f0x198_64 = v92->f0x60_64;
                    sub_1453c60b0((void *)v92 + 416, (void *)v92 + 104);
                    v92->f0x1b8_64 = v92->f0x80_64;
                    sub_1453c60b0((void *)v92 + 448, (void *)v92 + 136);
                    v92->f0x1d8_64 = v92->f0xa0_64;
                    sub_1453c60b0((void *)v92 + 480, (void *)v92 + 168);
                    v92->f0x1f8_64 = v92->f0xc0_64;
                    sub_1453c60b0((void *)v92 + 512, (void *)v92 + 200);
                    v92->f0x218_64 = v92->f0xe0_64;
                    sub_1453c60b0((void *)v92 + 544, (void *)v92 + 232);
                    *(uint128_u *)((void *)v92 + 568) = *(uint128_u *)&v92->f0x100_64;
                    v92->f0x248_32 = v92->f0x110_32;
                    *(uint128_u *)((void *)v92 + 597) = *(uint128_u *)((void *)v92 + 285);
                    *(uint128_u *)((void *)v92 + 588) = *(uint128_u *)&v92->f0x114_32;
                    v92->f0x268_16 = v92->f0x130_16;
                    if (*(int32_u *)local_94 > *(int32_u *)((void *)v92 - 36)) {
                        v92 = (void *)v92 - 312;
                    } else {
                        break;
                    }
                }
                v86 = local_1a8;
            }
            v92->f0x0_64 = v86;
            sub_1453c60b0((void *)v92 + 8, local_1a0);
            v92->f0x20_64 = *(uint64_u *)&local_1a0[24];
            sub_1453c60b0((void *)v92 + 40, local_180);
            v92->f0x40_64 = *(uint64_u *)&local_180[24];
            sub_1453c60b0((void *)v92 + 72, local_160);
            v92->f0x60_64 = *(uint64_u *)&local_160[24];
            sub_1453c60b0((void *)v92 + 104, local_140);
            v93 = (struct s_1453c60b0_1 *)local_210;
            v92->f0x80_64 = *(uint64_u *)&local_140[24];
            sub_1453c60b0((void *)v92 + 136, v93);
            v94 = (struct s_1453c60b0_1 *)local_218;
            v92->f0xa0_64 = *(uint64_u *)&local_120[24];
            sub_1453c60b0((void *)v92 + 168, v94);
            v95 = (struct s_1453c60b0_1 *)local_220;
            v92->f0xc0_64 = *(uint64_u *)&local_100[24];
            sub_1453c60b0((void *)v92 + 200, v95);
            v96 = (struct s_1453c60b0_1 *)local_208;
            v92->f0xe0_64 = *(uint64_u *)&local_e0[24];
            sub_1453c60b0((void *)v92 + 232, v96);
            v92->f0x100_64 = *(uint64_u *)&local_c0[24];
            v92->f0x108_64 = *(uint64_u *)&local_c0[32];
            v92->f0x110_32 = *(uint32_u *)&local_c0[40];
            v97 = (void *)v92 + 276;
        } else {
            do {
                v98 = (void *)a1 + v85;
                *(uint64_u *)(v98 + 312) = *(uint64_u *)v98;
                sub_1453c60b0(v98 + 320, v98 + 8);
                *(uint64_u *)(v98 + 344) = *(uint64_u *)(v98 + 32);
                sub_1453c60b0(v98 + 352, v98 + 40);
                *(uint64_u *)(v98 + 376) = *(uint64_u *)(v98 + 64);
                sub_1453c60b0(v98 + 384, v98 + 72);
                *(uint64_u *)(v98 + 408) = *(uint64_u *)(v98 + 96);
                sub_1453c60b0(v98 + 416, v98 + 104);
                *(uint64_u *)(v98 + 440) = *(uint64_u *)(v98 + 128);
                sub_1453c60b0(v98 + 448, v98 + 136);
                *(uint64_u *)(v98 + 472) = *(uint64_u *)(v98 + 160);
                sub_1453c60b0(v98 + 480, v98 + 168);
                *(uint64_u *)(v98 + 504) = *(uint64_u *)(v98 + 192);
                sub_1453c60b0(v98 + 512, v98 + 200);
                *(uint64_u *)(v98 + 536) = *(uint64_u *)(v98 + 224);
                sub_1453c60b0(v98 + 544, v98 + 232);
                *(uint128_u *)(v98 + 568) = *(uint128_u *)(v98 + 256);
                *(uint32_u *)(v98 + 584) = *(uint32_u *)(v98 + 272);
                *(uint128_u *)(v98 + 588) = *(uint128_u *)(v98 + 276);
                *(uint128_u *)(v98 + 597) = *(uint128_u *)(v98 + 285);
                *(uint16_u *)(v98 + 616) = *(uint16_u *)(v98 + 304);
                v85 = v85 - 312;
            } while (v85 != -312);
            v99 = (struct s_1453c60b0_0 *)local_1b8;
            a1->f0x0_64 = local_1a8;
            sub_1453c60b0(v99, local_1a0);
            v100 = (struct s_1453c60b0_0 *)local_1c0;
            a1->f0x20_64 = *(uint64_u *)&local_1a0[24];
            sub_1453c60b0(v100, local_180);
            v101 = (struct s_1453c60b0_0 *)local_1c8;
            a1->f0x40_64 = *(uint64_u *)&local_180[24];
            sub_1453c60b0(v101, local_160);
            v102 = (struct s_1453c60b0_0 *)local_1d0;
            a1->f0x60_64 = *(uint64_u *)&local_160[24];
            sub_1453c60b0(v102, local_140);
            v103 = (struct s_1453c60b0_0 *)local_1d8;
            v104 = (struct s_1453c60b0_1 *)local_210;
            a1->f0x80_64 = *(uint64_u *)&local_140[24];
            sub_1453c60b0(v103, v104);
            v105 = (struct s_1453c60b0_0 *)local_1e0;
            v106 = (struct s_1453c60b0_1 *)local_218;
            a1->f0xa0_64 = *(uint64_u *)&local_120[24];
            sub_1453c60b0(v105, v106);
            v107 = (struct s_1453c60b0_0 *)local_1e8;
            v108 = (struct s_1453c60b0_1 *)local_220;
            a1->f0xc0_64 = *(uint64_u *)&local_100[24];
            sub_1453c60b0(v107, v108);
            v109 = (struct s_1453c60b0_0 *)local_1f0;
            v110 = (struct s_1453c60b0_1 *)local_208;
            a1->f0xe0_64 = *(uint64_u *)&local_e0[24];
            sub_1453c60b0(v109, v110);
            a1->f0x100_64 = *(uint64_u *)&local_c0[24];
            a1->f0x108_64 = *(uint64_u *)&local_c0[32];
            a1->f0x110_32 = *(uint32_u *)&local_c0[40];
            v97 = (void *)local_200;
            v92 = a1;
        }
        v111 = (void *)local_1f8;
        v112 = *(uint128_u *)v111;
        *(uint128_u *)(v97 + 9) = *(uint128_u *)(v111 + 9);
        *(uint128_u *)v97 = v112;
        v92->f0x130_16 = *(uint16_u *)&local_94[28];
        if ((void *)&v83->f0x138_64 != a2) {
            v83 = (void *)v83 + 312;
            v84 = (void *)v84 + 312;
            v85 = local_1b0 + 312;
        } else {
            break;
        }
    }
    return;
}
