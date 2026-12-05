#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454427b0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140610570.h"
#include "unsorted/1406b7c10.h"
#include "unsorted/1409d9030.h"
#include "unsorted/14258b150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4f4a0.h"
#include "unsorted/144e4f4f0.h"
#include "unsorted/145647140.h"

void sub_1454427b0(struct s_1454427b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1409dbb30_0 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v22, *v23, *v24, *v50, *v58, *v61, *v67;
    uint32_t v12, v15, v21, v25, v28, v29, v55, v60, v66, v68;
    struct s_1454427b0_33 *v13, *v14;
    struct s_1454427b0_34 *v16, *v17;
    uint16_t v18;
    uint64_t v19, v20, v26, v30, v31, v32, v33, v34, v35, v37, v39, v41, v43, v45, v47, v49, v51, v52,
        v54, v57, v59, v62, v63, v64, v65, v69, v71, v72, v73;
    struct s_1454427b0_35 *v27;
    struct s_1409dbb30_0 *v36;
    struct s_1409dbb30_0 *v38;
    struct s_1409dbb30_0 *v40;
    struct s_1409dbb30_0 *v42;
    struct s_1409dbb30_0 *v44;
    struct s_1409dbb30_0 *v46;
    struct s_1409dbb30_0 *v48;
    struct s_1409db960_0 *v53;
    struct s_1454427b0_36 *v56;
    struct s_144e4f4f0_0 *v70;
    uint8_t local_168[4];
    uint8_t local_164[260];
    uint8_t local_60[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint32_u *)&local_164[232] = 0;
    *(v256_u *)&local_164[200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_164[72] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_60[24] = a1;
    v1 = (struct s_1409dbb30_0 *)a1->f0x169b0_64;
    v2 = (void *)v1 + 0x17430;
    v3 = (void *)v1 + 0x1d13c;
    v4 = (void *)v1 + 0x22e48;
    v5 = (void *)v1 + 0x5d0c;
    v6 = (void *)v1 + 0xba18;
    v7 = (void *)v1 + 0x11724;
    *(ptr_u *)&local_164[76] = v1;
    *(uint32_u *)&local_164[68] = 1985;
    *(ptr_u *)&local_164[92] = v5;
    *(uint32_u *)&local_164[84] = 1985;
    *(ptr_u *)&local_164[108] = v6;
    *(uint32_u *)&local_164[100] = 1985;
    *(ptr_u *)&local_164[124] = v7;
    *(uint32_u *)&local_164[116] = 1985;
    *(ptr_u *)&local_164[140] = v2;
    *(uint32_u *)&local_164[132] = 1985;
    *(ptr_u *)&local_164[156] = v3;
    *(ptr_u *)&local_164[52] = v3;
    *(uint32_u *)&local_164[148] = 1985;
    *(ptr_u *)&local_164[172] = v4;
    *(ptr_u *)&local_164[44] = v4;
    v8 = (void *)v1 + 0x28b54;
    v9 = (void *)v1 + 0x2e860;
    *(ptr_u *)&local_164[60] = v2;
    *(uint32_u *)&local_164[164] = 1985;
    *(ptr_u *)&local_164[188] = v8;
    *(ptr_u *)&local_164[36] = v8;
    *(uint32_u *)&local_164[180] = 1985;
    *(ptr_u *)&local_164[204] = v9;
    *(ptr_u *)&local_164[28] = v9;
    v10 = (void *)v1 + 0x3456c;
    v11 = (void *)v1 + 0x3a278;
    *(uint32_u *)&local_164[196] = 1985;
    *(ptr_u *)&local_164[252] = local_60;
    *(uint64_u *)&local_164[244] = 11;
    *(ptr_u *)&local_164[220] = v10;
    *(uint32_u *)&local_164[212] = 1985;
    *(ptr_u *)&local_164[236] = v11;
    *(uint32_u *)&local_164[228] = 1985;
    *(ptr_u *)&local_164[20] = v10;
    *(ptr_u *)&local_164[12] = v11;
    v12 = a1->f0x1670c_32;
    if (v12 != 0) {
        v13 = *(ptr_u *)(*(uint64_u *)&local_60[24] + 0x16710);
        v14 = v13;
        do {
            v15 = v14->f0x14_32;
            if (v15 == 0) goto continue_b11;
            v16 = (struct s_1454427b0_34 *)v14->f0x18_64;
            v17 = v16;
            do {
                v18 = *(uint16_u *)(g_1461fdec0 + ((uint64_t)v17->f0x8_16 << 1));
                v19 = (uint64_t)&local_164[124] + ((uint32_t)v18 << 4);
                v20 = v19 - 52;
                v21 = *(uint32_u *)v20;
                if (v21 == *(uint32_u *)(v19 - 56)) goto continue_145442910;
                v22 = *(ptr_u *)(v19 - 48);
                *(uint32_u *)v20 = v21 + 1;
                v23 = v22 + (uint64_t)v21 * 12;
                *(uint32_u *)(v23 + 8) = v17->f0x8_32;
                *(uint64_u *)v23 = v17->f0x0_64;
                v24 = *(ptr_u *)&local_164[252];
                v25 = *(uint32_u *)&local_164[248];
                if (v25 != 0) {
                    v26 = 0;
                    do {
                        if (*(uint16_u *)(v24 + v26) == v18) goto continue_145442910;
                        v26 = v26 + 2;
                    } while ((uint64_t)v25 << 1 != v26);
                }
                *(uint32_u *)&local_164[248] = v25 + 1;
                *(uint16_u *)(v24 + ((uint64_t)v25 << 1)) = v18;
            continue_145442910:
                v17 = (void *)v17 + 12;
            } while ((uint64_t)v17 != (uint64_t)v16 + (uint64_t)v15 * 12);
        continue_b11:
            v14->f0x14_32 = 0;
            v14 = (void *)v14 + 0x2ca8;
        } while ((uint64_t)v14 != (uint64_t)v12 * 0x2ca8 + (uint64_t)v13);
    }
    v27 = *(ptr_u *)&local_60[24];
    v28 = v27->f0x16528_32;
    if (v27->f0x0_32 == 1) {
        v29 = 1024;
    } else {
        v29 = ((uint32_t)(v27->f0x0_32 == 2) << 9) + 512;
    }
    v30 = v29 - v28;
    if (v29 > v28) {
        if (v27->f0x16880_64 != 0) {
            v31 = *(uint32_u *)&local_164[72];
            sub_1409dbb30(v1, (void *)v1 + v31 * 12, v31);
        }
        if (v27->f0x16888_64 != 0) {
            v32 = *(uint32_u *)&local_164[88];
            sub_1409dbb30(v5, v5 + v32 * 12, v32);
        }
        if (v27->f0x16890_64 != 0) {
            v33 = *(uint32_u *)&local_164[104];
            sub_1409dbb30(v6, v6 + v33 * 12, v33);
        }
        if (v27->f0x16898_64 != 0) {
            v34 = *(uint32_u *)&local_164[120];
            sub_1409dbb30(v7, v7 + v34 * 12, v34);
        }
        if (v27->f0x168a0_64 != 0) {
            v35 = *(uint32_u *)&local_164[136];
            v36 = *(ptr_u *)&local_164[60];
            sub_1409dbb30(v36, (void *)v36 + v35 * 12, v35);
        }
        if (v27->f0x168a8_64 != 0) {
            v37 = *(uint32_u *)&local_164[152];
            v38 = *(ptr_u *)&local_164[52];
            sub_1409dbb30(v38, (void *)v38 + v37 * 12, v37);
        }
        if (v27->f0x168b0_64 != 0) {
            v39 = *(uint32_u *)&local_164[168];
            v40 = *(ptr_u *)&local_164[44];
            sub_1409dbb30(v40, (void *)v40 + v39 * 12, v39);
        }
        if (v27->f0x168b8_64 != 0) {
            v41 = *(uint32_u *)&local_164[184];
            v42 = *(ptr_u *)&local_164[36];
            sub_1409dbb30(v42, (void *)v42 + v41 * 12, v41);
        }
        if (v27->f0x168c0_64 != 0) {
            v43 = *(uint32_u *)&local_164[200];
            v44 = *(ptr_u *)&local_164[28];
            sub_1409dbb30(v44, (void *)v44 + v43 * 12, v43);
        }
        if (v27->f0x168c8_64 != 0) {
            v45 = *(uint32_u *)&local_164[216];
            v46 = *(ptr_u *)&local_164[20];
            sub_1409dbb30(v46, (void *)v46 + v45 * 12, v45);
        }
        if (v27->f0x168d0_64 != 0) {
            v47 = *(uint32_u *)&local_164[232];
            v48 = *(ptr_u *)&local_164[12];
            sub_1409dbb30(v48, (void *)v48 + v47 * 12, v47);
        }
        __chkstk();
        v49 = (uint64_t)local_168 - (((v30 << 2) + 15) & 0xfffffffffffffff0);
        if (*(uint32_u *)&local_164[248] != 0) {
            v50 = *(ptr_u *)&local_164[252];
            v51 = 0;
            for (;;) {
                v52 = (uint64_t)&local_164[124] + ((uint32_t)*(uint16_u *)v50 << 4);
                v53 = *(ptr_u *)&g_147bc5d90;
                v54 = *(uint64_u *)(v52 - 48) + (uint64_t)(*(uint32_u *)(v52 - 52) - 1) * 12;
                v55 = *(uint32_u *)v54;
                if (v53 == NULL) break;
                v56 = (struct s_1454427b0_36 *)sub_1409db960(v53, v55, 0);
                if (v56 == NULL) {
                    v57 = v51;
                } else {
                    v56->f0x90_32 = *(uint32_u *)(v54 + 4);
                    v56->f0x8c_16 = *(uint16_u *)(v54 + 8);
                    v56->f0xa0_8 = 12;
                    v58 = *(ptr_u *)&g_147bc5d90;
                    if (v58 == NULL) {
                        __trap("bp");
                    }
                    v59 = v56->f0x89_8 == 0 ? (uint64_t)v58 + 24 : (uint64_t)v58 + 176;
                    v60 = ((uint64_t)v56 - *(uint64_u *)v59) / *(uint32_u *)(v59 + 8);
                    v61 = (void *)(v59 + 144);
                    v62 = *(uint64_u *)v61;
                    *(uint64_u *)v61 = v62 + 1;
                    v56->f0x98_64 = v62;
                    v63 = *(uint64_u *)(v59 + 56) + ((uint64_t)(v60 >> 5) << 2);
                    *(uint32_u *)v63 = *(uint32_u *)v63 | ((uint32_t)1 << ((uint8_t)v60 & 0x1f));
                    *(uint32_u *)(v49 + (v51 << 2)) = v55;
                    v64 = *(uint32_u *)&local_164[248];
                    v65 = (uint64_t)&local_164[124] + ((uint32_t)*(uint16_u *)v50 << 4) - 52;
                    v66 = *(uint32_u *)v65;
                    *(uint32_u *)v65 = v66 - 1;
                    if (v66 == 1) {
                        v67 = v50 + 2;
                        memmove(v50, v67, (v64 << 1) + *(uint64_u *)&local_164[252] - (uint64_t)v67);
                        v68 = *(uint32_u *)&local_164[248] - 1;
                        *(uint32_u *)&local_164[248] = v68;
                        v64 = v68;
                    } else {
                        v50 = v50 + 2;
                    }
                    v69 = *(uint64_u *)&local_164[252];
                    v57 = v51 + 1;
                    if (v30 - 1 != v51) goto continue_145442baf;
                }
            L_b50:
                v70 = *(ptr_u *)&local_60[24];
                v71 = v57 & 0xffffffff;
                if (v71 == 0) goto L_b54;
                sub_1400e8f70(local_164, 2);
                v72 = 0;
                do {
                    sub_1409db920(sub_144e4f4a0(v70, *(uint32_u *)(v49 + v72)), 4);
                    v72 = v72 + 4;
                } while (v71 << 2 != v72);
                sub_1400e8c30(local_164);
                goto L_b54;
            continue_145442baf:
                if ((uint32_t)v64 == 0) goto L_b50;
                v50 = (void *)((uint64_t)v50 == v69 + ((uint64_t)(uint32_t)v64 << 1) ? v69 : (uint64_t)v50);
                v51 = v57;
            }
            __trap("bp");
        }
    }
L_b54:
    *(uint32_u *)&local_164[248] = 0;
    v73 = *(uint64_u *)&local_164[252];
    if ((uint64_t)local_60 != v73 && v73 != 0) {
        sub_144d9c130(v73);
    }
    return;
}
