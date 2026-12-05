#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145088850.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005d30.h"
#include "unsorted/140006000.h"
#include "unsorted/140006170.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140040120.h"
#include "unsorted/140054850.h"
#include "unsorted/14005c700.h"
#include "unsorted/140063770.h"
#include "unsorted/14006a390.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140118050.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014a630.h"
#include "unsorted/1401cdb30.h"
#include "unsorted/1401cdf20.h"
#include "unsorted/1401cdf70.h"
#include "unsorted/1401ce0a0.h"
#include "unsorted/1401ce1e0.h"
#include "unsorted/1401ce240.h"
#include "unsorted/1401ce2b0.h"
#include "unsorted/1401ce310.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140327f80.h"
#include "unsorted/1404e19c0.h"
#include "unsorted/14067aab0.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/1407cca10.h"
#include "unsorted/14092ecb0.h"
#include "unsorted/1409cfa60.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/1410770d0.h"
#include "unsorted/14129ffd0.h"
#include "unsorted/1420ad210.h"
#include "unsorted/14428ba90.h"
#include "unsorted/1448b5ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144de8fd0.h"
#include "unsorted/144de9000.h"
#include "unsorted/144decf20.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e32130.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ecbb70.h"
#include "unsorted/144ecbc10.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144efd710.h"
#include "unsorted/144f014e0.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f82240.h"
#include "unsorted/144ff9810.h"
#include "unsorted/14500dbc0.h"
#include "unsorted/14516d8b0.h"
#include "unsorted/1452e6ac0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e7c10.h"

void sub_145088850(struct s_145088850_0 *a1, uint64_t a2, struct s_145088850_2 *a3, struct s_145088850_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    uint8_t v1, v48, v49, v59, v60, v71, v72, v83, v84;
    uint64_t v2, v6, v7, v10, v15, v20, v24, v27, v30, v34, v38, v42, v43, v44, v47, v53, v54, v55, v56,
        v57, v64, v65, v74, v75, v77, v78, v86, v87, v88, v89, v92, v98, v102, v103, v104, v105, v108,
        v111;
    void *v3, *v9, *v11, *v19, *v31, *v63, *v76;
    int32_t v4, v17, v32, v36, v62, v90, v95, v100, v106, v109;
    struct s_145088850_32 *v5, *v16, *v61, *v101, *v107;
    uint32_t v8, v21, v28, v40, v41, v46, v52, v58, v68, v70, v80, v82;
    v256_t v12, v13, v45;
    struct s_145088850_33 *v14, *v51, *v94;
    struct s_145088850_40 *v18;
    struct s_145088850_41 *v22;
    struct s_1400746e0_0 *v23;
    struct s_1450893a0_0 *v25;
    struct s_145088850_34 *v26;
    struct s_144de9070_0 *v29;
    struct s_14428f7a0_0 *v33, *v91, *v110;
    struct s_14428f7a0_1 *v35;
    struct s_145088850_35 *v37, *v97;
    struct s_145088850_36 *v39;
    uint128_t v50, v99;
    struct s_145088850_43 *v66;
    struct s_145088850_44 *v67;
    struct s_145088850_45 *v69;
    struct s_1442a0540_2 *v73;
    struct s_145088850_38 *v79;
    struct s_145088850_39 *v81;
    struct s_144de9070_0 *v85;
    double v93, v96;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[96];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a4->f0x1f4_8;
    *(ptr_u *)&local_d8[72] = a3;
    *(ptr_u *)&local_d8[56] = a1;
    *(ptr_u *)&local_d8[80] = a4;
    *(uint64_u *)&local_d8[48] = a2;
    if (v1 != 1) {
        *(uint64_u *)&local_d8[88] = 0;
        v2 = (uint64_t)local_1a8;
    } else {
        if ((int32_t)a1->f0x8c_32 < 1) {
            *(uint64_u *)&local_d8[88] = 0;
            v2 = (uint64_t)local_1a8;
        } else {
            v3 = (void *)sub_1450893a0(a3, 0);
            sub_14508e080(a1->f0x100_64, a2, ((char *)((void *)a3)) + 120, v3);
            v4 = a1->f0x8c_32;
            if (v4 == 0) {
                *(uint64_u *)&local_d8[88] = 0;
                v2 = (uint64_t)local_1a8;
            } else {
                v5 = (struct s_145088850_32 *)a1->f0x90_64;
                v6 = ((int64_t)v4 << 6) + ((int64_t)v4 << 8);
                v7 = 0;
                v8 = 0;
                do {
                    v9 = ((char *)((void *)v5)) + v7;
                    if ((*(uint8_t *)(((char *)(v9)) + 308) & 4) != 0) {
                        v8 = v8 + *(uint16_u *)(((char *)(v9)) + 304);
                    }
                    v7 = v7 + 320;
                } while (v6 != v7);
                if (v8 != 0) {
                    __chkstk();
                    v10 = (uint64_t)local_1a8 - ((((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0);
                    v2 = v10;
                } else {
                    v10 = 0;
                    v2 = (uint64_t)local_1a8;
                }
                *(uint64_u *)&local_d8[88] = v10;
                do {
                    if ((v5->f0x134_8 & 4) != 0) {
                        sub_1450899e0(v5, a1->f0x100_64, v10);
                        v10 = v10 + ((uint64_t)v5->f0x130_16 << 2);
                    }
                    v5 = ((struct s_1401ce310_0 *)(((char *)((void *)v5)) + 320));
                    v6 = v6 - 320;
                } while (v6 != 0);
            }
        }
        v11 = ((char *)((void *)a4)) + 224;
        v12 = *(v256_u *)v11;
        v13 = *(v256_u *)(((char *)((void *)a4)) + 256);
        v14 = (struct s_145088850_33 *)a1->f0x128_64;
        *(ptr_u *)&local_d8[64] = v11;
        *(v256_u *)&local_1a8[32] = v13;
        *(v256_u *)local_1a8 = v12;
        v15 = v2 - 32;
        sub_1401cdf20(v14->f0x22c_32, ((void *)(v14->f0x230_64)), ((uint64_t)(local_1a8)));
        v16 = (struct s_145088850_32 *)a1->f0x90_64;
        v17 = a1->f0x8c_32;
        if (a4->f0x1f9_8 == 1) {
            v18 = ((struct s_1409cfa60_34 *)(*(ptr_u *)&local_d8[80]));
            v19 = *(ptr_u *)&local_d8[64];
            if (v17 != 0) {
                v20 = ((int64_t)v17 << 6) + ((int64_t)v17 << 8);
                do {
                    v21 = v18->f0x1f0_32;
                    v22 = ((struct s_145088850_41 *)(*(ptr_u *)&local_d8[72]));
                    local_168 = *(uint128_t *)(((char *)((void *)v18)) + 448);
                    local_158 = *(uint128_t *)(((char *)((void *)v18)) + 432);
                    v23 = ((struct class_146699e40 *)(*(ptr_u *)(v22->f0x10_64 + 64)));
                    v24 = *(uint64_u *)&local_d8[88];
                    *(uint32_u *)(v2 - 8) = v21;
                    *(ptr_u *)v15 = ((char *)((void *)v18)) + 128;
                    *(ptr_u *)(v2 - 16) = &local_168;
                    *(ptr_u *)(v2 - 24) = &local_158;
                    sub_14429f030(v16, v24, v23, v19, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v16 = ((struct s_1401ce310_0 *)(((char *)((void *)v16)) + 320));
                    v20 = v20 - 320;
                } while (v20 != 0);
            }
        } else {
            v25 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_d8[72]));
            v26 = ((struct s_1409cfa60_34 *)(*(ptr_u *)&local_d8[80]));
            if (v17 != 0) {
                v27 = ((int64_t)v17 << 6) + ((int64_t)v17 << 8);
                do {
                    v28 = v26->f0x1f0_32;
                    local_148 = *(uint128_t *)(((char *)((void *)v26)) + 448);
                    local_138 = *(uint128_t *)(((char *)((void *)v26)) + 432);
                    v29 = (struct s_144de9070_0 *)sub_1450893a0(v25, 0);
                    v30 = *(uint64_u *)&local_d8[88];
                    v31 = *(ptr_u *)&local_d8[64];
                    *(uint32_u *)(v2 - 8) = v28;
                    *(ptr_u *)v15 = ((char *)((void *)v26)) + 128;
                    *(ptr_u *)(v2 - 16) = &local_148;
                    *(ptr_u *)(v2 - 24) = &local_138;
                    sub_14508b280(v16, v30, v29, v31, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v16 = ((struct s_1401ce310_0 *)(((char *)((void *)v16)) + 320));
                    v27 = v27 - 320;
                } while (v27 != 0);
            }
        }
        a1 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_d8[56]));
        v32 = a1->f0xbc_32;
        if (v32 != 0) {
            v33 = (struct s_14428f7a0_0 *)a1->f0xc0_64;
            v34 = (int64_t)v32 * 176;
            do {
                v35 = (struct s_14428f7a0_1 *)sub_1450893a0(((struct s_14429ccd0_2 *)(*(uint64_u *)&local_d8[72])), 0);
                ((void (*)(FD_ANYARGS))sub_14428f7a0)(v33, v35, *(uint64_u *)&local_d8[64],   &rax);
                v33 = ((struct s_14428f7a0_0 *)(((char *)((void *)v33)) + 176));
                v34 = v34 - 176;
            } while (v34 != 0);
            a1 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_d8[56]));
            a3 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_d8[72]));
        } else {
            a3 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_d8[72]));
            rax = v32;
        }
        a4 = ((struct s_145088850_3 *)(*(ptr_u *)&local_d8[80]));
    }
    if (a4->f0x1f8_8 == 1) {
        v36 = a1->f0xcc_32;
        if (v36 == 0) {
            rax = v36;
        } else {
            v37 = (struct s_145088850_35 *)a1->f0xd0_64;
            v38 = (int64_t)v36 * 112;
            do {
                v39 = (struct s_145088850_36 *)v37->f0x50_64;
                v40 = v39->f0x20_32;
                v41 = v39->f0x24_32;
                if (v40 > 0x7fff) {
                    if ((v40 & 0x7fff) == 0) {
                        v42 = 1;
                        v43 = v2 - 32;
                        goto L_b27;
                    }
                    v42 = 1;
                } else {
                    v42 = 0;
                }
                if (((uint8_t)v41 & 0x10) != 0) {
                    rax = v41;
                    goto continue_b28;
                }
                v43 = v2 - 32;
            L_b27:
                v44 = ((uint64_t)(sub_1450893a0(a3, v42)));
                v45 = *(v256_u *)(((char *)((void *)a4)) + 224);
                v46 = a4->f0x1f0_32;
                v47 = *(uint64_u *)(a3->f0x10_64 + 64);
                *(v256_u *)&local_1a8[32] = *(v256_u *)(((char *)((void *)a4)) + 256);
                *(v256_u *)local_1a8 = v45;
                v48 = a1->f0x204_8;
                v49 = (a1->f0x207_8 & 0x10) >> 4;
                *(uint64_u *)(v43 + 8) = v47;
                *(uint64_u *)(v43 + 24) = v44;
                *(uint32_u *)(v43 + 16) = v46;
                *(ptr_u *)v43 = local_1a8;
                ((uint64_t (*)(FD_ANYARGS))sub_14508f010)(v37, ((char *)((void *)a4)) + 64, v48 >> 7, v49, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40),   &rax);
                v2 = v43 + 32;
            continue_b28:
                v37 = ((struct s_1404e19c0_0 *)(((char *)((void *)v37)) + 112));
                v38 = v38 - 112;
            } while (v38 != 0);
        }
    }
    a1->f0x207_8 = a1->f0x207_8 & 0xef;
    if (a4->f0x1f4_8 != 1) {
        v50 = 0x3ff0000000000000;
    } else {
        v51 = (struct s_145088850_33 *)a1->f0x128_64;
        v50 = v51->f0x58_64;
        *(uint64_u *)local_1a8 = 0x3f800000;
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1a8[24] = 0;
        *(uint64_u *)&local_1a8[32] = 0;
        *(uint64_u *)&local_1a8[40] = 0x3f800000;
        *(uint128_t *)&local_1a8[48] = 0;
        v52 = a4->f0x1f0_32;
        *(uint64_u *)(v2 - 16) = 0;
        ((void (*)(FD_ANYARGS))sub_1401cf310)(v51, v52, local_1a8, a4, __unset(stack_28),   &rax);
    }
    if (a4->f0x1f6_8 != 1) {
        v53 = *(uint64_u *)&local_d8[48];
        v54 = 0;
        v55 = 0;
    } else {
        if ((a1->f0x204_8 & 0x40) != 0) {
            v56 = a1->f0xe8_64;
            if (v56 != 0) {
                v57 = ((uint64_t)(sub_144ded1e0(((void *)(v56)))));
            } else {
                v57 = 0;
            }
            *(uint64_u *)(v2 - 8) = v57;
            *(ptr_u *)(v2 - 16) = ((char *)((void *)a1)) + 200;
            sub_145090b80(((struct s_140054850_0 *)(((char *)((void *)a1)) + 104)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 136)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 152)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 168)), __unset(stack_28), __unset(stack_30));
            a1->f0x204_8 = a1->f0x204_8 & 0xbf;
        }
        v58 = a1->f0x7c_32 | a1->f0x6c_32;
        v53 = *(uint64_u *)&local_d8[48];
        if (v58 != 0) {
            __chkstk();
            v2 = v2 - 8192;
            rax = sub_14508de80(a1->f0x68_32, ((void *)(a1->f0x70_64)), ((void *)(v2)));
            v54 = v2;
            v55 = (uint32_t)rax;
        } else {
            rax = v58;
            v54 = 0;
            v55 = 0;
        }
    }
    v59 = a4->f0x1f4_8;
    if (v59 != 1) {
        v60 = v59;
    } else {
        sub_1401cfa80(a1, a4->f0x1f0_32, ((struct s_14531ecf0_0 *)(v54)), v55);
        sub_1401d36d0(a1, a4->f0x1f0_32);
        v60 = a4->f0x1f4_8;
    }
    if ((v60 & 1) != 0) {
        v61 = (struct s_145088850_32 *)a1->f0x90_64;
        v62 = a1->f0x8c_32;
        if (a4->f0x1f9_8 == 1) {
            if (v62 != 0) {
                v63 = *(ptr_u *)&local_d8[80];
                v64 = *(uint64_u *)&local_d8[88];
                *(ptr_u *)&local_d8[64] = ((char *)(v63)) + 416;
                *(ptr_u *)&local_d8[40] = ((char *)(v63)) + 384;
                v65 = ((int64_t)v62 << 6) + ((int64_t)v62 << 8);
                do {
                    v66 = ((struct s_145088850_38 *)(*(ptr_u *)&local_d8[80]));
                    v67 = ((struct s_145088850_44 *)(*(ptr_u *)&local_d8[72]));
                    v68 = v66->f0x1f0_32;
                    v69 = ((struct s_145088850_39 *)(*(ptr_u *)&local_d8[56]));
                    local_128 = *(uint128_t *)*(uint64_u *)&local_d8[64];
                    v70 = v69->f0x1f4_32;
                    v71 = v66->f0x1fa_8;
                    v72 = (v69->f0x205_8 & 0x40) >> 6;
                    local_118 = *(uint128_t *)(((char *)(v63)) + 480);
                    local_108 = *(uint128_t *)(((char *)(v63)) + 464);
                    v73 = ((struct class_146699e40 *)(*(ptr_u *)(v67->f0x10_64 + 64)));
                    v74 = *(uint64_u *)&local_d8[40];
                    *(uint8_t *)(v2 - 56) = v72;
                    *(uint8_t *)(v2 - 64) = v71;
                    *(uint32_u *)(v2 - 16) = v68;
                    *(ptr_u *)(v2 - 40) = ((char *)(v63)) + 64;
                    *(uint32_u *)(v2 - 48) = v70;
                    *(ptr_u *)(v2 - 72) = ((char *)(v63)) + 320;
                    *(ptr_u *)(v2 - 24) = &local_128;
                    *(ptr_u *)(v2 - 80) = &local_118;
                    *(uint64_u *)(v2 - 32) = v74;
                    sub_14429fca0(v61, v64, v73, &local_108, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
                    if (*(uint64_u *)&local_d8[88] == 0) {
                        v75 = 0;
                    } else {
                        v75 = v61->f0x130_16;
                    }
                    v61 = ((struct s_1401ce310_0 *)(((char *)((void *)v61)) + 320));
                    v64 = v64 + (v75 << 2);
                    v65 = v65 - 320;
                } while (v65 != 0);
            }
        } else if (v62 != 0) {
            v76 = *(ptr_u *)&local_d8[80];
            v77 = *(uint64_u *)&local_d8[88];
            *(ptr_u *)&local_d8[40] = ((char *)(v76)) + 384;
            *(ptr_u *)&local_d8[64] = ((char *)(v76)) + 416;
            *(ptr_u *)&local_d8[24] = ((char *)(v76)) + 64;
            *(ptr_u *)&local_d8[32] = ((char *)(v76)) + 320;
            v78 = ((int64_t)v62 << 6) + ((int64_t)v62 << 8);
            do {
                v79 = ((struct s_145088850_38 *)(*(ptr_u *)&local_d8[80]));
                v80 = v79->f0x1f0_32;
                v81 = ((struct s_145088850_39 *)(*(ptr_u *)&local_d8[56]));
                local_f8 = *(uint128_t *)*(uint64_u *)&local_d8[64];
                v82 = v81->f0x1f4_32;
                v83 = v79->f0x1fa_8;
                v84 = (v81->f0x205_8 & 0x40) >> 6;
                local_e8 = *(uint128_t *)(((char *)(v76)) + 480);
                *(uint128_t *)local_d8 = *(uint128_t *)(((char *)(v76)) + 464);
                v85 = (struct s_144de9070_0 *)sub_1450893a0(((struct s_14429ccd0_2 *)(*(uint64_u *)&local_d8[72])), 0);
                v86 = *(uint64_u *)&local_d8[40];
                v87 = *(uint64_u *)&local_d8[24];
                *(uint32_u *)(v2 - 16) = v80;
                *(uint32_u *)(v2 - 48) = v82;
                *(uint8_t *)(v2 - 56) = v84;
                *(uint8_t *)(v2 - 64) = v83;
                *(ptr_u *)(v2 - 24) = &local_f8;
                *(uint64_u *)(v2 - 32) = v86;
                v88 = *(uint64_u *)&local_d8[32];
                *(uint64_u *)(v2 - 40) = v87;
                *(ptr_u *)(v2 - 80) = &local_e8;
                *(uint64_u *)(v2 - 72) = v88;
                sub_14508a2f0(v61, v77, v85, local_d8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
                if (*(uint64_u *)&local_d8[88] != 0) {
                    v89 = v61->f0x130_16;
                } else {
                    v89 = 0;
                }
                v78 = v78 - 320;
                v61 = ((struct s_1401ce310_0 *)(((char *)((void *)v61)) + 320));
                v77 = v77 + (v89 << 2);
            } while (v78 != 0);
        }
        a1 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_d8[56]));
        a3 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_d8[72]));
        a4 = ((struct s_145088850_3 *)(*(ptr_u *)&local_d8[80]));
        v53 = *(uint64_u *)&local_d8[48];
        v90 = a1->f0xbc_32;
        if (v90 != 0) {
            v91 = (struct s_14428f7a0_0 *)a1->f0xc0_64;
            v92 = (int64_t)v90 * 176;
            for (;;) {
                sub_14428ff50(v91, ((struct s_1420ad210_0 *)(sub_1450893a0(a3, 0))));
                if (v92 == 176) break;
                v91 = ((struct s_14428f7a0_0 *)(((char *)((void *)v91)) + 176));
                v92 = v92 - 176;
            }
        }
    }
    if (a4->f0x1f4_8 != 1) {
        v93 = as_f64((uint64_t)v50);
    } else {
        sub_1401cf6b0(((struct s_1400ebd90_0 *)(a1->f0x128_64)));
        v94 = (struct s_145088850_33 *)a1->f0x128_64;
        v93 = v94->f0x50_f64 - as_f64((uint64_t)v50);
        v50 = (uint128_t)as_u64(v94->f0x58_f64 - as_f64((uint64_t)v50));
    }
    if (a4->f0x1f8_8 == 1) {
        v95 = a1->f0xcc_32;
        if (v95 != 0) {
            v96 = as_f64((uint64_t)v50) / v93;
            v97 = (struct s_145088850_35 *)a1->f0xd0_64;
            v98 = (int64_t)v95 * 112;
            do {
                if ((*(uint32_u *)(v97->f0x50_64 + 32) & 0xff8000) == 0) {
                    v99 = insert128(insert128(v50, as_u64(v96), 0, 64), as_u32((float)v96), 0, 32);
                } else {
                    v99 = 0xbf800000;
                }
                sub_145089830(((struct s_145089830_0 *)(v97)), v99);
                v97 = ((struct s_1404e19c0_0 *)(((char *)((void *)v97)) + 112));
                v98 = v98 - 112;
            } while (v98 != 0);
        }
    }
    if (a4->f0x1f5_8 == 1) {
        v100 = a1->f0x8c_32;
        if (v100 != 0) {
            v101 = (struct s_145088850_32 *)a1->f0x90_64;
            v102 = *(uint64_u *)&local_d8[88];
            v103 = ((int64_t)v100 << 6) + ((int64_t)v100 << 8);
            do {
                v104 = a1->f0x100_64;
                *(ptr_u *)(v2 - 16) = a3;
                sub_145089540(v101, v104, v102, v53, __unset(stack_28));
                if (*(uint64_u *)&local_d8[88] != 0) {
                    v105 = v101->f0x130_16;
                } else {
                    v105 = 0;
                }
                v101 = ((struct s_1401ce310_0 *)(((char *)((void *)v101)) + 320));
                v102 = v102 + (v105 << 2);
                v103 = v103 - 320;
            } while (v103 != 0);
        }
    }
    if (a4->f0x1f4_8 != 1) {
        return;
    }
    v106 = a1->f0x8c_32;
    if (v106 != 0) {
        v107 = (struct s_145088850_32 *)a1->f0x90_64;
        v108 = ((int64_t)v106 << 6) + ((int64_t)v106 << 8);
        do {
            sub_145089600(v107);
            v107 = ((struct s_1401ce310_0 *)(((char *)((void *)v107)) + 320));
            v108 = v108 - 320;
        } while (v108 != 0);
    }
    v109 = a1->f0xbc_32;
    if (v109 != 0) {
        v110 = (struct s_14428f7a0_0 *)a1->f0xc0_64;
        v111 = (int64_t)v109 * 176;
        for (;;) {
            sub_1442900e0(v110, ((struct s_1420ad210_0 *)(sub_1450893a0(a3, 0))));
            if (v111 == 176) break;
            v110 = ((struct s_14428f7a0_0 *)(((char *)((void *)v110)) + 176));
            v111 = v111 - 176;
        }
    }
    return;
}

void *sub_1450893a0(struct s_1450893a0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1450893a0_32 *v2;
    struct s_145089470_0 *v3;
    void *v4;
    uint64_t local_20;

    if (a2 == 1) {
        v1 = a1->f0x4220_64 != 0;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        v2 = ((struct s_1450893a0_32 *)(((char *)((void *)a1)) + 0x4220));
    } else {
        v2 = ((struct s_1450893a0_32 *)(((char *)((void *)a1)) + 112));
    }
    if (v2->f0x68_64 == 0) {
        v3 = (struct s_145089470_0 *)a1->f0x8_64;
        if (v3 == NULL) {
            local_20 = 0;
            sub_144e2abb0(((struct s_140034e90_1 *)(*(uint64_u *)(a1->f0x0_64 + 168))), &local_20, ((struct s_140075a70_38 *)(a1->f0x18_64)), ((struct class_146699e40 *)(*(uint64_u *)(a1->f0x10_64 + 64))));
            sub_145089450(v2, ((struct s_140328060_0 *)(a1->f0x10_64)), &local_20);
            sub_144e2aa90(&local_20);
        } else {
            v4 = (void *)sub_145089470(v3);
            sub_145089450(v2, ((struct s_140328060_0 *)(a1->f0x10_64)), v4);
        }
    }
    return ((char *)((void *)v2)) + 80;
}

void sub_145089450(struct s_145089450_0 *a1, struct s_1450894c0_1 *a2, void *a3)
{
    if (a1->f0x68_64 != 0) {
        return;
    }
    sub_1450894c0(((struct s_1420ad210_0 *)(((char *)((void *)a1)) + 80)), a2, a1->f0x0_64, a3); return;
}

void *sub_145089470(struct s_145089470_0 *a1)
{
    struct s_145089470_32 *v1;
    struct s_145089470_33 *v2;
    struct s_144e2abb0_3 *v3;

    v1 = (struct s_145089470_32 *)a1->f0x98_64;
    v2 = (struct s_145089470_33 *)v1->f0x80_64;
    if (v2 != NULL) {
        v3 = (struct s_144e2abb0_3 *)v2->f0x40_64;
        if (v3 != NULL) {
            sub_144e2abb0(((struct s_140034e90_1 *)(v1->f0xa8_64)), ((char *)((void *)a1)) + 136, ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 8)), v3);
        }
    }
    return ((char *)((void *)a1)) + 136;
}

void sub_1450894c0(struct s_1450894c0_0 *a1, struct s_1450894c0_1 *a2, uint64_t a3, void *a4)
{
    struct s_1450894c0_32 *v1;
    uint32_t v2;

    sub_144ea3f00(((char *)((void *)a1)) + 8, ((void *)(a2->f0x40_64)));
    sub_144e2aaa0(a1, ((struct s_14019c3e0_33 *)(*(uint64_u *)a4)), 1);
    a1->f0x18_64 = a3;
    v1 = (struct s_1450894c0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32 / 12;
    }
    a1->f0x908_32 = v2;
    sub_14516d8b0(((struct s_140001830_35 *)(a1)), ((uint64_t)(sub_144e32130(a2))));
    sub_144ecbc10(a1); return;
}

void sub_145089540(struct s_145089540_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_80[82];

    v1 = a5;
    if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), a1->f0xb8_32) == 0 || (a1->f0x134_8 & 0x20) == 0) {
        sub_14508e8f0(a1, a4); return;
    }
    v2 = a1->f0x90_64;
    *(uint64_u *)local_80 = a3;
    *(uint64_u *)&local_80[8] = v2;
    *(v256_u *)&local_80[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[48] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_80[80] = 0;
    sub_1401d04d0(a1, a2, ((uint64_t)(local_80)), a4, v1);
    return;
}

void sub_145089600(struct s_145089600_0 *a1)
{
    struct s_145089600_32 *v1;
    double v2;
    float v3;
    uint128_t v4, v12, v13, v14, v15, v16, v17, v18, v19, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36;
    uint64_t v5, v6, v8, v9, v11, v20, v21, v23, v27;
    void *v7, *v10, *v22, *v24, *v25;

    if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), a1->f0xb8_32) == 0) {
        return;
    }
    sub_14508bf80(a1);
    v1 = (struct s_145089600_32 *)a1->f0xb0_64;
    if (v1->f0x14_32 != 0) {
        return;
    }
    v2 = a1->f0xa8_f64;
    v3 = (float)(v1->f0x58_f64 - v2) / (float)(v1->f0x50_f64 - v2);
    if (a1->f0xbc_32 != 0) {
        v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v5 = 0;
        v6 = 16;
        for (;;) {
            v7 = (void *)a1->f0x98_64;
            v8 = a1->f0x114_16 + (uint64_t)v7;
            v5 = v5 + 1;
            v9 = (((uint8_t)v8 & 0xf) != 0 ? 0 : v8) + v6;
            v10 = (void *)(v9 - 16);
            v11 = v6 + (a1->f0x118_16 + (uint64_t)v7);
            v12 = *(uint128_t *)(v11 - 16);
            v13 = *(uint128_t *)v9;
            v14 = *(uint128_t *)v11;
            *(uint128_t *)v10 = v_fmuladd32x4(v4, v_fsub32x4(*(uint128_t *)v10, v12), v12);
            v15 = v_fmuladd32x4(v4, v_fsub32x4(v13, v14), v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            *(uint128_t *)v9 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(rsqrtps(v18), v15);
            if (v5 >= a1->f0xbc_32) break;
            v6 = v6 + 32;
        }
    }
    if (a1->f0xc0_32 == 0) {
        return;
    }
    v19 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v20 = 16;
    v21 = 0;
    do {
        v22 = (void *)a1->f0x98_64;
        v23 = a1->f0x11c_16 + (uint64_t)v22;
        if (((uint8_t)v23 & 0xf) != 0) {
            v23 = 0;
        }
        v24 = (void *)(v23 + v20);
        v25 = ((char *)(v24)) - 16;
        v26 = *(uint128_t *)v24;
        v21 = v21 + 1;
        v27 = v20 + ((uint64_t)v22 + a1->f0x120_16);
        v28 = *(uint128_t *)(v27 - 16);
        v29 = *(uint128_t *)v27;
        *(uint128_t *)v25 = v_fmuladd32x4(v19, v_fsub32x4(*(uint128_t *)v25, v28), v28);
        v30 = v_fmul32x4(v29, v26);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmuladd32x4(v19, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0), v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26), v29), v29);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        *(uint128_t *)v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
        v20 = v20 + 32;
    } while (v21 < a1->f0xc0_32);
    return;
}

int8_t sub_145089830(struct s_145089830_0 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2, v8, v9, v10, v22, v27;
    uint8_t v3, v5, v23;
    void *v4, *v12, *v24, *v25, *v26, *v30;
    uint128_t v6, v7, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v28, v29;

    v1 = a1->f0x5c_32;
    v2 = sub_1450903f0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (a2 >= 0.0f) {
        if (v1 == 0) {
            v3 = a1->f0x6b_8;
            v2 = (v2 & 0xffffffffffffff00) | v3;
            if ((v3 & 1) == 0) {
                return v2;
            }
            *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 64) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xff7fffffff7fffff;
            v4 = ((char *)((void *)a1)) + 107;
            v5 = (uint8_t)v2 & 0xfe;
            *(uint8_t *)v4 = v5;
            return (v2 & 0xffffffffffffff00) | v5;
        }
        v6 = (uint128_t)as_u32(a2);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = 0;
        v9 = 48;
        for (;;) {
            v8 = v8 + 1;
            v10 = a1->f0x60_64 + v9;
            v11 = *(uint128_t *)(v10 - 48);
            v12 = (void *)(v10 - 16);
            v13 = *(uint128_t *)(v10 - 32);
            v14 = *(uint128_t *)v10;
            v15 = v_fmul32x4(v13, v14);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            *(uint128_t *)v12 = v_fmuladd32x4(v7, v_fsub32x4(*(uint128_t *)v12, v11), v11);
            v17 = v_fmuladd32x4(v7, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14), v13), v13);
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            *(uint128_t *)v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            v22 = a1->f0x5c_32;
            if (v8 >= v22) break;
            v9 = v9 + 208;
        }
    } else {
        v22 = v1;
    }
    v23 = a1->f0x6b_8;
    if ((v23 & 1) == 0) {
        v2 = v23;
    } else {
        v24 = ((char *)((void *)a1)) + 48;
        *(uint64_u *)v24 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v24)) + 8) = 0x7f7fffff7f7fffff;
        v25 = ((char *)((void *)a1)) + 64;
        *(uint64_u *)v25 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v25)) + 8) = 0xff7fffffff7fffff;
        if ((uint32_t)v22 == 0) {
            v2 = v23;
            v4 = ((char *)((void *)a1)) + 107;
        } else {
            v26 = (void *)a1->f0x60_64;
            v27 = 0;
            v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v30 = ((char *)(v26)) + v27;
                v28 = v_fmin_x86_32x4(*(uint128_t *)(((char *)(v30)) + 96), v28);
                *(uint128_t *)v24 = v28;
                v27 = v27 + 208;
                v29 = v_fmax_x86_32x4(*(uint128_t *)(((char *)(v30)) + 112), v29);
                *(uint128_t *)v25 = v29;
            } while ((uint64_t)(uint32_t)v22 * 208 != v27);
            v2 = v23;
            v4 = ((char *)((void *)a1)) + 107;
        }
        v5 = (uint8_t)v2 & 0xfe;
        *(uint8_t *)v4 = v5;
        v2 = (v2 & 0xffffffffffffff00) | v5;
    }
    return v2;
}

uint64_t sub_1450899e0(struct s_1450899e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r15;
    struct s_1450899e0_32 *v1;
    struct s_14508a0f0_0 *v2;
    uint32_t v3, v5, v6, v14, v37, v42;
    struct s_1450899e0_33 *v4;
    uint64_t v7, v9, v13, v25, v26, v32, v33, v35, v41, v44;
    uint8_t v8, v10, v11, v12, v19, v30;
    uint128_t v15, v18, v22, v27, v31, v34, v36, v38, v39, v40, v43, v45, v46, v47;
    float v16, v21;
    uint16_t v17;
    void *v20;
    struct s_1450899e0_34 *v23, *v28, *v48;
    struct s_1450899e0_35 *v24, *v29;
    uint8_t local_1a8[40];
    uint8_t local_180[6];
    uint8_t local_17a[34];
    uint8_t local_158[8];
    uint8_t local_148[12];
    uint64_t local_138;
    uint8_t local_128[144];

    v1 = (struct s_1450899e0_32 *)a1->f0x80_64;
    *(uint64_u *)&local_17a[10] = a3;
    *(uint64_u *)&local_17a[2] = a2;
    v2 = (struct s_14508a0f0_0 *)v1->f0x218_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    sub_14508a130(((struct s_1407ccb30_0 *)(v2)), ((struct s_140004ce0_1 *)(&local_138)));
    sub_14508a0f0(((struct s_140b3a1d0_37 *)(*(uint64_u *)(a1->f0x80_64 + 536))), ((struct s_140004ce0_1 *)(local_148)));
    v1 = (struct s_1450899e0_32 *)memcpy(local_128, ((void *)(a1->f0x90_64)), 132);
    v3 = *(uint32_u *)&local_148[8];
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = ((struct s_1450899e0_33 *)(*(ptr_u *)local_148));
    *(uint64_u *)&local_17a[26] = local_138;
    v5 = (r15 & 0xffffffffffffff00) | 66;
    v6 = 0xffff;
    v7 = (uint64_t)v3 << 3;
    do {
        sub_14508a040(local_180, ((struct s_14428c460_1 *)(((uint32_t)v4->f0x1_8 << 4) + *(uint64_u *)&local_17a[26])));
        v8 = v4->f0x0_8;
        v9 = sub_14508a000(v8, v4->f0x2_8, local_17a);
        v10 = 1;
        if ((uint8_t)v5 != 66) {
            if ((uint8_t)v5 == v8 && v6 != 0xffff) {
                if ((uint8_t)v9 == 0) {
                    v11 = 0;
                } else {
                    v11 = *(uint16_u *)local_17a != (uint16_t)v6;
                }
                if (v11 == 0) {
                    v10 = 0;
                    goto L_b9;
                }
            }
            v12 = v5 - 9;
            v13 = (uint64_t)local_1a8 + ((uint64_t)(uint8_t)v5 << 1) + 128;
            *(uint16_u *)v13 = *(uint16_u *)v13 + (uint16_t)(v12 > 2 ? 0 : (uint32_t)((uint64_t)0x300010001 >> ((v12 << 4) & 0x3f)));
        }
    L_b9:
        v6 = (uint8_t)v9 == 0 ? 0xffff : (uint32_t)*(uint16_u *)local_17a;
        if (v8 == 20) {
            v14 = v4->f0x2_8;
            ((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v15);
            if (as_f32((uint32_t)v15) > 1.0f) {
                v16 = 1.0f;
            } else {
                v16 = as_f32((uint32_t)v15);
            }
            if (0.0f > as_f32((uint32_t)v15)) {
                v16 = 0.0f;
            }
            v1 = (struct s_1450899e0_32 *)(a1->f0xe8_16 + a1->f0x98_64);
            *(float_u *)(((char *)((void *)v1)) + (v14 << 4)) = v16;
            goto continue_b15;
        }
        if (v8 > 49) {
            v1 = (struct s_1450899e0_32 *)0xffff;
            goto continue_b15;
        }
        v17 = *(uint16_u *)(local_1a8 + ((uint64_t)v8 << 1) + 128);
        v1 = ((struct s_1401ce310_32 *)(((char *)((void *)g_146765b9c)) + *(int32_u *)(g_146765b9c + ((uint64_t)v8 << 2))));
        switch ((uint64_t)v8) {
        case 0:
            v1 = (struct s_1450899e0_32 *)((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4, insert128(0x3b808081, as_u32(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x80_64 + 568)), 0, 32),   &v18);
            a1->f0xcc_32 = ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v18))), 0, 32);
            goto continue_b15;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 42: case 43: case 44: case 45: case 46: case 48:
            goto continue_b15;
        case 9:
            v19 = v4->f0x2_8;
            v20 = *(ptr_u *)(a1->f0x80_64 + 352);
            *(uint64_u *)&local_17a[18] = v19;
            v21 = *(float_u *)(((char *)(v20)) + ((uint32_t)v19 << 6) + 44);
            ((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v22);
            if (!(0.0f > as_f32((uint32_t)v22))) {
                v21 = f32_fma(as_f32((uint32_t)as_u128(expf(as_f32((uint32_t)v22) * 0.1f))), 0.5819767f, -0.5819767f);
            }
            *(float_u *)(*(uint64_u *)&local_17a[10] + ((uint64_t)v17 << 2)) = v21;
            v23 = (struct s_1450899e0_34 *)a1->f0xb0_64;
            v24 = (struct s_1450899e0_35 *)v23->f0x2f8_64;
            v1 = (struct s_1450899e0_32 *)sub_14508bf20(v24, a1->f0xb8_32);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b15;
            v25 = *(uint32_u *)(a1->f0x10c_16 + a1->f0x98_64 + (*(uint64_u *)&local_17a[18] << 3));
            sub_1401ce0a0(((void *)(v23->f0x230_64)), ((void *)(v24->f0x8_64)), ((struct s_140007b80_0 *)(local_158)), v25);
            *(float_u *)local_158 = v21;
            v26 = (uint64_t)local_158;
            goto L_b26;
        case 10:
            *(uint64_u *)&local_17a[18] = v4->f0x2_8;
            ((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v27);
            *(uint32_u *)(*(uint64_u *)&local_17a[10] + ((uint64_t)v17 << 2)) = v27;
            v28 = (struct s_1450899e0_34 *)a1->f0xb0_64;
            v29 = (struct s_1450899e0_35 *)v28->f0x2f8_64;
            v1 = (struct s_1450899e0_32 *)sub_14508bf20(v29, a1->f0xb8_32);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b15;
            v25 = *(uint32_u *)(a1->f0x10c_16 + a1->f0x98_64 + (*(uint64_u *)&local_17a[18] << 3));
            sub_1401ce0a0(((void *)(v28->f0x230_64)), ((void *)(v29->f0x8_64)), ((struct s_140007b80_0 *)(local_158)), v25);
            *(uint32_u *)&local_158[4] = v27;
            v26 = (uint64_t)local_158;
            goto L_b26;
        case 11:
            v30 = v4->f0x3_8;
            if (v10 != 0) {
                v31 = *(uint128_t *)(*(uint64_u *)(a1->f0x80_64 + 352) + ((uint32_t)v4->f0x2_8 << 6));
                v32 = *(uint64_u *)&local_17a[10] + ((uint64_t)v17 << 2);
                *(uint64_u *)v32 = v31;
                *(uint32_u *)(v32 + 8) = (uint32_t)(v31 >> 64);
            }
            v33 = *(uint64_u *)&local_17a[10] + ((uint64_t)(uint16_t)((uint16_t)((uint32_t)v30 >> 4) + v17) << 2);
            v1 = (struct s_1450899e0_32 *)((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v34);
            *(uint32_u *)v33 = v34;
            goto continue_b15;
        case 29:
            v35 = v4->f0x2_8;
            ((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v36);
            v1 = (struct s_1450899e0_32 *)(a1->f0xf0_16 + a1->f0x98_64);
            *(uint32_u *)(((char *)((void *)v1)) + v35 * 20) = ~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v36))), 0, 32);
            goto continue_b15;
        case 41:
            v37 = v4->f0x2_8;
            ((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v38);
            v39 = insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32);
            v40 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v38))), 0, 32);
            v41 = a1->f0xd8_16;
            v1 = (struct s_1450899e0_32 *)(v41 + a1->f0x98_64);
            *(uint32_u *)(((char *)((void *)v1)) + (v37 << 4)) = ~v39 & v40;
            goto continue_b15;
        case 47:
            v42 = v4->f0x2_8;
            ((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v43);
            v44 = a1->f0xe0_16;
            v45 = insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32);
            v46 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v43))), 0, 32);
            break;
        case 49:
            v42 = v4->f0x2_8;
            ((uint64_t (*)(FD_ANYARGS))sub_14508a020)(*(uint64_u *)&local_17a[2], local_180, v4,   &v47);
            v44 = a1->f0xd0_16;
            v45 = insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32);
            v46 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v47))), 0, 32);
            break;
        default:
            __unreachable();
        }
        v1 = (struct s_1450899e0_32 *)(v44 + a1->f0x98_64);
        *(uint32_u *)(((char *)((void *)v1)) + (v42 << 4)) = ~v45 & v46;
        goto continue_b15;
    L_b26:
        v48 = (struct s_1450899e0_34 *)a1->f0xb0_64;
        ((uint128_t (*)(FD_ANYARGS))sub_1401cdf70)(v48->f0x230_64, *(uint64_u *)(v48->f0x2f8_64 + 8), (uint32_t)v25, v26,   &v1);
    continue_b15:
        v4 = ((struct s_1450899e0_33 *)(((char *)((void *)v4)) + 8));
        v5 = v8;
        v7 = v7 - 8;
    } while (v7 != 0);
    return (uint64_t)v1;
}

int8_t sub_14508a000(uint8_t a1, uint8_t a2, void *a3)
{
    uint8_t v1;

    v1 = a1 - 9;
    if (v1 <= 56) {
        *(uint16_u *)a3 = a2;
    }
    return v1 < 57;
}

uint64_t sub_14508a020(struct s_14508a160_0 *a1, void *a2, struct s_14508a160_2 *a3)
{
    uint8_t local_1[1];

    return sub_14508a160(a1, a2, a3, __noarg, ((uint64_t)(local_1)));
}

void *sub_14508a040(void *a1, struct s_14508a040_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x4_32;
    v2 = (((uint64_t)a2->f0x0_32 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    v4 = a2->f0xe_8;
    v5 = a2->f0xc_16;
    v6 = (((uint64_t)(((uint32_t)(v3 >> 47) ^ (uint32_t)v3) * 0xeb382d69) + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
    v7 = ((v6 >> 47) ^ (v4 ^ v6)) * 0x9ddfea08eb382d69;
    v8 = (((uint64_t)(((uint32_t)(v7 >> 47) ^ (uint32_t)v7) * 0xeb382d69) + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
    v9 = ((v8 >> 47) ^ (v5 ^ v8)) * 0x9ddfea08eb382d69;
    *(uint32_u *)a1 = ((uint32_t)(v9 >> 47) ^ (uint32_t)v9) * 0xeb382d69;
    return a1;
}

void sub_14508a0f0(struct s_14508a0f0_0 *a1, struct s_14508a0f0_1 *a2)
{
    int32_t v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (a1 != NULL) {
        v1 = a1->f0x4_32;
        v2 = a1->f0x9_8;
        a2->f0x0_64 = v1 != 1 ? v1 + (uint64_t)a1 + 4 : 0;
        a2->f0x8_32 = v2;
    }
    return;
}

void sub_14508a130(struct s_14508a130_0 *a1, struct s_14508a130_1 *a2)
{
    int32_t v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (a1 != NULL) {
        v1 = a1->f0x0_32;
        v2 = a1->f0x8_8;
        a2->f0x0_64 = v1 != 1 ? v1 + (uint64_t)a1 : 0;
        a2->f0x8_32 = v2;
    }
    return;
}

uint64_t sub_14508a160(struct s_14508a160_0 *a1, void *a2, struct s_14508a160_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v13, v14, v15;
    uint32_t v3, v5, v6, v8, v11, v12;
    uint64_t v4, v7, v9;
    struct s_14508a160_32 *v10;
    float v16;
    uint16_t v17, v18;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v2 = a3->f0x0_8;
    if ((uint32_t)((uint64_t)v2 - 13) > 7) {
        if (v2 > 65) {
            v3 = 0;
            v4 = v2;
            goto L_b2;
        }
        v4 = *(int32_u *)(g_146765a74 + ((uint64_t)v2 << 2)) + (uint64_t)g_146765a74;
        switch ((uint64_t)v2) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
            v3 = a3->f0x2_16;
            goto L_b2;
        case 9: case 10: case 26: case 27: case 29: case 35: case 36: case 41: case 47: case 49: case 54: case 59: case 60: case 62: case 63: case 64: case 65:
            break;
        case 11: case 12: case 21: case 22: case 23: case 24: case 25: case 28: case 30: case 31: case 32: case 33: case 34: case 37: case 38: case 39: case 40: case 42: case 43: case 44: case 45: case 46: case 48: case 50: case 51: case 52: case 53: case 55: case 56: case 57: case 58: case 61:
            v3 = (uint32_t)a3->f0x3_8 & 0xf;
            goto L_b2;
        case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
            v3 = 0;
            goto L_b2;
        default:
            __unreachable();
        }
    } else {
        v4 = v2;
    }
    v3 = a3->f0x3_8;
L_b2:
    v5 = a1->f0x0_32;
    if (v5 == 0) {
        return v4;
    }
    v6 = *(uint32_u *)a2;
    if (v6 == 0) {
        return v6;
    }
    v7 = a1->f0x8_64;
    v8 = v5 - 1;
    v9 = v6 & v8;
    v10 = (struct s_14508a160_32 *)(v7 + v9 * 20);
    v11 = *(uint32_u *)v10;
    if (((v11 == v6) | (v11 == 0)) == 0) {
        for (;;) {
            v9 = ((uint32_t)((v7 + 20 + v9 * 20 - v7) >> 2) * 0xcccccccd) & v8;
            v10 = (struct s_14508a160_32 *)(v7 + v9 * 20);
            v12 = *(uint32_u *)v10;
            v13 = v12 != 0;
            if ((v13 & (v12 != v6)) == 0) {
                v14 = v13;
                break;
            }
        }
    } else {
        v14 = v11 != 0;
    }
    if (v14 == 0) {
        v4 = v6;
    } else {
        v15 = (uint8_t)sub_14508a2d0(v10->f0x12_8);
        if (v3 >= v15) {
            v4 = v15;
        } else {
            v16 = *(float_u *)(a1->f0x18_64 + ((uint64_t)(v3 + v10->f0xe_16) << 2));
            if (as_u32(v16) == 0xffffffff) {
                v4 = (uint64_t)as_u32(v16);
            } else {
                v17 = a3->f0x6_16;
                v18 = a3->f0x4_16;
                *(uint8_t *)v1 = 1;
                __unknown("unlifted vcvtph2ps",   v17);
                __unknown("unlifted vcvtph2ps",   v18);
                v4 = (uint64_t)as_u32(v16);
            }
        }
    }
    return v4;
}

int32_t sub_14508a2d0(uint8_t a1)
{
    if (a1 > 17) {
        return 0;
    }
    return *(uint8_t *)(g_1465c42a0 + a1);
}

void sub_14508a2f0(struct s_14508a2f0_0 *a1, uint64_t a2, struct s_144de9070_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v7, v12, v17, v18, v19, v27, v28, v29, v31, v32, v33, v43, v72, v74, v75, v76, v77,
        v78;
    void *v2, *v3, *v4, *v6, *v8, *v23, *v36, *v44, *v66, *v69, *v70, *v73;
    uint128_t v9, v10, v11, v13, v14, v15, v20, v21, v22, v24, v25, v39, v40, v41, v42, v46, v48, v49,
        v53, v54, v55, v56, v57, v58, v59, v61, v63, v71, v79, v80;
    struct s_14508a2f0_34 *v16, *v60;
    uint16_t v26, v30, v62;
    struct s_14508a2f0_32 *v34, *v50, *v51;
    float v35, v38;
    double v37;
    uint32_t v45, v47, v64, v65;
    uint8_t v52, v67, v68;
    uint8_t local_248[8];
    uint8_t local_240[56];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e0[82];
    uint8_t local_188[56];
    uint8_t local_150[24];
    uint128_t local_128;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), a1->f0xb8_32) == 0) {
        return;
    }
    v1 = a1->f0x90_64;
    *(uint64_u *)local_1e0 = a2;
    *(uint64_u *)&local_1e0[8] = v1;
    *(v256_u *)&local_1e0[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e0[48] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1e0[80] = 0;
    sub_14508ae10(a1, a3, ((struct s_14006a390_32 *)(local_1e0)));
    sub_14508aba0(((struct s_14508af00_0 *)(a1)));
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_150))->ctor_10(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_240))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    *(uint32_u *)&local_240[40] = *(uint32_u *)&local_240[40] + 1;
    v2 = ((char *)((void *)a1)) + 96;
    v3 = *(ptr_u *)&local_240[48];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
            v4 = v3;
            v5 = 0;
            do {
                v5 = v5 + 1;
                *(uint128_t *)v4 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)v2);
                v4 = ((char *)(v4)) + 16;
            } while (v5 < *(uint16_u *)(a1->f0x88_64 + 8));
        }
        *(uint128_t *)v2 = 0;
    }
    v6 = ((char *)((void *)a1)) + 112;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
        if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
            v7 = 0;
            v8 = v3;
            do {
                v9 = *(uint32_u *)(*(uint64_u *)&local_150[16] + (v7 << 2));
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v7 = v7 + 1;
                v11 = rcpps(v10);
                *(uint128_t *)v8 = v_fmuladd32x4(*(uint128_t *)v6, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)v8);
                v8 = ((char *)(v8)) + 16;
            } while (v7 < *(uint16_u *)(a1->f0x88_64 + 8));
        }
        *(uint128_t *)v6 = 0;
    }
    if ((a1->f0x134_8 & 1) != 0) {
        if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
            v12 = 0;
            do {
                v13 = *(uint32_u *)(*(uint64_u *)&local_150[16] + (v12 << 2));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v12 = v12 + 1;
                v15 = rcpps(v14);
                *(uint128_t *)v3 = v_fmuladd32x4(*(uint128_t *)a4, v_fmuladd32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), *(uint128_u *)v3);
                v3 = ((char *)(v3)) + 16;
            } while (v12 < *(uint16_u *)(a1->f0x88_64 + 8));
        }
    } else {
        v16 = (struct s_14508a2f0_34 *)a1->f0x80_64;
        if (v16->f0x14c_32 != 0) {
            v17 = 2;
            v18 = 0;
            v19 = 0;
            do {
                if ((*(uint8_t *)(v16->f0x150_64 + (v17 << 2)) & 1) != 0) {
                    v20 = *(uint32_u *)(*(uint64_u *)&local_150[16] + ((uint32_t)v18 & 0xfffffffc));
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    v22 = rcpps(v21);
                    v23 = ((char *)(v3)) + (v18 << 2);
                    *(uint128_t *)v23 = v_fmuladd32x4(*(uint128_t *)a4, v_fmuladd32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), *(uint128_u *)v23);
                    v16 = (struct s_14508a2f0_34 *)a1->f0x80_64;
                }
                v19 = v19 + 1;
                v17 = v17 + 3;
                v18 = v18 + 4;
            } while (v19 < v16->f0x14c_32);
        }
    }
    v24 = *(uint16_u *)(a1->f0x80_64 + 562);
    __unknown("unlifted vcvtph2ps",   v24,   &v25);
    if (as_f32((uint32_t)v25) >= 0.0f) {
        ((struct class_14667c180 *)((struct class_14667c180 *)local_188))->ctor_6(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
        *(uint32_u *)&local_188[40] = *(uint32_u *)&local_188[40] + 1;
        v26 = a1->f0x10e_16;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v28 = a1->f0x10c_16;
            if (v28 + ((uint64_t)v26 << 3) > a1->f0xa0_64) {
                v27 = 0;
            } else {
                v29 = v28 + a1->f0x98_64;
                v27 = ((uint8_t)v29 & 3) == 0 ? v29 : 0;
            }
        }
        v30 = a1->f0x12e_16;
        *(ptr_u *)&local_118[48] = a3;
        if (v30 == 0) {
            v31 = 0;
        } else {
            v32 = a1->f0x12c_16;
            if (((uint32_t)v30 << 4) + v32 > a1->f0xa0_64) {
                v31 = 0;
            } else {
                v33 = v32 + a1->f0x98_64;
                v31 = ((uint8_t)v33 & 0xf) == 0 ? v33 : 0;
            }
        }
        if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
            v34 = (struct s_14508a2f0_32 *)a1->f0xb0_64;
            v35 = as_f32(a13);
            v36 = *(ptr_u *)&local_188[48];
            *(uint32_u *)&local_118[56] = 0;
            v37 = v34->f0x50_f64 - v34->f0x58_f64;
            *(uint8_t *)&local_118[63] = *(uint8_t *)&local_1e0[27];
            v38 = (float)v37 + v35;
            __unknown("unlifted vcvtph2ps",   v24,   &v39);
            v40 = (uint32_t)v_select32x4(insert128((uint128_t)as_u64(v37), (uint32_t)-(int32_t)(v38 != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / v38), 0, 32), 0x7f7fffff);
            v41 = (uint32_t)v39;
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = 0;
            do {
                v44 = (void *)(v27 + (v43 << 3));
                v45 = *(uint32_u *)v44;
                if (v45 == 0) {
                    v46 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v35), 0, 32), 0x7f7fffff);
                    sub_1401d43a0(a1, local_118, ((struct s_1420ad210_0 *)(*(uint64_u *)&local_118[48])), (uint32_t)v43, ((uint64_t)(local_1e0)));
                    v47 = *(uint32_u *)&local_118[56];
                    v48 = *(uint128_t *)local_118;
                    *(uint32_u *)&local_118[56] = v47 + 1;
                    v49 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fsub32x4(v48, *(uint128_u *)(v31 + ((uint64_t)v47 << 4))));
                } else {
                    v50 = (struct s_14508a2f0_32 *)a1->f0xb0_64;
                    sub_1401ce1e0(((void *)(v50->f0x230_64)), ((void *)(*(uint64_u *)(v50->f0x2f8_64 + 8))), ((struct class_1465a1bc0 *)(local_118)), v45);
                    v51 = (struct s_14508a2f0_32 *)a1->f0xb0_64;
                    sub_1401ce240(((void *)(v51->f0x230_64)), ((void *)(*(uint64_u *)(v51->f0x2f8_64 + 8))), &local_128, *(uint32_u *)v44);
                    v49 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_118, local_128));
                }
                if ((*(uint8_t *)(((char *)(v44)) + 6) & 1) != 0) {
                    v52 = *(uint8_t *)&local_118[63] + 1;
                    *(uint8_t *)&local_118[63] = v52;
                    *(uint8_t *)&local_1e0[27] = v52;
                }
                v43 = v43 + 1;
                v53 = v_fsub32x4(*(uint128_t *)v36, v49);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
                v59 = rcpps(v58);
                *(uint128_t *)v36 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v42, v58), v_fmul32x4(v_fmul32x4(v42, v53), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59)), v53), v49);
                v36 = ((char *)(v36)) + 16;
            } while (v43 < *(uint16_u *)(a1->f0x88_64 + 8));
        }
        a3 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_118[48]));
        *(uint8_t *)&local_1e0[27] = 0;
    }
    sub_14508ad40(a1, a3, ((struct s_14006a390_32 *)(local_1e0)));
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_188))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_118))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    v60 = (struct s_14508a2f0_34 *)a1->f0x80_64;
    __unknown("unlifted vcvtph2ps",   v60->f0x228_16,   &v61);
    v62 = v60->f0x22a_16;
    if (!(as_f32((uint32_t)v61) > 0.0f)) {
        __unknown("unlifted vcvtph2ps",   v62,   &v63);
        if (!(as_f32((uint32_t)v63) > 0.0f)) {
            return;
        }
    }
    v64 = a9;
    v65 = v60->f0x14c_32;
    v66 = (void *)a12;
    v67 = a8;
    v68 = a7;
    v69 = (void *)a6;
    v70 = (void *)a5;
    __unknown("unlifted vcvtph2ps",   v62,   &v71);
    __chkstk();
    v72 = (uint64_t)local_248 - ((((uint64_t)v65 << 2) + 15) & 0xfffffffffffffff0);
    if (v65 != 0) {
        v73 = (void *)v60->f0x150_64;
        v74 = 0;
        do {
            *(uint32_u *)(v72 + (v74 << 2)) = *(uint32_u *)v73;
            v74 = v74 + 1;
            v73 = ((char *)(v73)) + 12;
        } while (v65 != v74);
    }
    *(uint32_u *)&local_240[40] = *(uint32_u *)&local_240[40] + 1;
    v75 = *(uint64_u *)&local_118[16];
    v76 = *(uint64_u *)&local_188[16];
    v77 = a1->f0x88_64;
    v78 = *(uint64_u *)&local_240[48];
    local_208 = *(uint128_t *)v70;
    v79 = *(uint128_t *)v66;
    __unknown("unlifted vcvtph2ps",   v60->f0x22c_16,   &v80);
    local_1f8 = v79;
    *(uint64_u *)(v72 - 8) = v78;
    *(uint64_u *)(v72 - 16) = v72;
    *(uint64_u *)(v72 - 24) = v75;
    *(uint64_u *)(v72 - 32) = v76;
    *(uint64_u *)(v72 - 40) = v77;
    *(ptr_u *)(v72 - 48) = &local_208;
    *(uint32_u *)(v72 - 56) = v80;
    *(ptr_u *)(v72 - 64) = &local_1f8;
    *(uint64_u *)(v72 - 72) = __clobbered_r11;
    *(uint64_u *)(v72 - 80) = __clobbered_r10;
    *(uint32_u *)(v72 - 88) = v64;
    *(uint8_t *)(v72 - 96) = v67;
    sub_1401d4d90(v61, v71, v69, v68 ^ 1, __unset(stack_28), __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __noarg, __unset(stack_58), __unset(stack_60), __unset(stack_68), __noarg, __unset(stack_78));
    return;
}

struct class_1465a1bc0 *class_1465a1bc0::ctor_9(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_14508ab30_33 *v1;
    uint32_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (struct s_14508ab30_33 *)sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x24_32;
    this->f0x10_64 = ((uint64_t)v1->f0x38_32 << 4) + a2->f0x170_64;
    this->f0x18_32 = v2;
    return this;
}

void sub_14508aba0(struct s_14508af00_0 *a1)
{
    void *v1;
    uint128_t v2;

    sub_14508af00(a1);
    v1 = ((char *)((void *)a1)) + 276;
    v2 = *(uint128_u *)v1;
    *(uint128_u *)v1 = v_shuffle32x4(v2, v2, 1, 0, 3, 2);
    return;
}

struct class_1465a1bc0 *class_1465a1bc0::ctor_10(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_14508abd0_33 *v1;
    uint32_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (struct s_14508abd0_33 *)sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x24_32;
    this->f0x10_64 = ((uint64_t)v1->f0x38_32 << 2) + a2->f0x190_64;
    this->f0x18_32 = v2;
    return this;
}

struct class_14667c180 *class_14667c180::ctor_5(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_14508ac40_33 *v1;
    uint32_t v2;
    uint64_t v3;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c180_vtbl *)((void *)&g_14667c180));
    v1 = (struct s_14508ac40_33 *)sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x24_32;
    v3 = ((uint64_t)v1->f0x38_32 << 4) + a2->f0x180_64;
    this->f0x10_64 = v3;
    this->f0x30_64 = v3;
    this->f0x18_32 = v2;
    return this;
}

struct class_14667c180 *class_14667c180::ctor_6(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_14508acc0_33 *v1;
    uint32_t v2;
    uint64_t v3;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c180_vtbl *)((void *)&g_14667c180));
    v1 = (struct s_14508acc0_33 *)sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x24_32;
    v3 = ((uint64_t)v1->f0x38_32 << 4) + a2->f0x170_64;
    this->f0x10_64 = v3;
    this->f0x30_64 = v3;
    this->f0x18_32 = v2;
    return this;
}

void sub_14508ad40(struct s_14508ad40_0 *a1, struct s_144de9070_0 *a2, struct s_14508ad40_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;
    uint128_t local_58;

    v1 = a1->f0x10e_16;
    if (v1 == 0) {
        a3->f0x1b_8 = 0;
        return;
    }
    v2 = a1->f0x10c_16;
    if (v2 + ((uint64_t)v1 << 3) > a1->f0xa0_64) {
        a3->f0x1b_8 = 0;
        return;
    }
    v3 = v2 + a1->f0x98_64;
    if (((uint8_t)v3 & 3) != 0) {
        a3->f0x1b_8 = 0;
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        if ((uint8_t)sub_14508aee0(a1, (uint32_t)v4) == 0) {
            sub_1401d43a0(a1, &local_58, a2, (uint32_t)v4, ((uint64_t)(a3)));
            *(uint128_t *)(((uint32_t)(uint16_t)v5 << 4) + (a1->f0x12c_16 + a1->f0x98_64)) = local_58;
            v5 = (uint32_t)(v5 + 1);
        }
        if ((*(uint8_t *)(v3 + (v4 << 3) + 6) & 1) != 0) {
            a3->f0x1b_8 = a3->f0x1b_8 + 1;
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    a3->f0x1b_8 = 0;
    return;
}

void sub_14508ae10(struct s_14508ae10_0 *a1, struct s_144de9070_0 *a2, struct s_14508ae10_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    struct s_14508ae10_32 *v5;
    uint8_t local_48[16];

    v1 = a1->f0x10e_16;
    if (v1 == 0) {
        a3->f0x1b_8 = 0;
        return;
    }
    v2 = a1->f0x10c_16;
    if (v2 + ((uint64_t)v1 << 3) > a1->f0xa0_64) {
        a3->f0x1b_8 = 0;
        return;
    }
    v3 = v2 + a1->f0x98_64;
    if (((uint8_t)v3 & 3) != 0) {
        a3->f0x1b_8 = 0;
        return;
    }
    v4 = 0;
    do {
        if ((uint8_t)sub_14508aee0(a1, (uint32_t)v4) != 0) {
            sub_1401ce310(a1, local_48, a2, (uint32_t)v4, ((uint64_t)(a3)));
            v5 = (struct s_14508ae10_32 *)a1->f0xb0_64;
            sub_1401ce2b0(((void *)(v5->f0x230_64)), ((void *)(*(uint64_u *)(v5->f0x2f8_64 + 8))), *(uint32_u *)(v3 + (v4 << 3)), local_48);
        }
        if ((*(uint8_t *)(v3 + (v4 << 3) + 6) & 1) != 0) {
            a3->f0x1b_8 = a3->f0x1b_8 + 1;
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    a3->f0x1b_8 = 0;
    return;
}

int8_t sub_14508aee0(struct s_14508aee0_0 *a1, uint32_t a2)
{
    return *(uint32_u *)(a1->f0x10c_16 + a1->f0x98_64 + ((uint64_t)a2 << 3)) != 0;
}

void sub_14508af00(struct s_14508af00_0 *a1)
{
    uint16_t v1, v5, v9, v13, v17, v19, v20, v24;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v21, v22, v23, v25, v26, v27, v28,
        v32, v34, v35, v36;
    uint32_t v18, v29, v30, v31;
    uint8_t v33;

    v1 = a1->f0x116_16;
    if (v1 != 0) {
        v2 = a1->f0x114_16;
        if (((uint32_t)v1 << 5) + v2 > a1->f0xa0_64) {
            v3 = 0;
        } else {
            v4 = v2 + a1->f0x98_64;
            v3 = ((uint8_t)v4 & 0xf) == 0 ? v4 : 0;
        }
    } else {
        v3 = 0;
    }
    v5 = a1->f0x11a_16;
    if (v5 != 0) {
        v6 = a1->f0x118_16;
        if (((uint32_t)v5 << 5) + v6 > a1->f0xa0_64) {
            v7 = 0;
        } else {
            v8 = v6 + a1->f0x98_64;
            v7 = ((uint8_t)v8 & 0xf) == 0 ? v8 : 0;
        }
    } else {
        v7 = 0;
    }
    v9 = a1->f0x11e_16;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = a1->f0x11c_16;
        if (((uint32_t)v9 << 5) + v11 > a1->f0xa0_64) {
            v10 = 0;
        } else {
            v12 = v11 + a1->f0x98_64;
            v10 = ((uint8_t)v12 & 0xf) == 0 ? v12 : 0;
        }
    }
    v13 = a1->f0x122_16;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = a1->f0x120_16;
        if (((uint32_t)v13 << 5) + v15 > a1->f0xa0_64) {
            v14 = 0;
        } else {
            v16 = v15 + a1->f0x98_64;
            v14 = ((uint8_t)v16 & 0xf) == 0 ? v16 : 0;
        }
    }
    v17 = a1->f0x10a_16;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v19 = a1->f0x108_16;
        if (v19 + ((uint64_t)v17 << 2) > a1->f0xa0_64) {
            v18 = 0;
        } else {
            v18 = ((uint8_t)(v19 + a1->f0x98_32) & 3) == 0 ? (uint32_t)v17 : 0;
        }
    }
    v20 = a1->f0x112_16;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v22 = a1->f0x110_16;
        if (v22 + (uint64_t)v20 * 24 > a1->f0xa0_64) {
            v21 = 0;
        } else {
            v23 = v22 + a1->f0x98_64;
            v21 = ((uint8_t)v23 & 3) == 0 ? v23 : 0;
        }
    }
    v24 = a1->f0x126_16;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v26 = a1->f0x124_16;
        if (((uint32_t)v24 << 4) + v26 > a1->f0xa0_64) {
            v25 = 0;
        } else {
            v27 = v26 + a1->f0x98_64;
            v25 = ((uint8_t)v27 & 0xf) == 0 ? v27 : 0;
        }
    }
    if (v18 == 0) {
        return;
    }
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    do {
        v32 = *(uint64_u *)(a1->f0x80_64 + 480) + v28;
        v33 = *(uint8_t *)v32;
        if (v33 != 3 && v33 != 1) {
            if (v33 == 2) {
                v34 = (uint64_t)v31 << 5;
                sub_1401ce7c0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, 5, ((void *)(v21 + (uint64_t)v29 * 24)), 5, v34 + v3, v7 + v34, *(uint32_u *)(v32 + 8));
                v29 = v29 + 5;
                v31 = v31 + 5;
            }
        } else {
            v35 = v30;
            v36 = v35 << 5;
            sub_14508b220(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, 1, ((void *)(v21 + (uint64_t)v29 * 24)), 0, (v35 << 4) + v25, v36 + v10, v14 + v36, *(uint32_u *)(v32 + 8), 0);
            v29 = v29 + 1;
            v30 = v30 + 1;
        }
        v28 = v28 + 80;
    } while ((uint64_t)(v18 << 4) * 5 != v28);
    return;
}

void sub_14508b220(struct s_1401ce460_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_28;

    v1 = a9;
    v2 = a8;
    v3 = a10;
    local_28 = ((uint128_t)a7 << 64) | a6;
    sub_1401ce460(a1, a2, (uint32_t)a3, a4, ((uint64_t)(&a5)), 0, __unset(stack_38), __unset(stack_40), v2, v1, v3);
    return;
}

void sub_14508b280(struct s_14508b280_0 *a1, uint64_t a2, struct s_144de9070_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v77, v89;
    uint128_t v2, v3, v4, v5, v28, v29, v30, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v74, v75, v80, v86,
        v87, v88, v90, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v143, v147, v148, v149, v150, v151, v155, v156, v157, v158, v159, v160, v161, v162, v166, v167,
        v168, v169, v170, v171, v172;
    uint8_t v6, v8, v9, v12, v15, v17, v19, v20, v41;
    struct s_14508b280_32 *v7, *v27, *v31, *v35, *v76, *v84, *v85;
    uint32_t v10, v26, v36, v37, v83;
    uint64_t v11, v13, v14, v16, v18, v22, v23, v24, v39, v42, v43, v44, v71, v78, v79, v139, v140, v141,
        v144, v145, v146, v153, v164;
    uint16_t v21, v40, v92, v142;
    void *v25, *v32, *v33, *v34, *v38, *v72, *v81, *v82, *v152, *v154, *v163, *v165;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[56];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[82];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = as_f32(a8);
    v2 = a1->f0x132_16;
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    if (as_f32((uint32_t)v3) > 0.0f) {
        __unknown("unlifted vcvtph2ps",   v2,   &v4);
        __unknown("unlifted vcvtps2ph",   f32_max_x86(0.0f, as_f32((uint32_t)v4) - v1),   &v5);
        a1->f0x132_16 = v5;
    }
    v6 = a1->f0x134_8;
    if ((v6 & 4) == 0) {
        return;
    }
    v7 = (struct s_14508b280_32 *)a1->f0xb0_64;
    v8 = (uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(v7->f0x2f8_64)), a1->f0xb8_32);
    v9 = v6 & 2;
    if (((v9 == 0) | (v8 ^ 1)) == 0) {
        sub_1412a0060(v7);
        v10 = a1->f0xb8_32;
        if (v10 != 0) {
            sub_1410770d0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), v10);
            a1->f0xb8_32 = 0;
        }
        sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0xb0_64)));
    } else if (v8 == 0) {
        v11 = a1->f0x90_64;
        *(uint64_u *)local_120 = a2;
        *(uint64_u *)&local_120[8] = v11;
        *(v256_u *)&local_120[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[48] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[80] = 0;
        if (v9 != 0) {
            v12 = 0;
            goto L_b6;
        }
        sub_1401d4770(a1, a3, ((struct s_1401d4770_2 *)(local_120)));
        a1->f0x134_8 = a1->f0x134_8 | 8;
        v12 = 1;
        goto L_b6;
    }
    v13 = a1->f0x90_64;
    *(uint64_u *)local_120 = a2;
    *(uint64_u *)&local_120[8] = v13;
    *(v256_u *)&local_120[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[48] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[80] = 0;
    v12 = 0;
L_b6:
    v14 = sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), a1->f0xb8_32);
    if ((uint8_t)v14 == 0) {
        return;
    }
    v15 = a1->f0x134_8;
    v16 = (v14 & 0xffffffffffffff00) | v15;
    v17 = v15 & 0x10;
    if (((v17 == 0) | v12) == 0) {
        ((void (*)(FD_ANYARGS))sub_1401d5b00)(a1, a3, local_120,   &v18);
        v19 = a1->f0x134_8;
        v16 = (v18 & 0xffffffffffffff00) | v19;
        v20 = v19 & 0x10;
    } else {
        v20 = v17;
    }
    if ((~v12 & (v20 == 0)) == 0) {
        v21 = a1->f0x10e_16;
        if (v21 != 0) {
            v22 = a1->f0x10c_16;
            if (v22 + ((uint64_t)v21 << 3) <= a1->f0xa0_64) {
                v23 = v22 + a1->f0x98_64;
                if (((uint8_t)v23 & 3) == 0) {
                    v24 = 0;
                    do {
                        v25 = (void *)(v23 + (v24 << 3));
                        v26 = *(uint32_u *)v25;
                        if (v26 != 0) {
                            v27 = (struct s_14508b280_32 *)a1->f0xb0_64;
                            sub_1401ce240(((void *)(v27->f0x230_64)), ((void *)(*(uint64_u *)(v27->f0x2f8_64 + 8))), local_188, v26);
                            v28 = *(uint32_u *)local_188;
                            v29 = *(uint32_u *)&local_188[4];
                            v30 = *(uint32_u *)&local_188[8];
                            *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48))));
                            v31 = (struct s_14508b280_32 *)a1->f0xb0_64;
                            local_198 = *(uint128_t *)local_188;
                            ((void (*)(FD_ANYARGS))sub_1401ce810)(v31->f0x230_64, *(uint64_u *)(v31->f0x2f8_64 + 8), *(uint32_u *)v25, &local_198,   &v16);
                        }
                        v24 = v24 + 1;
                    } while (v21 != v24);
                    v16 = (v16 & 0xffffffffffffff00) | a1->f0x134_8;
                }
            }
        }
    }
    v32 = (void *)a7;
    v33 = (void *)a6;
    v34 = (void *)a5;
    a1->f0x134_8 = (uint8_t)v16 & 0xef;
    if ((v12 | ((*(uint8_t *)(a1->f0x80_64 + 36) & 1) == 0)) == 0) {
        sub_14508da60(a1, a3, ((struct s_14508da60_2 *)(local_120)));
    }
    local_1b8 = *(uint128_t *)v32;
    local_1a8 = *(uint128_t *)v33;
    sub_14508c530(((struct s_14508c530_0 *)(a1)), a4, v34, &local_1a8, ((uint64_t)(&local_1b8)), v1);
    sub_14508c010(a1, a3, ((struct s_140118050_0 *)(((char *)((void *)a1)) + 32)));
    v35 = (struct s_14508b280_32 *)a1->f0xb0_64;
    if (v1 > 1e-7f && (a1->f0x134_8 & 8) != 0) {
        v36 = a1->f0xb8_32;
        v37 = *(uint32_u *)(((char *)(sub_144f70230(((void *)(v35->f0x108_64)), ((void *)(*(uint64_u *)(v35->f0x2f8_64 + 8))), v36))) + 36);
        ((struct class_14667c180 *)((struct class_14667c180 *)local_188))->ctor(v35, v36);
        *(uint32_u *)&local_188[40] = *(uint32_u *)&local_188[40] + 1;
        v38 = *(ptr_u *)&local_188[48];
        __chkstk();
        v39 = (uint64_t)&local_1b8 - ((uint64_t)v37 << 4);
        v40 = a1->f0x10e_16;
        v41 = 1;
        if (v40 == 0) {
            v42 = 0;
            v43 = 0;
        } else {
            v44 = a1->f0x10c_16;
            if (v44 + ((uint64_t)v40 << 3) > a1->f0xa0_64) {
                v42 = 0;
                v43 = 0;
            } else {
                v42 = v44 + a1->f0x98_64;
                if (((uint8_t)v42 & 3) != 0) {
                    v42 = 0;
                    v43 = 0;
                } else {
                    v45 = *(uint128_t *)&a1->f0x20_32;
                    v46 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v47 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                    v49 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
                    v50 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                    v51 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
                    v52 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                    v53 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                    v54 = v_fmuladd32x4(v_fneg32x4(v51), v50, v_fmul32x4(v48, v49));
                    v55 = v_fmuladd32x4(v_fneg32x4(v48), v53, v_fmul32x4(v52, v50));
                    v56 = v_fmuladd32x4(v_fneg32x4(v52), v49, v_fmul32x4(v53, v51));
                    v57 = (uint128_t)as_u32(1.0f / v1);
                    v58 = v_shuffle32x4(v_fmul32x4(v54, v47), 0, 0, 1, 2, 7);
                    v59 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
                    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = rcpps(v61);
                    v63 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62);
                    v64 = v_shuffle32x4(v56, v54, 0, 4, 1, 5);
                    v65 = a1->f0x58_32;
                    v66 = a1->f0x54_32;
                    v67 = v_fmul32x4(v_shuffle32x4(v64, v59, 0, 4, 1, 5), v63);
                    v68 = v_fmul32x4(v_shuffle32x4(v64, v59, 2, 6, 3, 7), v63);
                    v69 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v56, v54, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5), v63);
                    v70 = a1->f0x50_32;
                    v71 = 0;
                    do {
                        v72 = ((char *)(v38)) + v71;
                        v73 = *(uint32_u *)v72;
                        v74 = *(uint32_u *)(((char *)(v72)) + 4);
                        v75 = *(uint32_u *)(((char *)(v72)) + 8);
                        *(uint128_t *)(v39 + v71) = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v69, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v67, v_shuffle32x4(v70, v70, 0, 0, 0, 0)))))))), *(uint128_u *)v72), v_shuffle32x4(v57, v57, 0, 0, 0, 0));
                        v71 = v71 + 16;
                    } while ((uint32_t)v40 << 4 != v71);
                    v41 = 0;
                    v43 = v40;
                }
            }
        }
        sub_1401cf010(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, ((void *)(v39)), v37);
        a1->f0x134_8 = a1->f0x134_8 & 0xf7;
        v76 = (struct s_14508b280_32 *)a1->f0xb0_64;
        v77 = (float)(v76->f0x50_f64 - v76->f0x58_f64);
        if (v77 > 1e-6f) {
            if (v41 == 0) {
                v78 = 0;
                do {
                    v79 = v78 << 1;
                    v80 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), *(uint128_u *)(v39 + v79));
                    v81 = ((char *)(v38)) + v79;
                    *(uint128_t *)v81 = v_fsub32x4(*(uint128_t *)v81, v80);
                    v82 = (void *)(v42 + v78);
                    v83 = *(uint32_u *)v82;
                    if (v83 != 0) {
                        v84 = (struct s_14508b280_32 *)a1->f0xb0_64;
                        sub_1401ce240(((void *)(v84->f0x230_64)), ((void *)(*(uint64_u *)(v84->f0x2f8_64 + 8))), &local_148, v83);
                        v85 = (struct s_14508b280_32 *)a1->f0xb0_64;
                        local_138 = v_fsub32x4(local_148, v80);
                        sub_1401ce810(((void *)(v85->f0x230_64)), ((void *)(*(uint64_u *)(v85->f0x2f8_64 + 8))), *(uint32_u *)v82, &local_138);
                    }
                    v78 = v78 + 8;
                    v43 = v43 - 1;
                } while (v43 != 0);
            }
            v86 = *(uint128_t *)&a1->f0x20_32;
            v87 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v88 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v89 = v77 / v1;
            v90 = a1->f0x48_32;
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = a1->f0x116_16;
            v93 = v_shuffle32x4(v88, v_shuffle32x4(v86, v87, 0, 5, 2, 3), 4, 5, 2, 3);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 6), v_shuffle32x4(v93, v93, 1, 2, 4, 5));
            v95 = v_fadd32x4(v94, v_shuffle32x4(v93, v93, 0, 1, 6, 4));
            v96 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v93, v94), v95, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v97 = rsqrtps(v96);
            v98 = v_shuffle32x4(v_shuffle32x4(v87, v88, 4, 5, 2, 3), v86, 2, 0, 5, 4);
            v99 = v_shuffle32x4(v_shuffle32x4(v86, v87, 4, 5, 2, 3), v88, 0, 5, 2, 3);
            v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
            v101 = v_fadd32x4(v98, v100);
            v102 = v_fsub32x4(v98, v100);
            v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v104 = v_shuffle32x4(v101, v102, 4, 1, 2, 3);
            v105 = v_shuffle32x4(v101, v102, 0, 5, 2, 3);
            v106 = (uint32_t)v103;
            v107 = a1->f0x20_32;
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            v109 = a1->f0x34_32;
            v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
            v111 = (uint32_t)v_fcmp_olt32x4(0, v95);
            v112 = v_select32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v_shuffle32x4(v102, v96, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v110, v91) & v_fcmp_olt32x4(v108, v91), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v101, v102, 1, 0, 6, 6), v96, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v108, v110), v_fmul32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v105, v105, 1, 2), v96, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v104, v104, 0, 2, 5, 4), v96, 4, 1, 2, 3), v_shuffle32x4(v106, v106, 0, 0, 0, 0)))));
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = rsqrtps(v115);
            v117 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v118 = v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118);
            v120 = rsqrtps(v119);
            v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119);
            v122 = v_fmul32x4(v117, v117);
            v123 = v_fmuladd32x4(v_fmul32x4(v122, v122), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v124 = (uint128_t)as_u32(v89 + v89);
            v125 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_select32x4(v117, v_fmuladd32x4(v_fneg32x4(v123), v121, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v123, v121)));
            v126 = v_fmul32x4(v125, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v127 = (v126 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v128 = v_ftosi_rtz32x4(v_fadd32x4(v126, v127));
            v129 = v_sitof32x4(v128);
            v130 = v_fmuladd32x4(v129, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v125, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v131 = v_fmul32x4(v130, v130);
            v132 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v133 = v128 & u128(0x100000001, 0x100000001);
            v134 = v_fmuladd32x4(v_fmul32x4(v130, v131), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
            v135 = v_select32x4(v_eq32x4(v133, 0), v134, v132);
            v136 = v_select32x4(v_sub32x4(0, v133), v134, v132);
            v137 = v_fmul32x4(v_select32x4(v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v115) & v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116)));
            v138 = v_select32x4(v_eq32x4(v_sub32x4(v128, v_eq32x4(v127, v127)) & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (v92 != 0) {
                v139 = a1->f0x114_16;
                if (((uint32_t)v92 << 5) + v139 > a1->f0xa0_64) {
                    v140 = 0;
                } else {
                    v141 = v139 + a1->f0x98_64;
                    v140 = ((uint8_t)v141 & 0xf) == 0 ? v141 : 0;
                }
            } else {
                v140 = 0;
            }
            v142 = a1->f0x11e_16;
            v143 = v_shuffle32x4(v137, v138, 0, 1, 2, 7);
            if (v142 == 0) {
                v144 = 0;
            } else {
                v145 = a1->f0x11c_16;
                if (((uint32_t)v142 << 5) + v145 > a1->f0xa0_64) {
                    v144 = 0;
                } else {
                    v146 = v145 + a1->f0x98_64;
                    v144 = ((uint8_t)v146 & 0xf) == 0 ? v146 : 0;
                }
            }
            v147 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0), *(uint128_u *)&a1->f0x50_32);
            v148 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
            v149 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
            v150 = v_shuffle32x4(v138, v138, 3, 3, 7, 7);
            if (a1->f0xbc_32 != 0) {
                v151 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
                v152 = (void *)(v140 + 16);
                v153 = 0;
                do {
                    v154 = ((char *)(v152)) - 16;
                    v155 = *(uint128_t *)v154;
                    v156 = *(uint128_t *)v152;
                    v153 = v153 + 1;
                    v157 = v_fmuladd32x4(v151, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v148));
                    v158 = v_fadd32x4(v157, v157);
                    *(uint128_t *)v154 = v_fmuladd32x4(v151, v_shuffle32x4(v158, v158, 1, 2, 4, 7), v_fmuladd32x4(v148, v_shuffle32x4(v158, v158, 2, 0, 5, 7), v_fmuladd32x4(v150, v158, v_fadd32x4(v155, v147))));
                    v159 = v_fmuladd32x4(v151, v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v148));
                    v160 = v_fadd32x4(v159, v159);
                    *(uint128_t *)v152 = v_fmuladd32x4(v151, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmuladd32x4(v148, v_shuffle32x4(v160, v160, 2, 0, 5, 7), v_fmuladd32x4(v150, v160, v156)));
                    v152 = ((char *)(v152)) + 32;
                } while (v153 < a1->f0xbc_32);
            }
            if (a1->f0xc0_32 != 0) {
                v161 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
                v162 = (uint32_t)v137;
                v163 = (void *)(v144 + 16);
                v164 = 0;
                for (;;) {
                    v165 = ((char *)(v163)) - 16;
                    v166 = *(uint128_t *)v165;
                    v167 = *(uint128_t *)v163;
                    v164 = v164 + 1;
                    v168 = v_fmuladd32x4(v161, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), v148));
                    v169 = v_fadd32x4(v168, v168);
                    *(uint128_t *)v165 = v_fmuladd32x4(v161, v_shuffle32x4(v169, v169, 1, 2, 4, 7), v_fmuladd32x4(v148, v_shuffle32x4(v169, v169, 2, 0, 5, 7), v_fmuladd32x4(v150, v169, v_fadd32x4(v166, v147))));
                    v170 = v167 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v171 = v_shuffle32x4(v170, v167, 0, 5, 2, 7);
                    v172 = v_shuffle32x4(v170, v167, 4, 1, 2, 7);
                    *(uint128_t *)v163 = v_fmuladd32x4(v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_shuffle32x4(v172, v172, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_shuffle64x2(v167, v170, 1, 2), v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v171, v171, 3, 2, 5, 4), v_fmul32x4(v167, v150))));
                    if (v164 >= a1->f0xc0_32) break;
                    v163 = ((char *)(v163)) + 32;
                }
            }
        }
        v35 = (struct s_14508b280_32 *)a1->f0xb0_64;
    }
    a1->f0xa8_64 = v35->f0x58_64;
    sub_14508bf80(a1);
    return;
}

uint64_t sub_14508bf20(struct s_14508bf30_0 *a1, uint32_t a2)
{
    return sub_14508bf30(a1, a2);
}

uint64_t sub_14508bf30(struct s_14508bf30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2 & 0xf;
    if (v1 != 0) {
        v2 = a2 >> 16;
        if (v2 < a1->f0x4_32) {
            v3 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3));
            if (v1 == (v3 & 0xf)) {
                v4 = (a2 >> 4) & 0xfff;
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == v3 >> 4);
            }
        }
    }
    return 0;
}

void sub_14508bf80(struct s_14508bf80_0 *a1)
{
    struct s_14508bf80_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7;

    v1 = (struct s_14508bf80_32 *)a1->f0xb0_64;
    v2 = sub_14508c000(((void *)(v1->f0x108_64)), ((void *)(*(uint64_u *)(v1->f0x2f8_64 + 8))), a1->f0xb8_32);
    *(uint128_t *)a1 = *(uint128_t *)(v2 + 208);
    v3 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v3 = *(uint128_t *)(v2 + 224);
    v4 = *(uint128_t *)a1;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x80_64 + 558),   &v5);
    v6 = (uint32_t)v5;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fsub32x4(v4, v7);
    *(uint128_t *)v3 = v_fadd32x4(v7, *(uint128_u *)v3);
    return;
}

uint64_t sub_14508c000(void *a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_144f70230(a1, a2, a3)));
}

void sub_14508c010(struct s_14508c010_0 *a1, void *a2, struct s_14508c010_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7, v9, v11, v12, v13, v38, v39, v40, v43, v44, v45, v48, v49, v50, v53, v54, v55, v61,
        v62, v73, v74;
    uint16_t v6, v10, v23, v42, v46, v51;
    void *v8, *v41, *v63, *v67, *v75, *v79;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v47, v52, v56, v57, v58, v59, v60, v64, v65, v66, v68, v69, v70, v71,
        v72, v76, v77, v78, v80, v81, v82, v83;

    v1 = a1->f0xbc_32;
    v2 = a1->f0xc0_32;
    if ((v1 & v2) == -1) {
        sub_1401d4520(a1);
        v3 = a1->f0xc0_32;
        v4 = a1->f0xbc_32;
        v5 = 1;
    } else {
        v3 = v2;
        v4 = v1;
        v5 = 0;
    }
    if ((v3 | v4) == 0) {
        return;
    }
    v6 = a1->f0x11a_16;
    if (v6 != 0) {
        v7 = a1->f0x118_16;
        if (((uint32_t)v6 << 5) + v7 > a1->f0xa0_64) {
            v8 = NULL;
        } else {
            v9 = v7 + a1->f0x98_64;
            v8 = (void *)(((uint8_t)v9 & 0xf) == 0 ? v9 : 0);
        }
    } else {
        v8 = NULL;
    }
    v10 = a1->f0x122_16;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = a1->f0x120_16;
        if (((uint32_t)v10 << 5) + v12 > a1->f0xa0_64) {
            v11 = 0;
        } else {
            v13 = v12 + a1->f0x98_64;
            v11 = ((uint8_t)v13 & 0xf) == 0 ? v13 : 0;
        }
    }
    sub_1401ce870(a1, ((uint64_t)(a2)), v8, v11);
    v14 = *(uint128_t *)a3;
    v15 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v16 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v17 = a3->f0x0_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a3->f0x14_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = a3->f0x28_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a1->f0x116_16;
    v24 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
    v30 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v32 = v_fadd32x4(v29, v31);
    v33 = v_fsub32x4(v29, v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
    v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
    v37 = (uint32_t)v34;
    if (v23 != 0) {
        v38 = a1->f0x114_16;
        if (((uint32_t)v23 << 5) + v38 > a1->f0xa0_64) {
            v39 = 0;
        } else {
            v40 = v38 + a1->f0x98_64;
            v39 = ((uint8_t)v40 & 0xf) == 0 ? v40 : 0;
        }
    } else {
        v39 = 0;
    }
    v41 = ((char *)((void *)a1)) + (v5 << 2);
    v42 = *(uint16_u *)(((char *)(v41)) + 278);
    if (v42 != 0) {
        v43 = *(uint16_u *)(((char *)(v41)) + 276);
        if (((uint32_t)v42 << 5) + v43 > a1->f0xa0_64) {
            v44 = 0;
        } else {
            v45 = v43 + a1->f0x98_64;
            v44 = ((uint8_t)v45 & 0xf) == 0 ? v45 : 0;
        }
    } else {
        v44 = 0;
    }
    v46 = a1->f0x11e_16;
    v47 = (uint32_t)v_fcmp_olt32x4(0, v26);
    if (v46 == 0) {
        v48 = 0;
    } else {
        v49 = a1->f0x11c_16;
        if (((uint32_t)v46 << 5) + v49 > a1->f0xa0_64) {
            v48 = 0;
        } else {
            v50 = v49 + a1->f0x98_64;
            v48 = ((uint8_t)v50 & 0xf) == 0 ? v50 : 0;
        }
    }
    v51 = *(uint16_u *)(((char *)(v41)) + 286);
    v52 = v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v18, v22) & v_fcmp_olt32x4(v20, v22), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    if (v51 == 0) {
        v53 = 0;
    } else {
        v54 = *(uint16_u *)(((char *)(v41)) + 284);
        if (((uint32_t)v51 << 5) + v54 > a1->f0xa0_64) {
            v53 = 0;
        } else {
            v55 = v54 + a1->f0x98_64;
            v53 = ((uint8_t)v55 & 0xf) == 0 ? v55 : 0;
        }
    }
    v56 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v57 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v58 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    v59 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
    if (a1->f0xbc_32 != 0) {
        v60 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        v61 = 16;
        v62 = 0;
        for (;;) {
            v63 = (void *)(v44 + v61);
            v64 = *(uint128_t *)(((char *)(v63)) - 16);
            v62 = v62 + 1;
            v65 = v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v57));
            v66 = v_fadd32x4(v65, v65);
            v67 = (void *)(v39 + v61);
            *(uint128_t *)(((char *)(v67)) - 16) = v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmuladd32x4(v57, v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmuladd32x4(v59, v66, v_fadd32x4(v64, v56))));
            v68 = *(uint128_t *)v63;
            v69 = v_fmuladd32x4(v60, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v57));
            v70 = v_fadd32x4(v69, v69);
            *(uint128_t *)v67 = v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmuladd32x4(v57, v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmuladd32x4(v59, v70, v68)));
            if (v62 >= a1->f0xbc_32) break;
            v61 = v61 + 32;
        }
    }
    if (a1->f0xc0_32 != 0) {
        v71 = (uint32_t)v52;
        v72 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        v73 = 16;
        v74 = 0;
        do {
            v75 = (void *)(v53 + v73);
            v76 = *(uint128_t *)(((char *)(v75)) - 16);
            v74 = v74 + 1;
            v77 = v_fmuladd32x4(v72, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v57));
            v78 = v_fadd32x4(v77, v77);
            v79 = (void *)(v48 + v73);
            *(uint128_t *)(((char *)(v79)) - 16) = v_fmuladd32x4(v72, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmuladd32x4(v57, v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_fmuladd32x4(v59, v78, v_fadd32x4(v76, v56))));
            v80 = *(uint128_t *)v75;
            v81 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
            v82 = v_shuffle32x4(v81, v80, 0, 5, 2, 7);
            v83 = v_shuffle32x4(v81, v80, 4, 1, 2, 7);
            *(uint128_t *)v79 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v83, v83, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v80, v81, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v80, v59))));
            v73 = v73 + 32;
        } while (v74 < a1->f0xc0_32);
    }
    return;
}

void sub_14508c530(struct s_14508c530_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm2;
    void *v1, *v9, *v25, *v87, *v165, *v183, *v187, *v188, *v189, *v283, *v296;
    uint128_t v2, v3, v4, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v184, v185, v186, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v286, v287, v288, v297, v298, v299;
    float v6, v92;
    v256_t v8;
    uint16_t v163, v164, v254, v291;
    uint64_t v182, v255, v256, v282, v292, v293, v294, v295;
    uint32_t v284;
    struct s_14508c530_32 *v285, *v289, *v290;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[192];
    uint128_t local_e8;

    v1 = (void *)a1->f0x80_64;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint128_t *)(((char *)(a2)) + 32);
    v5 = *(uint128_t *)(((char *)(a2)) + 48);
    v6 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v1)) + 569) * 0.003921569f;
    if ((*(uint8_t *)(((char *)(v1)) + 36) & 0x40) != 0) {
        v7 = insert128(xmm2, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v1)) + 570) * 0.003921569f), 0, 32);
        v8 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&a1->f0x20_32 = *(v256_u *)a3;
        *(uint128_t *)local_218 = v7;
        v9 = ((char *)((void *)a1)) + 64;
        *(v256_u *)v9 = v8;
        if (!(1.0f > v6) && !(1.0f > *(float_u *)local_218)) goto L_b2;
        v10 = a6;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint128_t *)a5;
        local_1b8 = u128(0x8000000080000000, 0x8000000080000000);
        local_1d8 = v11;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
        local_1e8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v17, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0));
        v18 = v_fmul32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v17, v15));
        v19 = v_fmul32x4(v18, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        local_1c8 = u128(0x100000001, 0x100000001);
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = ((char *)((void *)a1)) + 48;
        v26 = *(uint128_t *)v25;
        v27 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v28 = v20 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v27, v24);
        v30 = v_select32x4(v_sub32x4(0, v28), v27, v24);
        v31 = *(uint128_t *)&a1->f0x20_32;
        local_1f8 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = *(uint128_t *)v9;
        v33 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_shuffle32x4(v32, v_shuffle32x4(v31, v26, 0, 5, 2, 3), 4, 5, 2, 3);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
        v36 = v_fadd32x4(v35, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
        v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v34, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(v_shuffle32x4(v26, v32, 4, 5, 2, 3), v31, 2, 0, 5, 4);
        v40 = v_shuffle32x4(v_shuffle32x4(v31, v26, 4, 5, 2, 3), v32, 0, 5, 2, 3);
        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
        v42 = v_fadd32x4(v39, v41);
        v43 = v_fsub32x4(v39, v41);
        v44 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v37, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
        v45 = a1->f0x34_32;
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
        v48 = (uint32_t)v44;
        v49 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
        v50 = a1->f0x20_32;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = a1->f0x48_32;
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = local_1b8;
        v55 = v_shuffle32x4(v_fmul32x4(local_1f8, local_1e8), v33, 0, 1, 2, 7);
        *(uint128_t *)&local_1a8[128] = v55;
        v56 = (uint32_t)v_fcmp_olt32x4(0, v36);
        v57 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v37, 0, 1, 2, 7), v_shuffle32x4(v44, v44, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v51, v53) & v_fcmp_olt32x4(v46, v53), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v46), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v37, 0, 5, 2, 3), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
        v58 = v55 ^ v54;
        v59 = v_shuffle32x4(v58, v33, 0, 1, 2, 7);
        local_208 = v58;
        v60 = (uint32_t)v57;
        v61 = v54 ^ v59;
        v62 = v_shuffle32x4(v61, v59, 0, 5, 2, 7);
        v63 = v_shuffle32x4(v61, v59, 4, 1, 2, 7);
        v64 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle64x2(v59, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v59))));
        v65 = v_fmul32x4(v64, u128(0x3f80000000000000, 0x0));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), 0), v54 ^ v64, v64);
        v68 = v_fmul32x4(v67, u128(0x3f80000000000000, 0x0));
        local_1e8 = v67;
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v72 = rsqrtps(v71);
        v73 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71);
        v74 = rcpps(v70);
        local_1f8 = v73;
        v75 = v_fmul32x4(v73, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74));
        v76 = rcpps(v75);
        *(uint64_u *)&local_1a8[160] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1a8[168] = 0x7fffffff7fffffff;
        v77 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v78 = v_select32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), v75);
        *(uint64_u *)&local_1a8[144] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_1a8[152] = 0x3fc90fdb3fc90fdb;
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmul32x4(v79, v79);
        v81 = v73 ^ v54;
        *(uint128_t *)&local_1a8[176] = v81;
        v82 = v_fmuladd32x4(v_fmul32x4(v78, v_fmul32x4(v80, v80)), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v78, v79), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v78, v77 & ((v54 & v75) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v83 = v54 ^ v70;
        v84 = *(uint32_u *)local_218;
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = v_select32x4(v_fcmp_oeq32x4(v83, v70), v_select32x4(v_fcmp_olt32x4(v81, v73), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v70, v83), v_fadd32x4(v82, v_select32x4(v_fcmp_olt32x4(v73, v81), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v82));
        v87 = ((char *)((void *)a1)) + 80;
        v88 = *(uint128_t *)v87;
        v89 = v_fmul32x4(v54 ^ local_1d8, *(uint128_u *)a4);
        *(uint128_t *)&local_1a8[96] = v86;
        *(uint128_t *)&local_1a8[112] = v85;
        v90 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        v91 = v_fmuladd32x4(v90, v_fsub32x4(v88, v89), v_fmul32x4(v89, v85));
        v92 = 1.0f - v6;
        *(uint128_t *)&local_1a8[64] = insert128(0x3f800000, as_u32(v92), 0, 32);
        v93 = v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0);
        *(uint128_t *)&local_1a8[80] = v93;
        v94 = v_fmul32x4(v86, v_shuffle32x4(v93, v90, 0, 4, 1, 5));
        v95 = v_fround_rne32x4(v_fmul32x4(v94, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v96 = v_fmuladd32x4(v95, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v94);
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = *(uint128_t *)&local_1a8[128];
        local_1d8 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v95) & local_1c8, 0), v_fmul32x4(v98, v96), v_fmuladd32x4(v_fneg32x4(v96), v98, u128(0x8000000080000000, 0x8000000080000000)));
        v100 = v_fmul32x4(v99, u128(0x3f80000000000000, 0x0));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), 0), local_208, v99);
        local_208 = v102;
        v103 = v_fmul32x4(v102, u128(0x3f80000000000000, 0x0));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v105), v105, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v107 = rsqrtps(v106);
        v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106);
        v109 = rcpps(v105);
        v110 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v105, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109), v108);
        v111 = rcpps(v110);
        v112 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v110 & *(uint128_u *)&local_1a8[160]);
        v113 = v_select32x4(v112, v_fmuladd32x4(v_fmuladd32x4(v110, v111, u128(0xbf800000bf800000, 0xbf800000bf800000)), v111, v_fneg32x4(v111)), v110);
        v114 = v_fmul32x4(v113, v113);
        v115 = v_fmul32x4(v114, v114);
        v116 = v54 ^ v108;
        v117 = v_fmuladd32x4(v_fmul32x4(v113, v_fmul32x4(v115, v115)), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v113, ((v110 & v54) | *(uint128_u *)&local_1a8[144]) & v112)));
        v118 = v105 ^ v54;
        v119 = (uint128_t)as_u32(1.0f - *(float_u *)local_218);
        v120 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v105, v118), v_select32x4(v_fcmp_olt32x4(v116, v108), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v105, v118), v_fadd32x4(v117, v_select32x4(v_fcmp_olt32x4(v108, v116), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v117)), v_shuffle32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)&local_1a8[112], 0, 4, 1, 5));
        v121 = v_fround_rne32x4(v_fmul32x4(v120, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v122 = v_fmuladd32x4(v121, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v120);
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = rcpps(v108);
        v126 = local_1f8;
        v127 = rcpps(v126);
        v128 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v121) & local_1c8, 0), v_fmul32x4(v124, v122), v_fmuladd32x4(v_fneg32x4(v122), v124, u128(0x8000000080000000, 0x8000000080000000))));
        v129 = (uint32_t)v128;
        v130 = v_fmuladd32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), local_208, v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v129, v129, 0, 0, 0, 0)));
        v131 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127);
        v132 = v_fmul32x4(v131, local_1d8);
        local_208 = v131;
        v133 = (uint32_t)v132;
        v134 = v_fmuladd32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), local_1e8, v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v133, v133, 0, 0, 0, 0)));
        v135 = v_fmul32x4(v134, v134);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = rsqrtps(v137);
        v139 = v_select32x4(v_fcmp_oeq32x4(v126, *(uint128_u *)&local_1a8[176]), u128(0x3f80000000000000, 0x0), v_fmul32x4(v134, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138)));
        v140 = v_fmul32x4(v130, v130);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = rsqrtps(v142);
        v144 = (uint32_t)v139;
        v145 = local_1b8;
        v146 = v_select32x4(v_fcmp_oeq32x4(v116, v108), u128(0x3f80000000000000, 0x0), v_fmul32x4(v130, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143)));
        v147 = v146 ^ v145;
        v148 = v_shuffle32x4(v147, v146, 0, 5, 2, 7);
        v149 = v_shuffle32x4(v147, v146, 4, 1, 2, 7);
        v150 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_shuffle32x4(v149, v149, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_shuffle64x2(v146, v147, 1, 2), v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 3, 2, 5, 4), v_fmul32x4(v146, v_shuffle32x4(v139, v139, 3, 3, 7, 7)))));
        v151 = v_fadd32x4(v150, v150);
        v152 = v_shuffle32x4(v150, v150, 3, 3, 7, 7);
        v153 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
        v154 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
        v155 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
        v156 = v_fmuladd32x4(v154, v151, v_fmul32x4(v155, v152));
        v157 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
        v158 = v_fmuladd32x4(v_fneg32x4(v152), v157, v_fmul32x4(v153, v151));
        v159 = v_fmuladd32x4(v_fneg32x4(v157), v154, v_fneg32x4(v_fmuladd32x4(v153, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v160 = v_shuffle32x4(v159, v_shuffle32x4(v156, v158, 0, 5, 2, 3), 4, 5, 2, 3);
        v161 = v_shuffle32x4(v158, v_shuffle32x4(v159, v156, 0, 5, 2, 3), 4, 5, 2, 3);
        v162 = v_shuffle32x4(v156, v_shuffle32x4(v158, v159, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a1->f0x20_32 = v161;
        *(uint128_t *)v25 = v162;
        *(uint128_t *)v9 = v160;
        *(uint128_t *)v87 = v91;
        if (1.0f > v6) {
            if (as_f32((uint32_t)*(uint128_t *)local_218) > 0.0f) {
                ((struct class_14667c180 *)((struct class_14667c180 *)local_1a8))->ctor_6(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
                *(uint32_u *)&local_1a8[40] = *(uint32_u *)&local_1a8[40] + 1;
                v163 = a1->f0x10e_16;
                if (v163 != 0) {
                    v164 = a1->f0x10c_16;
                    if (v164 + ((uint64_t)v163 << 3) <= a1->f0xa0_64 && ((uint8_t)(v164 + a1->f0x98_32) & 3) == 0) {
                        v165 = *(ptr_u *)&local_1a8[48];
                        v166 = (uint128_t)as_u32(1.0f - *(float_u *)&local_1a8[64]);
                        v167 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), *(uint128_u *)&local_1a8[80], 0, 4, 1, 5), *(uint128_u *)&local_1a8[96]);
                        v168 = v_fround_rne32x4(v_fmul32x4(v167, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v169 = v_fmuladd32x4(v168, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v167);
                        v170 = v_fmul32x4(v169, v169);
                        v171 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v172 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v168) & local_1c8, 0), v_fmul32x4(v171, v169), v_fmuladd32x4(v_fneg32x4(v169), v171, u128(0x8000000080000000, 0x8000000080000000))), local_208);
                        v173 = (uint32_t)v172;
                        v174 = v_fmuladd32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), local_1e8, v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
                        v175 = v_fmul32x4(v174, v174);
                        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                        v178 = rsqrtps(v177);
                        v179 = v_select32x4(v_fcmp_oeq32x4(0, local_1f8), u128(0x3f80000000000000, 0x0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v174));
                        v180 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
                        v181 = v145 ^ v_shuffle32x4(v179, v179, 2, 0, 5, 7);
                        v182 = 0;
                        do {
                            v183 = ((char *)(v165)) + v182;
                            v184 = *(uint128_t *)v183;
                            v185 = v_fmuladd32x4(v181, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7), v180));
                            v186 = v_fadd32x4(v185, v185);
                            *(uint128_t *)v183 = v_fmuladd32x4(v181, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmuladd32x4(v180, v_shuffle32x4(v186, v186, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v179, v179, 3, 3, 7, 7), v186, v184)));
                            v182 = v182 + 16;
                        } while ((uint32_t)v163 << 4 != v182);
                    }
                }
                v161 = *(uint128_t *)&a1->f0x20_32;
                v162 = *(uint128_t *)v25;
                v160 = *(uint128_t *)v9;
                v91 = *(uint128_t *)v87;
            }
        }
    } else {
        *(uint128_t *)&a1->f0x20_32 = v2;
        v187 = ((char *)((void *)a1)) + 48;
        *(uint128_t *)v187 = v3;
        v188 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)v188 = v4;
        v189 = ((char *)((void *)a1)) + 80;
        *(uint128_t *)v189 = v5;
        if (!(1.0f > v6)) goto L_b2;
        v190 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
        v191 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v192 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v193 = v_shuffle32x4(v192, v192, 1, 2, 4, 4);
        v194 = v_fadd32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 6), v_shuffle32x4(v191, v191, 1, 2, 4, 5));
        v195 = v_fadd32x4(v194, v_shuffle32x4(v191, v191, 0, 1, 6, 4));
        v196 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v191, v194), v195, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v197 = rsqrtps(v196);
        v198 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v199 = v_fadd32x4(v193, v198);
        v200 = v_fsub32x4(v198, v193);
        v201 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v202 = v_shuffle32x4(v199, v200, 4, 1, 2, 3);
        v203 = v_shuffle32x4(v199, v200, 0, 5, 2, 3);
        v204 = (uint32_t)v201;
        v205 = (uint32_t)v2;
        v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
        v207 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v208 = (uint32_t)v_fcmp_olt32x4(0, v195);
        v209 = v_select32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v201, v201, 3, 3, 7, 7), v_shuffle32x4(v200, v196, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v206, v190) & v_fcmp_olt32x4(v207, v190), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v199, v200, 1, 0, 6, 6), v196, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v206, v207), v_fmul32x4(v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v203, v203, 1, 2), v196, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v202, v202, 0, 2, 5, 4), v196, 4, 1, 2, 3), v_shuffle32x4(v204, v204, 0, 0, 0, 0)))));
        v210 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v209);
        v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
        v212 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)), 0), v209 ^ u128(0x8000000080000000, 0x8000000080000000), v209);
        *(uint128_t *)local_218 = v212;
        v213 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v212);
        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v216 = rcpps(v215);
        v217 = v215 ^ u128(0x8000000080000000, 0x8000000080000000);
        v218 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v215), v215, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v219 = rsqrtps(v218);
        v220 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v218) & v_fmul32x4(v218, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v218, v_fmul32x4(v219, v219)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v219, v219));
        v221 = v_fmul32x4(v220, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v215, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), v216, v216));
        v222 = rcpps(v221);
        v223 = v220 ^ u128(0x8000000080000000, 0x8000000080000000);
        v224 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v221 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v225 = v_select32x4(v224, v_fmuladd32x4(v_fmuladd32x4(v221, v222, u128(0xbf800000bf800000, 0xbf800000bf800000)), v222, v_fneg32x4(v222)), v221);
        v226 = v_fmul32x4(v225, v225);
        v227 = v_fmul32x4(v226, v226);
        v228 = v_fmuladd32x4(v_fmul32x4(v225, v_fmul32x4(v227, v227)), v_fmuladd32x4(v226, v_fmuladd32x4(v226, v_fmuladd32x4(v226, v_fmuladd32x4(v226, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v225, v226), v_fmuladd32x4(v226, v_fmuladd32x4(v226, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v225, v224 & ((v221 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v229 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        v230 = (uint128_t)as_u32(1.0f - v6);
        v231 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v215, v217), v_select32x4(v_fcmp_olt32x4(v223, v220), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v215, v217), v_fadd32x4(v228, v_select32x4(v_fcmp_olt32x4(v220, v223), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v228)), v_shuffle32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v229, 0, 4, 1, 5));
        v232 = v_fround_rne32x4(v_fmul32x4(v231, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v233 = v_fmuladd32x4(v232, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v231);
        v234 = v_fmul32x4(v233, v233);
        v235 = v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v236 = rcpps(v220);
        v237 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v232) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v235, v233), v_fmuladd32x4(v_fneg32x4(v233), v235, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v220, v236, u128(0xbf800000bf800000, 0xbf800000bf800000))), v236, v236));
        v238 = (uint32_t)v237;
        v239 = v_fmuladd32x4(v_shuffle32x4(v237, v237, 1, 1, 5, 5), *(uint128_u *)local_218, v_fmul32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v240 = v_fmul32x4(v239, v239);
        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
        v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
        v243 = rsqrtps(v242);
        v244 = v_select32x4(v_fcmp_oeq32x4(v220, v223), u128(0x3f80000000000000, 0x0), v_fmul32x4(v239, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243)));
        v245 = v_fadd32x4(v244, v244);
        v246 = v_shuffle32x4(v244, v244, 3, 3, 7, 7);
        v247 = v_shuffle32x4(v244, v244, 1, 2, 4, 7);
        v248 = v_shuffle32x4(v244, v244, 2, 0, 5, 7);
        v249 = v_shuffle32x4(v245, v245, 1, 2, 4, 7);
        v250 = v_fmuladd32x4(v248, v245, v_fmul32x4(v249, v246));
        v251 = v_shuffle32x4(v245, v245, 2, 0, 5, 7);
        v252 = v_fmuladd32x4(v_fneg32x4(v246), v251, v_fmul32x4(v247, v245));
        v253 = v_fmuladd32x4(v_fneg32x4(v251), v248, v_fneg32x4(v_fmuladd32x4(v247, v249, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v160 = v_shuffle32x4(v253, v_shuffle32x4(v250, v252, 0, 5, 2, 3), 4, 5, 2, 3);
        v91 = v_fmul32x4(v229, v5);
        v161 = v_shuffle32x4(v252, v_shuffle32x4(v253, v250, 0, 5, 2, 3), 4, 5, 2, 3);
        v162 = v_shuffle32x4(v250, v_shuffle32x4(v252, v253, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a1->f0x20_32 = v161;
        *(uint128_t *)v187 = v162;
        *(uint128_t *)v188 = v160;
        *(uint128_t *)v189 = v91;
    }
    v254 = a1->f0x10e_16;
    if (v254 != 0) {
        v255 = a1->f0x10c_16;
        if (v255 + ((uint64_t)v254 << 3) <= a1->f0xa0_64) {
            v256 = v255 + a1->f0x98_64;
            if (((uint8_t)v256 & 3) == 0) {
                v257 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
                v258 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
                v259 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
                v260 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
                v261 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
                v262 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v263 = v_fmuladd32x4(v_fneg32x4(v260), v259, v_fmul32x4(v258, v257));
                v264 = v_fmuladd32x4(v_fneg32x4(v262), v258, v_fmul32x4(v261, v260));
                v265 = v_fmuladd32x4(v_fneg32x4(v257), v261, v_fmul32x4(v262, v259));
                v266 = v_shuffle32x4(v_fmul32x4(v263, v4), 0, 0, 1, 2, 7);
                v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                v269 = rcpps(v268);
                v270 = v_shuffle32x4(v264, v263, 0, 4, 1, 5);
                v271 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v269, v268, u128(0xbf800000bf800000, 0xbf800000bf800000))), v269, v269);
                v272 = v_shuffle32x4(v265, 0, 0, 4, 1, 5);
                v273 = (uint32_t)v5;
                v274 = v_fmul32x4(v271, v_shuffle32x4(v270, v272, 0, 4, 1, 5));
                v275 = v_fmul32x4(v271, v_shuffle32x4(v270, v272, 2, 6, 3, 7));
                v276 = v_fmul32x4(v271, v_shuffle32x4(v_shuffle32x4(v264, v263, 2, 6, 3, 7), v_shuffle32x4(v265, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v277 = v_fmuladd32x4(v276, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v275, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v273, v273, 0, 0, 0, 0), v274)));
                v278 = (uint32_t)v274;
                v279 = (uint32_t)v275;
                v280 = (uint32_t)v276;
                v281 = (uint32_t)v277;
                v282 = 0;
                do {
                    v283 = (void *)(v256 + (v282 << 3));
                    v284 = *(uint32_u *)v283;
                    if (v284 != 0) {
                        v285 = (struct s_14508c530_32 *)a1->f0xb0_64;
                        sub_1401ce240(((void *)(v285->f0x230_64)), ((void *)(*(uint64_u *)(v285->f0x2f8_64 + 8))), local_1a8, v284);
                        v286 = *(uint32_u *)local_1a8;
                        v287 = *(uint32_u *)&local_1a8[4];
                        v288 = *(uint32_u *)&local_1a8[8];
                        *(uint128_t *)local_1a8 = v_fmuladd32x4(v_fmuladd32x4(v160, v_shuffle32x4(v276, v276, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v276, v276, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v161))), v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v160, v_shuffle32x4(v275, v275, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v275, v275, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v161))), v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v160, v_shuffle32x4(v274, v274, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v274, v274, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), v161))), v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v160), v_shuffle32x4(v277, v277, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v162, v_shuffle32x4(v277, v277, 1, 1, 5, 5), v_fmuladd32x4(v161, v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_fneg32x4(v91))))))));
                        v289 = (struct s_14508c530_32 *)a1->f0xb0_64;
                        local_e8 = *(uint128_t *)local_1a8;
                        sub_1401ce810(((void *)(v289->f0x230_64)), ((void *)(*(uint64_u *)(v289->f0x2f8_64 + 8))), *(uint32_u *)v283, &local_e8);
                    }
                    v282 = v282 + 1;
                } while (v254 != v282);
            }
        }
    }
L_b2:
    v290 = (struct s_14508c530_32 *)a1->f0xb0_64;
    sub_1401cefd0(((void *)(v290->f0x108_64)), ((void *)(*(uint64_u *)(v290->f0x2f8_64 + 8))), a1->f0xb8_32, ((struct s_140118050_0 *)(((char *)((void *)a1)) + 32)));
    v291 = a1->f0x12e_16;
    if (v291 == 0) {
        return;
    }
    v292 = a1->f0x12c_16;
    v293 = (uint32_t)v291 << 4;
    if (v293 + v292 <= a1->f0xa0_64) {
        v294 = v292 + a1->f0x98_64;
        if (((uint8_t)v294 & 0xf) == 0) {
            v295 = 0;
            do {
                v296 = (void *)(v294 + v295);
                v297 = *(uint32_u *)v296;
                v298 = *(uint32_u *)(((char *)(v296)) + 4);
                v299 = *(uint32_u *)(((char *)(v296)) + 8);
                *(uint128_t *)v296 = v_fmuladd32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(*(uint128_t *)&a1->f0x20_32, v_shuffle32x4(v297, v297, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80))));
                v295 = v295 + 16;
            } while (v293 != v295);
        }
    }
    return;
}

void sub_14508da60(struct s_14508da60_0 *a1, struct s_144de9070_0 *a2, struct s_14508da60_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v24, v25, v26, v27;
    uint64_t v2, v3, v4, v5, v6, v10, v12, v13, v18, v20, v21, v22;
    uint8_t v7, v11;
    void *v8, *v16, *v23, *v32;
    struct s_14508da60_33 *v9;
    uint128_t v14, v15, v28, v29, v30, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    int32_t v17;
    uint32_t v19, v35;
    uint8_t local_1d8[28];
    uint8_t local_1b0[56];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[80];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (*(uint16_u *)(a1->f0x88_64 + 24) == 0) {
        return;
    }
    v1 = a1->f0x10e_16;
    if (v1 == 0) {
        v2 = (uint64_t)local_f8;
        v3 = 0;
    } else {
        v4 = a1->f0x10c_16;
        v5 = (uint64_t)v1 << 3;
        if (v5 + v4 > a1->f0xa0_64) {
            v2 = (uint64_t)local_f8;
            v3 = 0;
        } else {
            v6 = v4 + a1->f0x98_64;
            v7 = (uint8_t)v6 & 3;
            v3 = v7 == 0 ? v6 : 0;
            if (v7 != 0) {
                v2 = (uint64_t)local_f8;
            } else {
                __chkstk();
                v2 = (uint64_t)local_1d8 - ((uint32_t)v1 << 4);
                v8 = (void *)a3->f0x0_64;
                v9 = (struct s_14508da60_33 *)a3->f0x8_64;
                v10 = 0;
                do {
                    if ((*(uint8_t *)(v3 + v10 + 6) & 1) != 0) {
                        v11 = a3->f0x1b_8;
                        v12 = (uint64_t)v8 + ((uint64_t)v9->f0x16_16 << 2) + (uint64_t)v11 * 12;
                        v13 = *(uint64_u *)(v12 + 4);
                        v14 = *(uint32_u *)v12;
                        a3->f0x1b_8 = v11 + 1;
                        v15 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
                    } else {
                        v15 = *(uint128_t *)(*(uint64_u *)(a1->f0x80_64 + 352) + (v10 << 3));
                    }
                    *(uint128_t *)(v2 + (v10 << 1)) = v15;
                    v10 = v10 + 8;
                } while (v5 != v10);
            }
        }
    }
    a3->f0x1b_8 = 0;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_1d8))->ctor_2(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    v16 = *(ptr_u *)&local_1d8[16];
    ((struct class_14667c180 *)((struct class_14667c180 *)local_1b0))->ctor_2(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    v17 = *(uint32_u *)&local_1d8[24];
    if (v17 < 1) {
        return;
    }
    v18 = *(uint64_u *)&local_1b0[48];
    v19 = *(uint32_u *)&local_1b0[40];
    *(uint64_u *)&local_148[32] = v2;
    *(uint64_u *)&local_148[40] = v3;
    *(ptr_u *)&local_148[48] = v16;
    *(uint64_u *)&local_148[56] = v17;
    *(uint64_u *)&local_148[64] = v18;
    v20 = 0;
    v21 = 0;
    v22 = v17;
    do {
        v23 = ((char *)(v16)) + (v20 << 2);
        v24 = *(uint16_u *)v23;
        v25 = *(uint16_u *)(((char *)(v23)) + 2);
        if ((v24 | v25) == 0) goto continue_b17;
        v26 = *(uint16_u *)(v3 + ((uint64_t)v24 << 3) + 4);
        *(uint32_u *)&local_148[76] = v19;
        v27 = *(uint16_u *)(v3 + ((uint64_t)v25 << 3) + 4);
        *(uint64_u *)&local_148[24] = v25;
        if (v26 == 0xffff) {
            v28 = 0;
            v29 = u128(0x3f80000000000000, 0x0);
        } else {
            sub_144de8fd0(a2, &local_178, v26);
            v28 = local_178;
            sub_145090a20(a2, &local_168, v26);
            v29 = local_168;
        }
        v3 = *(uint64_u *)&local_148[40];
        if (v27 == 0xffff) {
            v30 = u128(0x3f80000000000000, 0x0);
            v31 = 0;
        } else {
            sub_144de8fd0(a2, &local_158, v27);
            v31 = local_158;
            sub_145090a20(a2, local_148, v27);
            v30 = *(uint128_t *)local_148;
        }
        v32 = *(ptr_u *)&local_148[32];
        v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v16 = *(ptr_u *)&local_148[48];
        v22 = *(uint64_u *)&local_148[56];
        v34 = *(uint128_t *)(((char *)(v32)) + ((uint32_t)v24 << 4));
        v35 = *(uint32_u *)&local_148[76] + 1;
        v36 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
        v37 = v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v33));
        v38 = v_fadd32x4(v37, v37);
        v39 = *(uint128_t *)(((char *)(v32)) + ((uint32_t)*(uint64_u *)&local_148[24] << 4));
        v40 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v42 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v40));
        v43 = v_fadd32x4(v42, v42);
        v44 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40))), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_fmuladd32x4(v38, v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_fsub32x4(v_fadd32x4(v28, v34), v_fadd32x4(v31, v39)))), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v33))));
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        *(float_u *)(*(uint64_u *)&local_148[64] + ((uint32_t)v20 & 0xfffffffc)) = f32_max_x86(1e-6f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))));
        *(uint32_u *)&local_1b0[40] = v35;
        v19 = v35;
    continue_b17:
        v21 = v21 + 1;
        v20 = v20 + 4;
    } while (v21 < v22);
    return;
}

int32_t sub_14508de70(void)
{
    return 8;
}

int32_t sub_14508de80(uint32_t a1, void *a2, void *a3)
{
    return sub_14508de90(a1, a2, a3);
}

int32_t sub_14508de90(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v7, v21;
    uint64_t v4, v5, v6, v16, v17, v19;
    void *v8, *v9, *v11, *v20;
    int32_t v10, v12, v15;
    int64_t v13, v14, v18;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return 0;
    }
    v6 = v5 + 16;
    v7 = 0;
    do {
        v8 = ((char *)(a2)) + v6;
        v9 = ((char *)(v8)) + 12;
        v10 = *(uint32_u *)v9;
        if (v10 >= 1) {
            v11 = ((char *)(v8)) + 28;
            v12 = *(uint32_u *)v11;
            if (v12 >= 1) {
                v13 = (uint32_t)v12;
                v14 = 0;
                v15 = v10;
                do {
                    if ((int32_t)v13 < 1) goto continue_b16;
                    v16 = (v14 << 4) + *(uint64_u *)(((char *)(v8)) + 16);
                    v17 = 0;
                    v18 = 0;
                    do {
                        if ((int32_t)v7 <= 255) {
                            v19 = *(uint64_u *)(((char *)(v8)) + 32) + v17;
                            if ((uint8_t)sub_144f018d0(((struct s_14428b190_0 *)(*(uint64_u *)v16)), *(uint8_t *)(v16 + 8), ((struct s_140004850_16 *)(*(uint64_u *)v19)), *(uint8_t *)(v19 + 8)) != 0) {
                                v20 = ((char *)(a3)) + ((int64_t)(int32_t)v7 << 5);
                                *(uint128_u *)v20 = *(uint128_u *)v16;
                                *(uint128_u *)(((char *)(v20)) + 16) = *(uint128_u *)v19;
                                v7 = v7 + 1;
                                goto continue_b13;
                            }
                        }
                        v7 = v7;
                    continue_b13:
                        v13 = *(int32_u *)v11;
                        v18 = v18 + 1;
                        v17 = v17 + 16;
                    } while (v18 < v13);
                    v15 = *(uint32_u *)v9;
                continue_b16:
                    v14 = v14 + 1;
                } while (v14 < v15);
            }
        }
        if (v2 == v1) {
            v21 = v1;
            goto continue_b24;
        }
        v21 = v2 + 1;
        for (;;) {
            if (v21 >= v1) {
                if (v21 == v1) {
                    v21 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v21 >> 4) * 656 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b24:
        v6 = (uint64_t)(v21 >> 4) * 656 + (v21 & 0xf) * 40 + 16;
        v2 = v21;
    } while (v6 != v4 + 16);
    return v7;
}

void sub_14508e080(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    struct s_14508e080_32 *v1;
    uint32_t v2, v10, v11, v19, v23, v27, v31, v38;
    void *v3, *v5, *v6, *v12, *v18, *v22, *v26, *v30;
    uint64_t v4, v13, v14, v15, v16, v20, v24, v28, v32, v33;
    uint8_t v7, v9;
    struct s_14508e080_33 *v8;
    struct s_14508e080_41 *v17;
    struct s_14508e080_35 *v21;
    struct s_14508e080_37 *v25;
    struct s_14508e080_39 *v29;
    struct s_144de9070_0 *v34;
    uint128_t v35, v36, v37;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;

    *(ptr_u *)&local_98[16] = a4;
    local_a8 = (uint64_t)a3;
    local_a0 = a2;
    *(uint64_u *)&local_98[24] = a1;
    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_98[24]));
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = ((char *)(v5)) + 20;
        }
    }
    if ((uint32_t)v4 == v2) {
        return;
    }
    for (;;) {
        v6 = ((char *)(v3)) + (uint64_t)(uint32_t)v4 * 20;
        v7 = *(uint8_t *)(((char *)(v6)) + 18);
        if (v7 <= 17) {
            v8 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_98[24]));
            v9 = *(uint8_t *)(((char *)(v6)) + 16);
            v10 = *(uint32_u *)(((char *)(v6)) + 4);
            v11 = *(uint32_u *)(((char *)(v6)) + 8);
            v12 = (void *)(((uint32_t)*(uint16_u *)(((char *)(v6)) + 14) << 2) + v8->f0x18_64);
            switch ((uint64_t)v7) {
            case 0:
                if (local_a0 != 0) {
                    v13 = ((uint64_t)v10 << 32) | v11;
                    if (v13 != 0) {
                        if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(local_a0)), v13, v12) != 0) goto L_b44;
                        v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                    }
                }
                break;
            case 1:
                if (local_a0 != 0) {
                    v14 = ((uint64_t)v10 << 32) | v11;
                    if (v14 != 0) {
                        if ((uint8_t)sub_1401cff30(((struct s_1400716e0_0 *)(local_a0)), v14, local_98) != 0) {
                            *(uint64_u *)v12 = *(uint64_u *)local_98;
                            goto L_b44;
                        }
                        v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                    }
                }
                break;
            case 2:
                if (local_a0 != 0) {
                    v15 = ((uint64_t)v10 << 32) | v11;
                    if (v15 != 0) {
                        if ((uint8_t)sub_144ee3e10(((struct s_1400716e0_0 *)(local_a0)), v15, local_98) != 0) {
                            *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)&local_98[8];
                            *(uint64_u *)v12 = *(uint64_u *)local_98;
                            goto L_b44;
                        }
                        v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                    }
                }
                break;
            case 3:
                if (local_a0 != 0) {
                    v16 = ((uint64_t)v10 << 32) | v11;
                    if (v16 != 0) {
                        if ((uint8_t)sub_14508e510(((struct s_1400716e0_0 *)(local_a0)), v16, local_98) != 0) {
                            *(uint128_u *)v12 = *(uint128_t *)local_98;
                            goto L_b44;
                        }
                        v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                    }
                }
                break;
            case 4:
                v17 = ((struct s_140006000_32 *)(*(ptr_u *)(local_a8 + 8)));
                v18 = (void *)v17->f0x0_64;
                v19 = v17->f0x30_32;
                local_ac = v19;
                v20 = ((uint64_t)(sub_1401cfe60(v18, v19, v10, v11)));
                if (v20 == 0 || *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)((v20 - (uint64_t)v18) >> 2) * 0xaaaaaaab) * 12 + 8) != 4) {
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                } else {
                    if ((uint8_t)sub_140005d30(((void *)(*(uint64_u *)local_a8)), v18, local_ac, v10, v11, ((uint64_t)(v12))) != 0) goto L_b44;
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                }
                break;
            case 5:
                v21 = ((struct s_140006000_32 *)(*(ptr_u *)(local_a8 + 8)));
                v22 = (void *)v21->f0x0_64;
                v23 = v21->f0x30_32;
                local_ac = v23;
                v24 = ((uint64_t)(sub_1401cfe60(v22, v23, v10, v11)));
                if (v24 == 0 || *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)((v24 - (uint64_t)v22) >> 2) * 0xaaaaaaab) * 12 + 8) != 3) {
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                } else {
                    if ((uint8_t)sub_140063770(((void *)(*(uint64_u *)local_a8)), v22, local_ac, v10, v11, ((uint64_t)(local_98))) != 0) {
                        *(uint64_u *)v12 = *(uint64_u *)local_98;
                        goto L_b44;
                    }
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                }
                break;
            case 6:
                v25 = ((struct s_140006000_32 *)(*(ptr_u *)(local_a8 + 8)));
                v26 = (void *)v25->f0x0_64;
                v27 = v25->f0x30_32;
                local_ac = v27;
                v28 = ((uint64_t)(sub_1401cfe60(v26, v27, v10, v11)));
                if (v28 == 0 || *(uint8_t *)(((char *)(v26)) + (uint64_t)((uint32_t)((v28 - (uint64_t)v26) >> 2) * 0xaaaaaaab) * 12 + 8) != 2) {
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                } else {
                    if ((uint8_t)sub_1401cfec0(((void *)(*(uint64_u *)local_a8)), v26, local_ac, v10, v11, ((uint64_t)(local_98))) != 0) {
                        *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)&local_98[8];
                        *(uint64_u *)v12 = *(uint64_u *)local_98;
                        goto L_b44;
                    }
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                }
                break;
            case 7:
                v29 = ((struct s_140006000_32 *)(*(ptr_u *)(local_a8 + 8)));
                v30 = (void *)v29->f0x0_64;
                v31 = v29->f0x30_32;
                local_ac = v31;
                v32 = ((uint64_t)(sub_1401cfe60(v30, v31, v10, v11)));
                if (v32 == 0) {
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                } else if (*(uint8_t *)(((char *)(v30)) + (uint64_t)((uint32_t)((v32 - (uint64_t)v30) >> 2) * 0xaaaaaaab) * 12 + 8) != 0) {
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                } else {
                    if ((uint8_t)sub_1401cfec0(((void *)(*(uint64_u *)local_a8)), v30, local_ac, v10, v11, ((uint64_t)(local_98))) != 0) {
                        *(uint128_u *)v12 = *(uint128_t *)local_98;
                        goto L_b44;
                    }
                    v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                }
                break;
            case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
                goto L_b44;
            case 17:
                v33 = *(uint64_u *)&local_98[16] + 8;
                sub_1401cfe50(((struct class_146699e40 *)(*(uint64_u *)v33)), ((struct s_14002cac0_1 *)(local_70)), v10);
                sub_1401cfe50(((struct class_146699e40 *)(*(uint64_u *)v33)), ((struct s_14002cac0_1 *)(local_78)), v11);
                if (*(uint8_t *)local_70 == 1 && *(uint8_t *)local_78 != 0) {
                    v34 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_98[16]));
                    sub_144de8fd0(v34, local_98, *(uint32_u *)&local_70[4]);
                    sub_144de8fd0(v34, &local_68, *(uint32_u *)&local_78[4]);
                    v35 = v_fsub32x4(*(uint128_t *)local_98, local_68);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    *(uint32_u *)v12 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
                    goto L_b44;
                }
                v8 = (struct s_14508e080_33 *)__clobbered_rdx;
                break;
            default:
                __unreachable();
            }
            memset(v12, ((uint64_t)v8 & 0xffffffffffffff00) | 255, (uint32_t)v9 << 2);
        }
        for (;;) {
        L_b44:
            v38 = (uint32_t)v4 + 1;
            if (v38 >= v2) {
                if (v38 == v2) {
                    return;
                }
                v4 = v38;
            } else {
                if (*(uint32_u *)(((char *)(v3)) + (uint64_t)v38 * 20) != 0) break;
                v4 = v38;
            }
        }
        v4 = v38;
    }
}

int32_t sub_14508e510(struct s_14508e510_0 *a1, uint64_t a2, void *a3)
{
    uint64_t r15;
    uint64_t v1, v2, v6, v18, v21, v22, v23, v25, v26, v27, v28, v29, v31;
    uint32_t v3, v4, v7, v10, v11, v19, v20, v30, v32, v37, v38, v40, v41;
    bool v5, v8, v13, v17, v33, v36, v39, v44;
    int64_t v9, v12, v14, v15, v16, v34, v35, v42, v43;
    struct s_14508e510_33 *v24;
    uint64_t local_48;

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        r15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(r15 + 5184) = 1;
        v2 = sub_1400063f0();
        *(uint64_u *)(r15 + 5176) = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != v1) {
        v3 = a1->f0x0_32;
        for (;;) {
        continue_b6:
            if ((v3 & 0x1ff0000) == 0) {
                v4 = a1->f0x0_32;
                v5 = v3 == v4;
                a1->f0x0_32 = v5 ? v3 + 1 : v4;
                if (v5) {
                    r15 = (uint64_t)&local_48;
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = a1->f0x0_32;
                v8 = v3 == v7;
                a1->f0x0_32 = v8 ? v3 + 256 : v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = a1->f0x8_64;
                v10 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v11 = v10;
                while (v11 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x8_64;
                    } else {
                        v12 = a1->f0x8_64;
                        v13 = v9 == v12;
                        a1->f0x8_64 = v13 ? v9 + -4294967296 : v12;
                        v14 = v13 ? v9 : v12;
                        if (v9 == v14) {
                            v3 = v6;
                            goto continue_b6;
                        }
                        v9 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_48 = v15;
                    for (; v15 <= 4294967295; v15 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_48) != 0) {
                            v3 = v6;
                            goto continue_b6;
                        }
                    }
                    v16 = a1->f0x8_64;
                    v17 = v15 == v16;
                    a1->f0x8_64 = v17 ? v15 + -4294967296 : v16;
                    v15 = v17 ? v15 : v16;
                } while (local_48 != (uint64_t)v15);
                v3 = v6;
            }
        }
    }
    if (a2 == 0) {
        v18 = 0;
    } else {
        v19 = a1->f0x28_32;
        if (v19 == 0) {
            v18 = 0;
        } else {
            v20 = v19 - 1;
            v21 = ((a2 + 0x651e95c4d06fbfb1) ^ 0xa) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ v21 ^ 0xa) * 0x9ddfea08eb382d69;
            v23 = a1->f0x30_64;
            v24 = (struct s_14508e510_33 *)(v23 + ((uint64_t)((((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69) & v20) << 4));
            v25 = *(uint64_u *)v24;
            if (v25 == 0) {
                v18 = 0;
            } else {
                do {
                    if (v25 != a2) goto continue_14508e6ea;
                    v26 = v24->f0x8_64;
                    if ((v26 & 0x3c00000000000000) != 0x2800000000000000) goto continue_14508e6ea;
                    if (((uint32_t)(v26 >> 62) | 2) == 3) {
                        v18 = 1;
                        r15 = 0;
                        goto L_b31;
                    }
                    *(uint128_t *)a3 = *(uint128_u *)(a1->f0x48_64 + ((uint32_t)v26 & 0x3ffffff));
                    v18 = 1;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    goto L_b31;
                continue_14508e6ea:
                    v24 = (struct s_14508e510_33 *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v20) << 4));
                    v25 = *(uint64_u *)v24;
                } while (v25 != 0);
                v18 = 0;
            }
        }
    }
L_b31:
    v27 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(v28 + 5184) = 1;
        v29 = sub_1400063f0();
        *(uint64_u *)(v28 + 5176) = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 == v27) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v30 = a1->f0x0_32 - 1;
    a1->f0x0_32 = v30;
    if ((uint8_t)v30 != 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    if ((v30 & 0xff0000) != 0) {
        v31 = v30;
        for (;;) {
            if (((uint32_t)v31 & 0xff0000) == 0) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
            v32 = a1->f0x0_32;
            v33 = (uint32_t)v31 == v32;
            a1->f0x0_32 = v33 ? (uint32_t)(v31 - 0x10000) : v32;
            if ((uint32_t)v31 != v32) {
                v31 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
            } else {
                v34 = a1->f0x10_64;
                for (;;) {
                    local_48 = v34;
                    for (;;) {
                        if (v34 > -1) {
                            v35 = a1->f0x10_64;
                            v36 = v34 == v35;
                            a1->f0x10_64 = v36 ? v34 + 4294967296 : v35;
                            v34 = v36 ? v34 : v35;
                            if (local_48 == (uint64_t)v34) goto break_b52;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto break_b52;
                        v34 = local_48;
                    }
                }
            }
        break_b52:
            if (v33) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
        }
    }
    if ((v30 & 0xff00) == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v37 = a1->f0x0_32;
    for (;;) {
        v38 = a1->f0x0_32;
        v39 = v37 == v38;
        a1->f0x0_32 = v39 ? v37 & 0xffff00ff : v38;
        v40 = v39 ? (uint64_t)v37 : (uint64_t)v38;
        if (v37 != v38) {
            v37 = v40;
        } else {
            break;
        }
    }
    v41 = (v40 >> 8) & 0xff;
    if (v41 == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v42 = a1->f0x8_64;
    local_48 = v42;
    for (;;) {
        if (v42 < 0) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v41, &local_48) != 0) break;
            v42 = local_48;
        } else {
            v43 = a1->f0x8_64;
            v44 = v42 == v43;
            a1->f0x8_64 = v44 ? v42 + ((uint64_t)v41 << 32) : (uint64_t)v43;
            v42 = v44 ? v42 : v43;
            if (local_48 == (uint64_t)v42) break;
            local_48 = v42;
        }
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
}

void sub_14508e8f0(struct s_14508e8f0_0 *a1, uint64_t a2)
{
    uint16_t v1, v6, v11, v12, v13, v14, v22, v27, v28, v29, v30, v38, v43, v48, v49, v50, v51, v59, v64,
        v65, v66, v67, v72, v76, v81, v82, v87;
    uint64_t v2, v3, v4, v7, v8, v9, v17, v21, v23, v24, v25, v33, v36, v39, v41, v44, v45, v46, v54,
        v57, v60, v61, v62, v70, v74, v75, v77, v78, v79, v80, v83, v84, v85, v86;
    uint8_t v5;
    void *v10, *v16, *v18, *v26, *v32, *v34, *v47, *v53, *v55, *v69, *v71, *v73;
    uint32_t v15, v19, v31, v35, v40, v52, v56, v68;
    struct s_144f64ca0_0 *v20;
    struct s_144f64ca0_0 *v37;
    bool v42;
    struct s_144ff9810_0 *v58;
    struct s_144f64ca0_0 *v63;
    uint128_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[32];

    local_a8 = a2;
    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x106_16;
    if (v1 != 0) {
        v2 = a1->f0x104_16;
        if (((uint32_t)v1 << 4) + v2 > a1->f0xa0_64) {
            local_b0 = 0;
            v3 = 0;
        } else {
            v4 = v2 + a1->f0x98_64;
            v5 = (uint8_t)v4 & 7;
            local_b0 = v5 == 0 ? v4 : 0;
            v3 = v5 != 0 ? 0 : (uint32_t)v1;
        }
    } else {
        local_b0 = 0;
        v3 = 0;
    }
    v6 = a1->f0xda_16;
    if (v6 != 0) {
        v7 = a1->f0xd8_16;
        v8 = (uint32_t)v6 << 4;
        if (v8 + v7 <= a1->f0xa0_64) {
            v9 = v7 + a1->f0x98_64;
            if (((uint8_t)v9 & 3) == 0) {
                v10 = (void *)v9;
                do {
                    v11 = *(uint16_u *)(((char *)(v10)) + 8);
                    v12 = *(uint16_u *)(((char *)(v10)) + 10);
                    v13 = a1->f0xdc_16;
                    v14 = a1->f0xde_16;
                    local_c0 = *(uint128_u *)&a1->f0x98_64;
                    sub_14508efc0(((struct s_14001b020_1 *)(local_98)), v11, v12, v13, v14, __unset(stack_30), __unset(stack_38));
                    v15 = *(uint32_u *)&local_98[8];
                    if (v15 == 0) goto continue_b11;
                    v16 = *(ptr_u *)local_98;
                    v17 = 0;
                    do {
                        v18 = ((char *)(v16)) + v17;
                        if ((*(uint16_u *)(((char *)(v18)) + 18) & 3) != 2) goto continue_b10;
                        v19 = (uint32_t)*(uint16_u *)(((char *)(v18)) + 20) & 0x7fff;
                        if ((uint32_t)v3 > v19) {
                            v20 = (struct s_144f64ca0_0 *)local_a8;
                            v21 = (uint64_t)*(uint32_u *)(local_b0 + (v19 << 4) + 8) | 0x2deefadd00000000;
                            *(uint64_u *)local_88 = 0;
                            *(uint64_u *)&local_88[8] = 0x3f80000000000000;
                            sub_144f64ca0(v20, v21, local_88, 2);
                        }
                    continue_b10:
                        v17 = v17 + 24;
                    } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 4) != v17);
                continue_b11:
                    v10 = ((char *)(v10)) + 16;
                } while ((uint64_t)v10 != v8 + v9);
            }
        }
    }
    v22 = a1->f0xe2_16;
    if (v22 != 0) {
        v23 = a1->f0xe0_16;
        v24 = (uint32_t)v22 << 4;
        if (v24 + v23 <= a1->f0xa0_64) {
            v25 = v23 + a1->f0x98_64;
            if (((uint8_t)v25 & 3) == 0) {
                v26 = (void *)v25;
                for (;;) {
                    v27 = *(uint16_u *)(((char *)(v26)) + 12);
                    v28 = *(uint16_u *)(((char *)(v26)) + 14);
                    v29 = a1->f0xe4_16;
                    v30 = a1->f0xe6_16;
                    local_c0 = *(uint128_u *)&a1->f0x98_64;
                    sub_1456e7c10(((struct s_14001b020_1 *)(local_98)), v27, v28, v29, v30, __unset(stack_30), __unset(stack_38));
                    v31 = *(uint32_u *)&local_98[8];
                    if (v31 != 0) {
                        v32 = *(ptr_u *)local_98;
                        v33 = 0;
                        do {
                            v34 = ((char *)(v32)) + v33;
                            if ((*(uint16_u *)(((char *)(v34)) + 14) & 3) != 2) goto continue_b42;
                            v35 = (uint32_t)*(uint16_u *)(((char *)(v34)) + 16) & 0x7fff;
                            if ((uint32_t)v3 > v35) {
                                v36 = *(uint32_u *)(local_b0 + (v35 << 4) + 8);
                                v37 = (struct s_144f64ca0_0 *)local_a8;
                                *(uint64_u *)local_88 = 0;
                                *(uint64_u *)&local_88[8] = 0x3f80000000000000;
                                sub_144f64ca0(v37, v36 | 0x2deefadd00000000, local_88, 2);
                            }
                        continue_b42:
                            v33 = v33 + 20;
                        } while (((uint64_t)v31 << 2) + ((uint64_t)v31 << 4) != v33);
                    }
                    v26 = ((char *)(v26)) + 16;
                    if ((uint64_t)v26 == v24 + v25) break;
                }
            }
        }
    }
    v38 = a1->f0x102_16;
    *(uint64_u *)&local_88[16] = v3;
    if (v38 != 0) {
        v39 = a1->f0x100_16;
        if (((uint32_t)v38 << 4) + v39 > a1->f0xa0_64) {
            local_a0 = 0;
            v40 = 0;
        } else {
            v41 = v39 + a1->f0x98_64;
            v42 = ((uint8_t)v41 & 7) != 0;
            local_a0 = v42 ? 0 : v41;
            v40 = v42 ? 0 : (uint32_t)v38;
        }
    } else {
        local_a0 = 0;
        v40 = 0;
    }
    v43 = a1->f0xea_16;
    if (v43 != 0) {
        v44 = a1->f0xe8_16;
        v45 = (uint32_t)v43 << 4;
        if (v45 + v44 <= a1->f0xa0_64) {
            v46 = v44 + a1->f0x98_64;
            if (((uint8_t)v46 & 3) == 0) {
                v47 = (void *)v46;
                do {
                    v48 = *(uint16_u *)(((char *)(v47)) + 10);
                    v49 = *(uint16_u *)(((char *)(v47)) + 12);
                    v50 = a1->f0xec_16;
                    v51 = a1->f0xee_16;
                    local_c0 = *(uint128_u *)&a1->f0x98_64;
                    sub_1401d0060(((struct s_14001b020_1 *)(local_98)), v48, v49, v50, v51, __unset(stack_30), __unset(stack_38));
                    v52 = *(uint32_u *)&local_98[8];
                    if (v52 == 0) goto continue_b23;
                    v53 = *(ptr_u *)local_98;
                    v54 = 0;
                    do {
                        v55 = ((char *)(v53)) + v54;
                        if ((*(uint16_u *)(((char *)(v55)) + 14) & 3) != 2) goto continue_b22;
                        v56 = (uint32_t)*(uint16_u *)(((char *)(v55)) + 16) & 0x7fff;
                        if (v40 > v56) {
                            v57 = *(uint32_u *)(local_a0 + (v56 << 4) + 8);
                            v58 = (struct s_144ff9810_0 *)local_a8;
                            *(uint128_t *)local_88 = 0;
                            sub_144ff9810(v58, v57 | 0x2deefadd00000000, local_88, 2);
                        }
                    continue_b22:
                        v54 = v54 + 20;
                    } while (((uint64_t)v52 << 2) + ((uint64_t)v52 << 4) != v54);
                continue_b23:
                    v47 = ((char *)(v47)) + 16;
                } while ((uint64_t)v47 != v45 + v46);
            }
        }
    }
    v59 = a1->f0xf2_16;
    if (v59 != 0) {
        v60 = a1->f0xf0_16;
        v61 = (uint64_t)v59 * 20;
        if (v60 + v61 <= a1->f0xa0_64) {
            v62 = v60 + a1->f0x98_64;
            if (((uint8_t)v62 & 3) == 0) {
                v63 = (struct s_144f64ca0_0 *)local_a8;
                *(uint64_u *)&local_88[24] = v62 + v61;
                for (;;) {
                    v64 = *(uint16_u *)(v62 + 12);
                    v65 = *(uint16_u *)(v62 + 14);
                    v66 = a1->f0xf4_16;
                    v67 = a1->f0xf6_16;
                    local_c0 = *(uint128_u *)&a1->f0x98_64;
                    sub_14428cee0(((struct s_14001b020_1 *)(local_98)), v64, v65, v66, v67, __unset(stack_30), __unset(stack_38));
                    v68 = *(uint32_u *)&local_98[8];
                    if (v68 != 0) {
                        v69 = *(ptr_u *)local_98;
                        v70 = 0;
                        do {
                            v71 = ((char *)(v69)) + v70;
                            if ((uint16_t)((uint32_t)*(uint16_u *)(((char *)(v71)) + 18) & 3) != 2) goto continue_b57;
                            v72 = *(uint16_u *)(((char *)(v71)) + 16);
                            if (v72 == 0xffff) goto continue_b57;
                            if (*(uint32_u *)&local_88[16] <= v72) goto continue_b57;
                            v73 = ((char *)(v71)) + 20;
                            if (v40 > ((uint32_t)*(uint16_u *)v73 & 0x7fff)) {
                                v74 = *(uint32_u *)(local_b0 + ((uint32_t)v72 << 4) + 8);
                                *(uint64_u *)local_88 = 0;
                                *(uint64_u *)&local_88[8] = 0x3f80000000000000;
                                sub_144f64ca0(v63, v74 | 0x2deefadd00000000, local_88, 2);
                                v75 = *(uint32_u *)(local_a0 + (((uint32_t)*(uint16_u *)v73 & 0x7fff) << 4) + 8);
                                *(uint128_t *)local_88 = 0;
                                sub_144ff9810(v63, v75 | 0x2deefadd00000000, local_88, 2);
                            }
                        continue_b57:
                            v70 = v70 + 24;
                        } while (((uint64_t)v68 << 3) + ((uint64_t)v68 << 4) != v70);
                    }
                    v62 = v62 + 20;
                    if (v62 == *(uint64_u *)&local_88[24]) break;
                }
            }
        }
    }
    v76 = a1->f0xfa_16;
    if (v76 != 0) {
        v77 = a1->f0xf8_16;
        v78 = (uint32_t)v76 << 3;
        if (v78 + v77 <= a1->f0xa0_64) {
            v79 = a1->f0x98_64 + v77;
            if (((uint8_t)v79 & 3) == 0) {
                v80 = 0;
                for (;;) {
                    v81 = *(uint16_u *)(v79 + 2 + v80);
                    if (v81 != 0xffff) {
                        if (v40 > v81) {
                            sub_144f82240(((struct s_1400716e0_0 *)(local_a8)), (uint64_t)*(uint32_u *)(local_a0 + ((uint32_t)v81 << 4) + 8) | 0x2deefadd00000000, 0.0, 2);
                        }
                    }
                    v80 = v80 + 8;
                    if (v78 == v80) break;
                }
            }
        }
    }
    v82 = a1->f0xfe_16;
    if (v82 == 0) {
        return;
    }
    v83 = a1->f0xfc_16;
    v84 = (uint32_t)v82 << 3;
    if (v84 + v83 > a1->f0xa0_64) {
        return;
    }
    v85 = a1->f0x98_64 + v83;
    if (((uint8_t)v85 & 3) != 0) {
        return;
    }
    v86 = 0;
    for (;;) {
        v87 = *(uint16_u *)(v85 + 2 + v86);
        if (v87 != 0xffff) {
            if (*(uint32_u *)&local_88[16] > v87) {
                sub_144f82240(((struct s_1400716e0_0 *)(local_a8)), (uint64_t)*(uint32_u *)(local_b0 + ((uint32_t)v87 << 4) + 8) | 0x2deefadd00000000, 0.0, 2);
            }
        }
        v86 = v86 + 8;
        if (v84 == v86) break;
    }
    return;
}

void sub_14508efc0(struct s_14508efc0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a4;
        if (v5 + (uint64_t)v3 * 24 > v2) {
            v4 = 0;
        } else {
            v6 = v5 + v1;
            v4 = ((uint8_t)v6 & 3) == 0 ? v6 : 0;
        }
    }
    a1->f0x0_64 = v4 + (uint64_t)a2 * 24;
    a1->f0x8_32 = a3;
    return;
}

uint64_t sub_14508f010(struct s_14508f010_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v10, v58, v59, v62, v109, v121, v261, v332;
    uint8_t v2, v4, v7, v60, v63, v65, v110, v111, v263, v301, v302, v305, v306;
    uint64_t v3, v6, v8, v9, v17, v64, v66, v67, v113, v114, v119, v120, v127, v220, v259, v260, v262,
        v264, v336;
    bool v5;
    void *v11, *v12, *v13, *v14, *v15, *v21, *v22, *v61, *v68, *v72, *v108, *v142, *v177, *v205, *v229,
        *v234, *v269, *v270, *v333, *v334, *v335, *v339;
    struct s_14508f010_34 *v16;
    uint128_t v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v112,
        v116, v117, v122, v123, v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v221, v222, v223, v224, v225, v226, v227, v228, v230, v231, v232, v233, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v266, v267, v268, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296,
        v297, v298, v299, v300, v303, v304, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v337,
        v338;
    struct s_14508f010_33 *v71;
    struct s_14508f010_32 *v106;
    struct s_145090430_0 *v107, *v118, *v258;
    struct s_144291890_0 *v115;
    struct s_14508f010_35 *v265;
    uint64_t local_288;
    uint8_t local_262;
    uint8_t local_261;
    uint64_t local_260;
    uint128_t local_258;
    uint8_t local_248[16];
    uint64_t local_230;
    uint128_t local_228;
    uint8_t local_218[176];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x5c_32;
    v2 = a3;
    v3 = sub_1450903f0(v1);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0x6b_8;
    if ((v4 & 2) != 0) {
        v5 = (uint8_t)a4 != 0;
        if (v5) {
            *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 64) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xff7fffffff7fffff;
        }
        if (v1 == 0) {
            v6 = v4;
            v7 = (uint8_t)v6 & 0xfd;
            a1->f0x6b_8 = v7;
            return (v6 & 0xffffffffffffff00) | v7;
        }
        v8 = 0;
        v9 = 0;
        v10 = v1;
        do {
            v11 = (void *)a1->f0x60_64;
            if (v5) {
                v12 = ((char *)(v11)) + v8;
                v13 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v13 = v_fmin_x86_32x4(*(uint128_t *)(((char *)(v12)) + 96), *(uint128_u *)v13);
                v14 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v14 = v_fmax_x86_32x4(*(uint128_t *)(((char *)(v12)) + 112), *(uint128_u *)v14);
            }
            v15 = ((char *)(v11)) + v8;
            if ((*(uint8_t *)(((char *)(v15)) + 204) & 4) == 0) {
                v16 = (struct s_14508f010_34 *)a5;
                v17 = ((uint32_t)(uint8_t)a4 << 5) + (uint64_t)v15;
                v18 = *(uint32_u *)v17;
                v19 = *(uint32_u *)(v17 + 4);
                v20 = *(uint32_u *)(v17 + 8);
                v21 = ((char *)((void *)v16)) + 16;
                v22 = ((char *)((void *)v16)) + 32;
                *(uint128_t *)v15 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v22, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v21, v_fmuladd32x4(*(uint128_t *)v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v16)) + 48))));
                v23 = *(uint128_t *)v16;
                v24 = *(uint128_t *)v21;
                v25 = *(uint128_t *)v22;
                v26 = v16->f0x14_32;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = *(uint128_t *)(v17 + 16);
                v29 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
                v31 = v_fadd32x4(v30, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
                v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v33 = (uint32_t)v_fcmp_olt32x4(0, v31);
                v34 = rsqrtps(v32);
                v35 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 2, 0, 5, 4);
                v36 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v25, 0, 5, 2, 3);
                v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
                v38 = v_fadd32x4(v35, v37);
                v39 = v_fsub32x4(v35, v37);
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
                v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
                v43 = (uint32_t)v40;
                v44 = v16->f0x28_32;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v16->f0x0_32;
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v45) & v_fcmp_olt32x4(v27, v45), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v27), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
                v49 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                v50 = v_shuffle32x4(v49, v28, 0, 5, 2, 7);
                v51 = (uint32_t)v48;
                v52 = v_shuffle32x4(v49, v28, 4, 1, 2, 7);
                *(uint128_t *)(((char *)(v15)) + 16) = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v52, v52, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle64x2(v28, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v28))));
                v10 = a1->f0x5c_32;
            }
            v9 = v9 + 1;
            v8 = v8 + 208;
        } while (v9 < v10);
        v6 = (v8 & 0xffffffffffffff00) | a1->f0x6b_8;
        v7 = (uint8_t)v6 & 0xfd;
        a1->f0x6b_8 = v7;
        v3 = (v6 & 0xffffffffffffff00) | v7;
    } else {
        v53 = a1->f0x68_16;
        __unknown("unlifted vcvtph2ps",   v53,   &v54);
        if (as_f32((uint32_t)v54) > 0.0f) {
            __unknown("unlifted vcvtph2ps",   v53,   &v55);
            __unknown("unlifted vcvtps2ph",   f32_max_x86(0.0f, as_f32((uint32_t)v55) - as_f32(a7)),   &v56);
            a1->f0x68_16 = v56;
        }
        v3 = sub_145090400(*(uint32_u *)(a1->f0x50_64 + 36));
        local_260 = (uint64_t)a1;
        local_230 = (uint64_t)a2;
        if ((uint8_t)v3 != 0) {
            if ((v_fcmp_une32x4(0, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v57 = *(uint128_t *)(local_260 + 16);
                if ((uint32_t)(v57 >> 96) != 0) {
                    v3 = (uint32_t)(v57 >> 96);
                    v58 = v1;
                    a1 = (struct s_14508f010_0 *)local_260;
                } else {
                    v59 = movemask32x4(v_fcmp_oeq32x4(v57, 0));
                    v60 = (uint8_t)v59 & 7;
                    if (v60 != 7) {
                        v3 = ((uint64_t)v59 & 0xffffffffffffff00) | v60;
                        v58 = v1;
                        a1 = (struct s_14508f010_0 *)local_260;
                    } else {
                        a1 = (struct s_14508f010_0 *)local_260;
                        v61 = (void *)local_230;
                        v62 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32)));
                        v63 = ~(uint8_t)v62;
                        v3 = ((uint64_t)v62 & 0xffffffffffffff00) | v63;
                        if ((v63 & 7) != 0) {
                            v58 = v1;
                        } else {
                            sub_1442921f0(a1, v61);
                            v2 = 1;
                            v58 = a1->f0x5c_32;
                        }
                    }
                }
            } else {
                v58 = v1;
                a1 = (struct s_14508f010_0 *)local_260;
            }
        } else {
            v58 = v1;
        }
        local_262 = v2;
        if (v58 == 0) {
            if ((uint8_t)a4 != 0) {
                *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)a1)) + 64) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xff7fffffff7fffff;
            }
        } else {
            local_261 = a4;
            v64 = 0;
            v65 = a4;
            v66 = 0;
            v67 = 0;
            do {
                v68 = (void *)a1->f0x60_64;
                *(uint64_u *)&local_218[40] = v64;
                if (v65 != 0) {
                    v69 = 0;
                    v70 = u128(0x3f80000000000000, 0x0);
                } else {
                    v71 = (struct s_14508f010_33 *)a5;
                    v72 = ((char *)(v68)) + v66;
                    v73 = *(uint32_u *)(((char *)(v72)) + 32);
                    v74 = *(uint32_u *)(((char *)(v72)) + 36);
                    v75 = *(uint32_u *)(((char *)(v72)) + 40);
                    v76 = *(uint128_t *)v71;
                    v77 = *(uint128_t *)(((char *)((void *)v71)) + 16);
                    v78 = *(uint128_t *)(((char *)((void *)v71)) + 32);
                    v79 = v71->f0x28_32;
                    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                    v81 = *(uint128_t *)(((char *)(v72)) + 48);
                    v82 = v_shuffle32x4(v78, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 6), v_shuffle32x4(v82, v82, 1, 2, 4, 5));
                    v84 = v_fadd32x4(v83, v_shuffle32x4(v82, v82, 0, 1, 6, 4));
                    v85 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v82, v83), v84, 0, 1, 2, 7));
                    v86 = (uint32_t)v_fcmp_olt32x4(0, v84);
                    v87 = rsqrtps(v85);
                    v88 = v_shuffle32x4(v_shuffle32x4(v77, v78, 4, 5, 2, 3), v76, 2, 0, 5, 4);
                    v89 = v_shuffle32x4(v_shuffle32x4(v76, v77, 4, 5, 2, 3), v78, 0, 5, 2, 3);
                    v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 4);
                    v91 = v_fadd32x4(v88, v90);
                    v92 = v_fsub32x4(v88, v90);
                    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v94 = v_shuffle32x4(v91, v92, 4, 1, 2, 3);
                    v95 = v_shuffle32x4(v91, v92, 0, 5, 2, 3);
                    v96 = (uint32_t)v93;
                    v97 = v71->f0x0_32;
                    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                    v99 = v71->f0x14_32;
                    v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                    v101 = v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v_shuffle32x4(v92, v85, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v100, v80) & v_fcmp_olt32x4(v98, v80), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v91, v92, 1, 0, 6, 6), v85, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v98, v100), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v95, v95, 1, 2), v85, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v85, 4, 1, 2, 3), v_shuffle32x4(v96, v96, 0, 0, 0, 0)))));
                    v102 = (uint32_t)v101;
                    v103 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v104 = v_shuffle32x4(v103, v81, 0, 5, 2, 7);
                    v105 = v_shuffle32x4(v103, v81, 4, 1, 2, 7);
                    v69 = v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v71)) + 48))));
                    v70 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle64x2(v81, v103, 1, 2), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v81))));
                }
                v106 = (struct s_14508f010_32 *)a1->f0x50_64;
                v107 = ((struct s_145090430_0 *)(((char *)(v68)) + v66));
                v108 = (void *)(v106->f0x30_64 + v67);
                v109 = *(uint32_u *)(((char *)(v108)) + 72);
                *(uint128_t *)local_218 = 0;
                local_228 = u128(0x3f80000000000000, 0x0);
                sub_145090410(v108, local_218, &local_228);
                if (v109 != 1) {
                    *(ptr_u *)local_248 = v107;
                    if (v109 != 0) {
                        v110 = *(uint8_t *)(local_260 + 106);
                        if (v110 < 2) {
                            if (v110 == 1) {
                                if (as_f32((uint32_t)sub_14428c440(*(uint32_u *)(((char *)(v108)) + 44), v109)) >= 0.8f) goto L_14508fbf4;
                            }
                            sub_14428c3e0(((struct s_14428c3e0_0 *)(v108)), ((struct s_14007c4d0_32 *)(&local_168)));
                            v111 = *(uint8_t *)(((char *)(v108)) + 36);
                            v112 = *(uint128_t *)local_218;
                            v113 = a8;
                            local_118 = local_228;
                            v114 = a6;
                            v115 = ((struct s_144291890_0 *)(*(ptr_u *)local_248));
                            local_128 = v112;
                            sub_144291890(v115, v109, &local_168, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), v114, v113, v111);
                            a1 = (struct s_14508f010_0 *)local_260;
                            goto L_b12;
                        }
                    L_14508fbf4:
                        v116 = local_228;
                        v117 = *(uint128_t *)local_218;
                        v118 = ((struct s_145090430_0 *)(*(ptr_u *)local_248));
                        local_288 = a8;
                        local_f8 = v116;
                        local_108 = v117;
                        v119 = (uint64_t)&local_108;
                        v120 = (uint64_t)&local_f8;
                        sub_145090430(v118, ((void *)(v119)), ((struct s_140006c10_32 *)(v120)), ((struct class_146699e40 *)(a6)), local_288);
                        a1 = (struct s_14508f010_0 *)local_260;
                    } else {
                        v121 = v106->f0x24_32;
                        if ((uint8_t)sub_145090400(v121) != 0) {
                            a1 = (struct s_14508f010_0 *)local_260;
                            if (local_262 != 0) {
                                v122 = *(uint128_t *)local_218;
                                local_258 = local_228;
                                v123 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v124 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v123, v123);
                                v125 = v_fround_rtz32x4(v_fmul32x4(v124, v122));
                                v126 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                                v127 = v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
                                v128 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), ((uint128_t)v127 << 64) | v127, 0, 1, 2, 4);
                                v129 = *(uint128_t *)a1;
                                v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v131 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v128), *(uint128_u *)(((char *)((void *)a1)) + 32));
                                v132 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                                v133 = v_fneg32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7));
                                v134 = v_fmuladd32x4(v133, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v132));
                                v135 = v_fadd32x4(v134, v134);
                                v136 = a1->f0x8_32;
                                v137 = a1->f0xc_32;
                                v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                                v139 = a1->f0x4_32;
                                v140 = a1->f0x0_32;
                                *(uint128_t *)&local_218[160] = v126;
                                v141 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v138, v135, v_fadd32x4(v131, v126)), v_fmuladd32x4(v133, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v132))), *(uint128_u *)&local_218[160], 0, 1, 2, 7);
                                *(uint128_t *)&local_218[128] = v124;
                                v142 = (void *)local_230;
                                v143 = v_fround_rtz32x4(v_fmul32x4(v141, v124));
                                v144 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v143));
                                v145 = local_258;
                                *(uint128_t *)&local_218[64] = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), v141), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v141), 0, 1, 2, 7);
                                *(uint64_u *)&local_218[48] = 0x8000000080000000;
                                *(uint64_u *)&local_218[56] = 0x8000000080000000;
                                v146 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v147 = v_shuffle32x4(v146, v145, 0, 5, 2, 7);
                                v148 = v_shuffle32x4(v146, v145, 4, 1, 2, 7);
                                v149 = *(uint128_t *)(((char *)(v142)) + 16);
                                v150 = *(uint128_t *)(((char *)(v142)) + 32);
                                *(uint128_t *)&local_218[96] = v149;
                                *(uint128_t *)&local_218[80] = v150;
                                *(uint128_t *)&local_218[112] = v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle64x2(v145, v146, 1, 2), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v147, v147, 3, 2, 5, 4), v_fmul32x4(v138, v145))));
                                v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                                v154 = rsqrtps(v153);
                                v155 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v153), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v150), u128(0x3f800000, 0x0));
                                v156 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
                                v157 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
                                *(uint128_t *)&local_218[16] = v156;
                                v158 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
                                local_258 = v155;
                                v159 = v_shuffle32x4(v149, v149, 2, 0, 5, 7);
                                v160 = v_fmuladd32x4(v_fneg32x4(v158), v159, v_fmul32x4(v157, v156));
                                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v163) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v164 = rsqrtps(v163);
                                    v165 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v160);
                                } else {
                                    v166 = v_fmuladd32x4(u128(0x3f800000, 0x0), v158 ^ *(uint128_u *)&local_218[48], v_fmul32x4(v157, 0x3f800000));
                                    v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                                    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v169) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v170 = rsqrtps(v169);
                                        v165 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v166);
                                    } else {
                                        v171 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v159, v_fmul32x4(0x3f800000, *(uint128_u *)&local_218[16]));
                                        v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                                        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                                        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                                        v175 = rsqrtps(v174);
                                        v165 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v174), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v175, v175), v174), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175), v171), 0x3f800000);
                                    }
                                }
                                v176 = local_258;
                                v177 = (void *)local_230;
                                v178 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v165, v165, 1, 2, 4, 7)), v157, v_fmul32x4(v158, v_shuffle32x4(v165, v165, 2, 0, 5, 7)));
                                v179 = v_shuffle32x4(v176, v_shuffle32x4(v165, v178, 0, 5, 2, 3), 4, 5, 2, 3);
                                v180 = v_shuffle32x4(v_shuffle32x4(v165, v178, 4, 5, 2, 3), v176, 0, 5, 2, 3);
                                v181 = v_shuffle32x4(v180, v180, 1, 2, 4, 4);
                                v182 = v_fadd32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 6), v_shuffle32x4(v179, v179, 1, 2, 4, 5));
                                v183 = v_fadd32x4(v182, v_shuffle32x4(v179, v179, 0, 1, 6, 4));
                                *(uint128_t *)&local_218[16] = v183;
                                v184 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v179, v182), v183, 0, 1, 2, 7));
                                v185 = rsqrtps(v184);
                                v186 = v_shuffle32x4(v178, v178, 1, 1, 5, 5);
                                v187 = v_shuffle32x4(v_shuffle32x4(v178, v176, 4, 5, 2, 3), v165, 2, 0, 5, 4);
                                v188 = (uint32_t)v165;
                                v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                                v190 = v_fadd32x4(v181, v187);
                                v191 = v_fsub32x4(v187, v181);
                                v192 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v193 = v_shuffle32x4(v190, v191, 4, 1, 2, 3);
                                v194 = (uint32_t)v192;
                                v195 = v_shuffle32x4(v190, v191, 0, 5, 2, 3);
                                v196 = local_258;
                                v197 = v_shuffle32x4(v196, v196, 2, 2, 2, 2);
                                v198 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_218[16]);
                                v199 = v_select32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v192, v192, 3, 3, 7, 7), v_shuffle32x4(v191, v184, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v186, v197) & v_fcmp_olt32x4(v189, v197), v_fmul32x4(v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v190, v191, 1, 0, 6, 6), v184, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v189, v186), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v195, v195, 1, 2), v184, 0, 5, 2, 3), v_shuffle32x4(v192, v192, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v193, v193, 0, 2, 5, 4), v184, 4, 1, 2, 3), v_shuffle32x4(v194, v194, 0, 0, 0, 0)))));
                                v200 = *(uint128_t *)(((char *)(v177)) + 48);
                                v201 = *(uint128_t *)&local_218[64];
                                *(uint128_t *)&local_218[144] = v_sub16x8(v201, v200);
                                v202 = v_shuffle32x4(v_fsub32x4(v201, v200), *(uint128_u *)&local_218[144], 0, 1, 2, 7);
                                v203 = *(uint128_t *)&local_218[48];
                                v204 = *(uint128_t *)&local_218[112];
                                v205 = *(ptr_u *)local_248;
                                a1 = (struct s_14508f010_0 *)local_260;
                                v206 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v207 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v206, v206, 1, 3), v202);
                                v208 = v_shuffle32x4(v203 ^ v199, v199, 0, 1, 2, 7);
                                v209 = v_shuffle32x4(v208, v208, 1, 2, 4, 7);
                                v210 = v_shuffle32x4(v208, v208, 2, 0, 5, 7);
                                v211 = v_fmuladd32x4(v_fneg32x4(v210), v_shuffle32x4(v207, v207, 1, 2, 4, 7), v_fmul32x4(v209, v_shuffle32x4(v207, v207, 2, 0, 5, 7)));
                                v212 = v_fadd32x4(v211, v211);
                                v213 = *(uint128_t *)&local_218[96];
                                v214 = v_shuffle32x4(v199, v199, 3, 3, 7, 7);
                                v215 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v213, v_shuffle32x4(*(uint128_t *)&local_218[80], v213, 3, 0, 7, 4), 3, 3, 4, 6));
                                v216 = rcpps(v215);
                                v217 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v210, v_shuffle32x4(v212, v212, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v212, v212, 2, 0, 5, 7), v209))), v_fmuladd32x4(v_fneg32x4(v214), v212, v_fneg32x4(v207))), v_fmuladd32x4(v_fmuladd32x4(v216, v215, u128(0xbf800000bf800000, 0xbf800000bf800000)), v216, v_fneg32x4(v216)));
                                v218 = v_fround_rtz32x4(v_fmul32x4(v217, *(uint128_u *)&local_218[128]));
                                v219 = (uint32_t)v199;
                                v220 = v_truncsats32to16x4(v_ftosi_rtz32x4(v218));
                                v221 = v_shuffle32x4(v_shuffle32x4(v217, v_fmuladd32x4(v218, u128(0xc2000000c2000000, 0xc2000000c2000000), v217), 4, 5, 2, 3), ((uint128_t)v220 << 64) | v220, 0, 1, 2, 4);
                                v222 = v204 ^ v203;
                                v223 = v_shuffle32x4(v222, v204, 0, 5, 2, 7);
                                v224 = v_shuffle32x4(v222, v204, 4, 1, 2, 7);
                                v225 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v221, v221, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v226 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v199, v199, 2, 2, 6, 6)), v_shuffle32x4(v224, v224, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_shuffle64x2(v204, v222, 1, 2), v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_shuffle32x4(v223, v223, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v214, v204))))));
                                v227 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v225, v225, 1, 3), v221);
                                v228 = v_fmul32x4(v226, v226);
                                v229 = ((char *)((void *)v107)) + 32;
                                *(uint128_t *)v229 = v227;
                                local_258 = v227;
                                v230 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                                v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                                v232 = rsqrtps(v231);
                                v233 = v_fmul32x4(v226, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232));
                                v234 = ((char *)((void *)v107)) + 48;
                                *(uint128_t *)v234 = v233;
                                v235 = v_fadd32x4(v233, v233);
                                v236 = v_shuffle32x4(v233, v233, 3, 3, 7, 7);
                                v237 = v_shuffle32x4(v233, v233, 1, 2, 4, 7);
                                v238 = v_shuffle32x4(v233, v233, 2, 0, 5, 7);
                                v239 = v_shuffle32x4(v235, v235, 1, 2, 4, 7);
                                v240 = v_shuffle32x4(v235, v235, 2, 0, 5, 7);
                                *(uint128_t *)v205 = *(uint128_t *)v229;
                                *(uint128_t *)(((char *)((void *)v107)) + 16) = *(uint128_t *)v234;
                                v241 = v_fmuladd32x4(v238, v235, v_fmul32x4(v239, v236));
                                v242 = v_fmuladd32x4(v_fneg32x4(v236), v240, v_fmul32x4(v237, v235));
                                v243 = v_fmuladd32x4(v_fneg32x4(v240), v238, v_fneg32x4(v_fmuladd32x4(v237, v239, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v244 = *(uint128_t *)(((char *)((void *)v107)) + 64);
                                v245 = *(uint128_t *)(((char *)((void *)v107)) + 80);
                                v246 = v_shuffle32x4(v242, v_shuffle32x4(v243, v241, 0, 5, 2, 3), 4, 5, 2, 3);
                                v247 = v_shuffle32x4(v241, v_shuffle32x4(v242, v243, 0, 5, 2, 3), 4, 5, 2, 3);
                                *(uint128_t *)local_248 = v246;
                                v248 = v_shuffle32x4(v243, v_shuffle32x4(v241, v242, 0, 5, 2, 3), 4, 5, 2, 3);
                                v249 = v_fmul32x4(v_fadd32x4(v245, v244), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v250 = (uint32_t)v249;
                                v251 = *(uint128_u *)local_248 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v252 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v245, v244));
                                v253 = v_fmuladd32x4(v248, v_shuffle32x4(v249, v249, 2, 2, 6, 6), v_fmuladd32x4(v247, v_shuffle32x4(v249, v249, 1, 1, 5, 5), v_fmuladd32x4(v246, v_shuffle32x4(v250, v250, 0, 0, 0, 0), local_258)));
                                local_258 = v247 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v254 = (uint32_t)v252;
                                v255 = v_fmuladd32x4(v248 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), local_258, v_fmul32x4(v251, v_shuffle32x4(v254, v254, 0, 0, 0, 0))));
                                *(uint128_t *)(((char *)((void *)v107)) + 96) = v_fsub32x4(v253, v255);
                                *(uint128_t *)(((char *)((void *)v107)) + 112) = v_fadd32x4(v253, v255);
                                a1->f0x6b_8 = a1->f0x6b_8 | 1;
                            }
                        } else {
                            a1 = (struct s_14508f010_0 *)local_260;
                            if (((uint8_t)v121 & 0x10) == 0) {
                                sub_145090410(v108, &local_168, &local_138);
                                *(uint128_t *)(((char *)((void *)v107)) + 32) = local_168;
                                *(uint128_t *)(((char *)((void *)v107)) + 48) = local_138;
                            }
                        }
                    }
                } else {
                    v256 = local_228;
                    v257 = *(uint128_t *)local_218;
                    local_288 = a8;
                    local_148 = v256;
                    local_158 = v257;
                    v258 = v107;
                    v259 = (uint64_t)&local_158;
                    v260 = (uint64_t)&local_148;
                    sub_145090430(v258, ((void *)(v259)), ((struct s_140006c10_32 *)(v260)), ((struct class_146699e40 *)(a6)), local_288);
                    a1 = (struct s_14508f010_0 *)local_260;
                }
            L_b12:
                v261 = *(uint32_u *)(a1->f0x50_64 + 36);
                v262 = sub_145090400(v261);
                v263 = local_261;
                v264 = *(uint64_u *)&local_218[40];
                if ((uint8_t)v262 != 0) goto continue_b20;
                if (v263 != 0) {
                    v265 = (struct s_14508f010_35 *)a5;
                    v266 = *(uint32_u *)(((char *)((void *)v107)) + 32);
                    v267 = *(uint32_u *)(((char *)((void *)v107)) + 36);
                    v268 = *(uint32_u *)(((char *)((void *)v107)) + 40);
                    v269 = ((char *)((void *)v265)) + 16;
                    v270 = ((char *)((void *)v265)) + 32;
                    *(uint128_t *)v107 = v_fmuladd32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0), *(uint128_u *)v270, v_fmuladd32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), *(uint128_u *)v269, v_fmuladd32x4(*(uint128_t *)v265, v_shuffle32x4(v266, v266, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v265)) + 48))));
                    v271 = *(uint128_t *)v265;
                    v272 = *(uint128_t *)v269;
                    v273 = *(uint128_t *)v270;
                    v274 = v265->f0x28_32;
                    v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
                    v276 = *(uint128_t *)(((char *)((void *)v107)) + 48);
                    v277 = v_shuffle32x4(v273, v_shuffle32x4(v271, v272, 0, 5, 2, 3), 4, 5, 2, 3);
                    v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 2, 0, 5, 6), v_shuffle32x4(v277, v277, 1, 2, 4, 5));
                    v279 = v_fadd32x4(v278, v_shuffle32x4(v277, v277, 0, 1, 6, 4));
                    *(uint128_t *)local_248 = v279;
                    v280 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v277, v278), v279, 0, 1, 2, 7));
                    v281 = rsqrtps(v280);
                    v282 = v_shuffle32x4(v_shuffle32x4(v272, v273, 4, 5, 2, 3), v271, 2, 0, 5, 4);
                    v283 = v_shuffle32x4(v_shuffle32x4(v271, v272, 4, 5, 2, 3), v273, 0, 5, 2, 3);
                    v284 = v_shuffle32x4(v283, v283, 1, 2, 4, 4);
                    v285 = v_fadd32x4(v282, v284);
                    v286 = v_fsub32x4(v282, v284);
                    v287 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v281, v281), v280), u128(0x3f0000003f000000, 0x3f0000003f000000)), v281, v281), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v288 = v_shuffle32x4(v285, v286, 4, 1, 2, 3);
                    v289 = v_shuffle32x4(v285, v286, 0, 5, 2, 3);
                    v290 = (uint32_t)v287;
                    v291 = v265->f0x0_32;
                    v292 = v_shuffle32x4(v291, v291, 0, 0, 0, 0);
                    v293 = v265->f0x14_32;
                    v294 = v_shuffle32x4(v293, v293, 0, 0, 0, 0);
                    v295 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_248);
                    v296 = v_select32x4(v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v287, v287, 3, 3, 7, 7), v_shuffle32x4(v286, v280, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v292, v275) & v_fcmp_olt32x4(v294, v275), v_fmul32x4(v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v285, v286, 1, 0, 6, 6), v280, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v292, v294), v_fmul32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v289, v289, 1, 2), v280, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v288, v288, 0, 2, 5, 4), v280, 4, 1, 2, 3), v_shuffle32x4(v290, v290, 0, 0, 0, 0)))));
                    v297 = (uint32_t)v296;
                    v298 = v276 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v299 = v_shuffle32x4(v298, v276, 0, 5, 2, 7);
                    v300 = v_shuffle32x4(v298, v276, 4, 1, 2, 7);
                    *(uint128_t *)(((char *)((void *)v107)) + 16) = v_fmuladd32x4(v_shuffle32x4(v296, v296, 2, 2, 6, 6), v_shuffle32x4(v300, v300, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v296, v296, 1, 1, 5, 5), v_shuffle64x2(v276, v298, 1, 2), v_fmuladd32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_shuffle32x4(v299, v299, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v296, v296, 3, 3, 7, 7), v276))));
                    v301 = a1->f0x6b_8 | 1;
                    a1->f0x6b_8 = v301;
                    v302 = v301;
                } else {
                    *(uint128_t *)v107 = v69;
                    *(uint128_t *)(((char *)((void *)v107)) + 16) = v70;
                    v302 = a1->f0x6b_8;
                }
                if ((v302 & 1) == 0) {
                    v303 = *(uint128_t *)(((char *)((void *)v107)) + 32);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v69, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v303) & v_fcmp_ole32x4(v303, v_fadd32x4(v69, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0) {
                        v304 = *(uint128_t *)(((char *)((void *)v107)) + 48);
                        v305 = ~(v_fcmp_ole32x4(v_fadd32x4(v70, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v304) & v_fcmp_ole32x4(v304, v_fadd32x4(v70, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) != 0;
                    } else {
                        v305 = 1;
                    }
                    v306 = (v302 & 0xfe) | v305;
                    a1->f0x6b_8 = v306;
                    v302 = v306;
                }
                if ((v302 & 1) != 0) {
                    v307 = *(uint128_t *)(((char *)((void *)v107)) + 48);
                    v308 = *(uint32_u *)(((char *)((void *)v107)) + 60);
                    v309 = v_shuffle32x4(v308, v308, 0, 0, 0, 0);
                    v310 = *(uint128_t *)(((char *)((void *)v107)) + 64);
                    v311 = *(uint128_t *)(((char *)((void *)v107)) + 80);
                    v312 = v_fadd32x4(v307, v307);
                    v313 = v_shuffle32x4(v307, v307, 1, 2, 4, 7);
                    v314 = v_shuffle32x4(v307, v307, 2, 0, 5, 7);
                    v315 = v_shuffle32x4(v312, v312, 1, 2, 4, 7);
                    v316 = v_shuffle32x4(v312, v312, 2, 0, 5, 7);
                    v317 = v_fmuladd32x4(v314, v312, v_fmul32x4(v315, v309));
                    v318 = v_fmuladd32x4(v_fneg32x4(v309), v316, v_fmul32x4(v313, v312));
                    v319 = v_fmuladd32x4(v_fneg32x4(v316), v314, v_fneg32x4(v_fmuladd32x4(v313, v315, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v320 = *(uint32_u *)(((char *)((void *)v107)) + 176);
                    v321 = v_fmul32x4(v_shuffle32x4(v318, v_shuffle32x4(v319, v317, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v320, v320, 0, 0, 0, 0));
                    v322 = *(uint32_u *)(((char *)((void *)v107)) + 180);
                    v323 = v_fmul32x4(v_shuffle32x4(v317, v_shuffle32x4(v318, v319, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v322, v322, 0, 0, 0, 0));
                    v324 = *(uint32_u *)(((char *)((void *)v107)) + 184);
                    v325 = v_fmul32x4(v_shuffle32x4(v319, v_shuffle32x4(v317, v318, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v324, v324, 0, 0, 0, 0));
                    v326 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v311, v310));
                    v327 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v311, v310));
                    v328 = (uint32_t)v326;
                    v329 = v_fmuladd32x4(v325, v_shuffle32x4(v326, v326, 2, 2, 6, 6), v_fmuladd32x4(v323, v_shuffle32x4(v326, v326, 1, 1, 5, 5), v_fmuladd32x4(v321, v_shuffle32x4(v328, v328, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v107)) + 32))));
                    v330 = (uint32_t)v327;
                    v331 = v_fmuladd32x4(v325 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v327, v327, 2, 2, 6, 6), v_fmuladd32x4(v323 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v327, v327, 1, 1, 5, 5), v_fmul32x4(v321 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v330, v330, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)((void *)v107)) + 96) = v_fsub32x4(v329, v331);
                    *(uint128_t *)(((char *)((void *)v107)) + 112) = v_fadd32x4(v329, v331);
                }
            continue_b20:
                v332 = a1->f0x5c_32;
                v64 = v264 + 1;
                v65 = v263;
                v66 = v66 + 208;
                v67 = v67 + 144;
            } while (v64 < v332);
            if (v263 == 0) {
                return v332;
            }
            v333 = ((char *)((void *)a1)) + 48;
            *(uint64_u *)v333 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v333)) + 8) = 0x7f7fffff7f7fffff;
            v334 = ((char *)((void *)a1)) + 64;
            *(uint64_u *)v334 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v334)) + 8) = 0xff7fffffff7fffff;
            if (v332 == 0) {
                v3 = v332;
            } else {
                v335 = (void *)a1->f0x60_64;
                v3 = (uint64_t)v332 * 208;
                v336 = 0;
                v337 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v338 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                for (;;) {
                    v339 = ((char *)(v335)) + v336;
                    v337 = v_fmin_x86_32x4(*(uint128_t *)(((char *)(v339)) + 96), v337);
                    *(uint128_t *)v333 = v337;
                    v336 = v336 + 208;
                    v338 = v_fmax_x86_32x4(*(uint128_t *)(((char *)(v339)) + 112), v338);
                    *(uint128_t *)v334 = v338;
                    if (v3 == v336) break;
                }
            }
        }
    }
    return v3;
}

int8_t sub_1450903f0(uint32_t a1)
{
    return a1 != 0;
}

int32_t sub_145090400(uint32_t a1)
{
    return (a1 & 2) >> 1;
}

uint128_t sub_145090410(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)(((char *)(a1)) + 16);
    *(uint128_t *)a3 = v1;
    return v1;
}

void sub_145090430(struct s_145090430_0 *a1, void *a2, struct s_145090430_2 *a3, struct s_145090430_3 *a4, uint64_t a5)
{
    uint16_t v1;
    struct s_144de9070_0 *v2;
    int32_t v3, v11, v21;
    void *v4, *v9, *v12, *v16, *v22, *v73;
    uint64_t v5, v7, v14, v24;
    int16_t v6, v13, v23;
    v256_t v8, v15, v25;
    struct s_145090430_32 *v10;
    uint128_t v17, v18, v19, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74;
    uint8_t v35;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0xc4_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = (struct s_144de9070_0 *)a5;
    if (v2 == NULL) {
        v3 = a4->f0x1d8_32;
        v4 = (void *)a4->f0x0_64;
        v5 = (uint64_t)v1 << 1;
        v6 = *(uint16_u *)(((char *)(v4)) + (int64_t)v3 * 96 + v5 + 48);
        if (v6 == -1) {
            sub_144da5ae0(a4, local_e8, v1);
        } else {
            v7 = (int64_t)v6 * 48 + ((uint64_t)v4 + (uint64_t)(uint32_t)v3 * 48);
            v8 = *(v256_u *)(v7 + 48);
            *(v256_u *)&local_e8[16] = *(v256_u *)(v7 + 64);
            *(v256_u *)local_e8 = v8;
        }
        v9 = ((char *)((void *)a1)) + 32;
        local_f8 = *(uint128_t *)local_e8;
        v10 = ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 48));
        *(uint128_t *)v10 = local_f8;
        v11 = a4->f0x1d8_32;
        v12 = (void *)a4->f0x0_64;
        v13 = *(uint16_u *)(((char *)(v12)) + (int64_t)v11 * 96 + v5 + 48);
        if (v13 == -1) {
            sub_144da5ae0(a4, local_e8, v1);
        } else {
            v14 = (int64_t)v13 * 48 + ((uint64_t)v12 + (uint64_t)(uint32_t)v11 * 48);
            v15 = *(v256_u *)(v14 + 48);
            *(v256_u *)&local_e8[16] = *(v256_u *)(v14 + 64);
            *(v256_u *)local_e8 = v15;
        }
        local_f8 = *(uint128_t *)&local_e8[16];
        *(uint128_t *)v9 = local_f8;
        if ((a1->f0xcc_8 & 2) != 0) {
            v16 = ((char *)((void *)a1)) + 204;
            v17 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v18 = 0;
            v19 = 0;
            v20 = 0;
            goto L_b4;
        }
        v21 = a4->f0x1d8_32;
        v22 = (void *)a4->f0x0_64;
        v23 = *(uint16_u *)(((char *)(v22)) + (int64_t)v21 * 96 + v5 + 48);
        if (v23 == -1) {
            sub_144da5ae0(a4, local_e8, v1);
        } else {
            v24 = (int64_t)v23 * 48 + ((uint64_t)v22 + (uint64_t)(uint32_t)v21 * 48);
            v25 = *(v256_u *)(v24 + 48);
            *(v256_u *)&local_e8[16] = *(v256_u *)(v24 + 64);
            *(v256_u *)local_e8 = v25;
        }
        v17 = *(uint128_t *)&local_e8[32];
        v16 = ((char *)((void *)a1)) + 204;
    } else {
        sub_145090a20(v2, &local_f8, v1);
        v9 = ((char *)((void *)a1)) + 32;
        v10 = ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 48));
        *(uint128_t *)v10 = local_f8;
        sub_144de8fd0(v2, &local_f8, a1->f0xc4_16);
        *(uint128_t *)v9 = local_f8;
        if ((a1->f0xcc_8 & 2) != 0) {
            v16 = ((char *)((void *)a1)) + 204;
            v17 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v18 = 0;
            v19 = 0;
            v20 = 0;
            goto L_b4;
        }
        sub_145090a50(v2, &local_f8, a1->f0xc4_16);
        v17 = local_f8;
        v16 = ((char *)((void *)a1)) + 204;
    }
    v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v17, 0, 4, 1, 6, 7);
    v20 = v_shuffle32x4(v17, 0, 4, 5, 2, 7);
L_b4:
    v26 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) != 0) {
        v27 = v_fmul32x4(v26, v17);
        v28 = *(uint128_t *)v10;
        v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v30 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
        v31 = v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
        v32 = v_fadd32x4(v31, v31);
        v33 = v10->f0xc_32;
        *(uint128_t *)v9 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v27, *(uint128_u *)v9)), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)));
    }
    v34 = *(uint128_t *)a3;
    v35 = *(uint8_t *)v16;
    if ((v_fcmp_une32x4(v34, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v35 & 2) != 0) {
            return;
        }
    } else {
        v36 = v10->f0xc_32;
        v37 = v10->f0x0_32;
        v38 = v10->f0x4_32;
        v39 = v10->f0x8_32;
        v40 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = v_shuffle32x4(v40, v34, 0, 5, 2, 7);
        v42 = v_shuffle32x4(v40, v34, 4, 1, 2, 7);
        *(uint128_t *)v10 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle64x2(v34, v40, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34))));
        if ((v35 & 2) != 0) {
            return;
        }
        v43 = *(uint128_t *)a3;
        v44 = a3->f0xc_32;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_fadd32x4(v43, v43);
        v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v50 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v51 = v_fmuladd32x4(v48, v46, v_fmul32x4(v49, v45));
        v52 = v_fmuladd32x4(v_fneg32x4(v45), v50, v_fmul32x4(v47, v46));
        v53 = v_fmuladd32x4(v_fneg32x4(v50), v48, v_fneg32x4(v_fmuladd32x4(v47, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v54 = (uint32_t)v51;
        v55 = (uint32_t)v52;
        v56 = (uint32_t)v53;
        v57 = v_fmuladd32x4(v20, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v18)));
        v58 = v_fmuladd32x4(v20, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v18)));
        v18 = v_fmuladd32x4(v20, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v18)));
        v20 = v57;
        v19 = v58;
    }
    v59 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v68 = rsqrtps(v65);
    v69 = rsqrtps(v67);
    v70 = rsqrtps(v66);
    v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v67);
    v72 = v_shuffle32x4(insert128(v_shuffle32x4(v71, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v65), 64, 64), v71, 0, 1, 2, 4);
    v73 = ((char *)((void *)a1)) + 176;
    v74 = *(uint128_t *)v73;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v74, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v72) & v_fcmp_ole32x4(v72, v_fadd32x4(v74, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0) {
        *(uint128_t *)v73 = v72;
        local_a8 = *(uint128_t *)v73;
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        sub_1452e6ac0(((struct s_1452e6ac0_0 *)(local_e8)), &local_b8, ((struct s_14001b8c0_0 *)(&local_a8)));
        a1->f0x98_32 = *(uint32_u *)&local_e8[8];
        a1->f0x90_64 = *(uint64_u *)local_e8;
        a1->f0x9c_32 = *(uint32_u *)&local_e8[12];
    }
    return;
}

uint64_t sub_145090a20(struct s_144de9070_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t local_38;

    v1 = sub_144de9000(a1, a3, &local_38);
    *(uint128_t *)a2 = local_38;
    return v1;
}

void sub_145090a50(struct s_144de9070_0 *a1, void *a2, uint32_t a3)
{
    uint8_t local_38[48];

    sub_144de9000(a1, a3, local_38);
    *(uint128_t *)a2 = *(uint128_t *)&local_38[32];
    return;
}

struct s_145090a80_0 *sub_145090a80(struct s_145090a80_0 *a1, struct s_145090a80_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v9, v12;
    uint128_t v8;
    void *v10, *v11;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 == v4) {
        v6 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v7 = (uint32_t)v4 << 4;
        v6 = sub_144d9c140(4, v7);
        __unknown("unlifted vcvtps2ph",   0.0,   &v8);
        v9 = 0;
        do {
            v10 = (void *)(v6 + v9);
            if (v10 != NULL) {
                *(uint32_u *)(((char *)(v10)) + 8) = 0;
                *(uint16_u *)(((char *)(v10)) + 12) = v8;
                *(uint16_u *)(((char *)(v10)) + 14) = 0;
            }
            v9 = v9 + 16;
        } while (v7 != v9);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    }
    if (v4 != 0) {
        v11 = (void *)a2->f0x0_64;
        v12 = 0;
        do {
            *(uint128_u *)(v6 + v12) = *(uint128_u *)(((char *)(v11)) + v12);
            v12 = v12 + 16;
        } while ((uint32_t)v4 << 4 != v12);
    }
    return a1;
}

void sub_145090b80(struct s_145090b80_0 *a1, struct s_145090b80_1 *a2, struct s_145090b80_2 *a3, struct s_145090b80_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145090b80_43 *v1;
    struct s_145090b80_42 *v2;
    void *v3, *v5, *v6, *v8, *v9, *v11, *v13, *v15, *v16, *v18, *v19, *v21, *v24, *v29, *v34, *v36, *v41,
        *v46, *v56, *v58, *v61, *v65, *v68, *v89, *v90, *v93, *v96, *v99, *v103, *v107, *v109, *v111,
        *v113, *v117, *v119, *v128, *v130, *v133, *v137, *v140, *v161, *v162, *v165, *v168, *v171, *v175,
        *v179, *v181, *v183, *v185, *v189, *v191;
    uint32_t v4, v14, v53, v54, v55, v57, v64, v66, v67, v70, v71, v72, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v125, v126, v127, v129, v136, v138, v139, v142, v143, v144,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158;
    uint64_t v7, v10, v12, v17, v20, v22, v26, v31, v38, v43, v50, v52, v59, v60, v73, v87, v88, v94,
        v95, v100, v101, v102, v108, v112, v118, v124, v131, v132, v145, v159, v160, v166, v167, v172,
        v173, v174, v180, v184, v190;
    int64_t v23, v27, v32, v35, v39, v44, v48, v51, v122;
    int32_t v25, v28, v30, v33, v37, v40, v42, v45, v47, v49, v91, v97, v104, v105, v106, v110, v114,
        v115, v116, v121, v123, v163, v169, v176, v177, v178, v182, v186, v187, v188;
    uint16_t v62, v134;
    uint8_t v63, v92, v98, v135, v164, v170;
    uint128_t v69, v141;
    bool v120;

    v1 = (struct s_145090b80_43 *)a6;
    v2 = (struct s_145090b80_42 *)a5;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x0_32;
    if (v4 != 0) {
        v5 = ((char *)(v3)) + 48;
        v6 = v3;
        do {
            v7 = 0;
            v8 = v5;
            do {
                v9 = ((char *)(v6)) + v7;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b153;
                *(uint8_t *)v9 = 128;
                *(uint32_u *)(((char *)(v8)) - 4) = 0;
                v10 = *(uint64_u *)v8;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v8)) - 8) = 0;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)(((char *)(v8)) - 20) = 0;
                v11 = ((char *)(v8)) - 16;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v8)) - 24) = 0;
                *(uint64_u *)v11 = 0;
            continue_b153:
                v7 = v7 + 1;
                v8 = ((char *)(v8)) + 40;
            } while (v7 != 16);
            v6 = ((char *)(v6)) + 656;
            v5 = ((char *)(v5)) + 656;
        } while ((uint64_t)v6 != (uint64_t)v4 * 656 + (uint64_t)v3);
        v3 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v13 = (void *)a1->f0x18_64;
    v14 = a1->f0x10_32;
    if (v14 != 0) {
        v15 = ((char *)(v13)) + 48;
        v16 = v13;
        do {
            v17 = 0;
            v18 = v15;
            do {
                v19 = ((char *)(v16)) + v17;
                if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b164;
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(((char *)(v18)) - 4) = 0;
                v20 = *(uint64_u *)v18;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v18)) - 8) = 0;
                *(uint64_u *)v18 = 0;
                *(uint32_u *)(((char *)(v18)) - 20) = 0;
                v21 = ((char *)(v18)) - 16;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v18)) - 24) = 0;
                *(uint64_u *)v21 = 0;
            continue_b164:
                v17 = v17 + 1;
                v18 = ((char *)(v18)) + 40;
            } while (v17 != 16);
            v16 = ((char *)(v16)) + 656;
            v15 = ((char *)(v15)) + 656;
        } while ((uint64_t)v16 != (uint64_t)v14 * 656 + (uint64_t)v13);
        v13 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    if ((int32_t)a2->f0x4_32 >= 1) {
        v23 = 0;
        for (;;) {
            v24 = (void *)(a2->f0x8_64 + v23 * 320);
            if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v24)) + 196)) != 0) {
                v25 = v2->f0x4_32;
                if (v25 >= 1) {
                    v26 = 0;
                    v27 = 0;
                    v28 = v25;
                    do {
                        v29 = (void *)(v2->f0x8_64 + v26);
                        if ((uint8_t)sub_1450903f0(*(uint32_u *)(*(uint64_u *)(((char *)(v29)) + 80) + 32)) != 0) {
                            sub_1401d5890(a1, ((struct s_14006d0b0_0 *)(v24)), ((struct s_1401d5890_2 *)(v29)));
                            v28 = v2->f0x4_32;
                        }
                        v27 = v27 + 1;
                        v26 = v26 + 112;
                    } while (v27 < v28);
                }
                if (v1 != NULL) {
                    v30 = v1->f0x4_32;
                    if (v30 >= 1) {
                        v31 = 0;
                        v32 = 0;
                        v33 = v30;
                        for (;;) {
                            v34 = (void *)(v1->f0x8_64 + v31);
                            if ((uint8_t)sub_1450903f0(*(uint32_u *)(*(uint64_u *)(((char *)(v34)) + 80) + 32)) != 0) {
                                sub_1401d5890(a1, ((struct s_14006d0b0_0 *)(v24)), ((struct s_1401d5890_2 *)(v34)));
                                v33 = v1->f0x4_32;
                            }
                            v32 = v32 + 1;
                            if (v32 >= v33) break;
                            v31 = v31 + 112;
                        }
                    }
                }
            }
            v23 = v23 + 1;
            if (v23 >= (int32_t)a2->f0x4_32) break;
        }
    }
    if ((int32_t)a3->f0x4_32 >= 1) {
        v35 = 0;
        do {
            v36 = (void *)(a3->f0x8_64 + v35 * 464);
            if ((uint8_t)sub_140006170(*(uint32_u *)(*(uint64_u *)v36 + 32)) == 0) goto continue_b34;
            v37 = v2->f0x4_32;
            if (v37 >= 1) {
                v38 = 0;
                v39 = 0;
                v40 = v37;
                do {
                    v41 = (void *)(v2->f0x8_64 + v38);
                    if ((uint8_t)sub_1450903f0(*(uint32_u *)(*(uint64_u *)(((char *)(v41)) + 80) + 32)) != 0) {
                        sub_1450918e0(a1, v36, ((struct s_1450918e0_2 *)(v41)));
                        v40 = v2->f0x4_32;
                    }
                    v39 = v39 + 1;
                    v38 = v38 + 112;
                } while (v39 < v40);
            }
            if (v1 == NULL) goto continue_b34;
            v42 = v1->f0x4_32;
            if (v42 < 1) goto continue_b34;
            v43 = 0;
            v44 = 0;
            v45 = v42;
            do {
                v46 = (void *)(v1->f0x8_64 + v43);
                if ((uint8_t)sub_1450903f0(*(uint32_u *)(*(uint64_u *)(((char *)(v46)) + 80) + 32)) != 0) {
                    sub_1450918e0(a1, v36, ((struct s_1450918e0_2 *)(v46)));
                    v45 = v1->f0x4_32;
                }
                v44 = v44 + 1;
                v43 = v43 + 112;
            } while (v44 < v45);
        continue_b34:
            v35 = v35 + 1;
        } while (v35 < (int32_t)a3->f0x4_32);
    }
    v47 = a4->f0x4_32;
    if (v47 < 1) {
        return;
    }
    v48 = 0;
    v49 = v47;
    do {
        v50 = a4->f0x8_64 + v48 * 208;
        if ((uint8_t)sub_140006170(*(uint32_u *)(*(uint64_u *)v50 + 32)) == 0) goto continue_b144;
        if ((int32_t)v2->f0x4_32 >= 1) {
            v51 = 0;
            do {
                v52 = v2->f0x8_64 + v51 * 112;
                v53 = *(uint32_u *)(*(uint64_u *)(v52 + 80) + 32);
                if ((uint8_t)sub_1450903f0(v53) == 0) goto continue_b72;
                v54 = *(uint32_u *)(*(uint64_u *)v50 + 32);
                v55 = v54 & v53;
                if (v55 == 0) goto continue_b72;
                v56 = *(ptr_u *)&g_149a63200;
                v57 = *(uint32_u *)&g_149a631fc;
                if (v57 == 0) {
                    v58 = v56;
                } else {
                    v59 = v57;
                    v58 = v56;
                    do {
                        v60 = v59 >> 1;
                        v61 = ((char *)(v58)) + (v59 & 0xfffffffffffffffe);
                        v62 = *(uint16_u *)v61;
                        v59 = v62 > 772 ? v60 : ~v60 + v59;
                        v58 = (void *)(v62 < 773 ? (uint64_t)v61 + 2 : (uint64_t)v58);
                    } while ((int64_t)v59 > 0);
                }
                if ((uint64_t)v58 != (uint64_t)v56 + ((uint64_t)v57 << 1) && *(uint16_u *)v58 < 774) goto continue_b72;
                v63 = (uint8_t)v55 & 0x7f;
                for (;;) {
                    v64 = a1->f0x10_32;
                    if (v64 != 0) {
                        v65 = (void *)a1->f0x18_64;
                        v66 = v55 >> 7;
                        for (;;) {
                            v67 = v66 & (v64 - 1);
                            v68 = ((char *)(v65)) + (uint64_t)v67 * 656;
                            v69 = *(uint128_t *)v68;
                            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v70 != 0) {
                                v71 = (uint16_t)v70;
                                do {
                                    v72 = ctz32(v71);
                                    v73 = (uint64_t)v68 + 16 + (uint64_t)v72 * 40;
                                    if ((*(uint32_u *)(v73 + 4) & *(uint32_u *)v73) != v55) goto continue_145090f7a;
                                    v74 = v64 << 4;
                                    v75 = v72 | (v67 << 4);
                                    if (v75 == v74) {
                                        v76 = v74;
                                        goto break_b64;
                                    }
                                    v77 = v75;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v77 >> 4) * 656 + (v77 & 0xf)))) {
                                            v76 = v77;
                                            goto break_b64;
                                        }
                                        v78 = v77 + 1;
                                        v77 = v78;
                                    } while (v74 != v77);
                                    v76 = v74;
                                    goto break_b64;
                                continue_145090f7a:
                                    v79 = (v71 - 1) & v71;
                                    v71 = v79;
                                } while (v71 != 0);
                            }
                            v80 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                            if (v80 != 0) break;
                            v66 = v67 + 1;
                        }
                        v81 = a1->f0x14_32;
                        if (v81 == v64 * 1392 / 100) {
                            v82 = v81;
                            goto continue_b92;
                        }
                        v83 = ctz32(v80);
                        *(uint8_t *)(((char *)(v68)) + v83) = v63;
                        v84 = (v67 << 4) | v83;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v65 = (void *)a1->f0x18_64;
                        v85 = a1->f0x10_32 << 4;
                        if (v84 == v85) {
                            v76 = v84;
                        } else {
                            v76 = v84;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v76 >> 4) * 656 + (v76 & 0xf)))) break;
                                v86 = v76 + 1;
                                if (v85 == v86) {
                                    v76 = v85;
                                    break;
                                }
                                v76 = v86;
                            }
                        }
                        v87 = (uint64_t)(v76 >> 4) * 656 + (uint64_t)v65 + (uint64_t)(v76 & 0xf) * 40;
                        *(uint32_u *)(v87 + 16) = v54;
                        *(uint32_u *)(((char *)((void *)(v87 + 16))) + 4) = v53;
                        *(v256_u *)(v87 + 24) = v256(0, 0, 0, 0);
                        break;
                    }
                    v82 = 0;
                continue_b92:
                    sub_1401d5670(((struct s_140054850_0 *)(((char *)((void *)a1)) + 16)), v82 << 1);
                }
            break_b64:
                v88 = (uint64_t)(v76 >> 4) * 656 + (uint64_t)v65 + (uint64_t)(v76 & 0xf) * 40;
                v89 = (void *)(v88 + 24);
                v90 = (void *)(v88 + 28);
                v91 = *(uint32_u *)v90;
                if (v91 < 1) {
                    v92 = 0;
                } else {
                    v93 = *(ptr_u *)(v88 + 32);
                    v94 = 0;
                    v92 = 0;
                    do {
                        v95 = v94 + 16;
                        v92 = v92 | (*(uint64_u *)(((char *)(v93)) + v94) == v50);
                        v94 = v95;
                    } while ((uint64_t)((int64_t)v91 << 4) != v94);
                }
                v96 = (void *)(v88 + 44);
                v97 = *(uint32_u *)v96;
                if (v97 < 1) {
                    v98 = 0;
                } else {
                    v99 = *(ptr_u *)(v88 + 48);
                    v100 = 0;
                    v98 = 0;
                    do {
                        v101 = v100 + 16;
                        v98 = v98 | (*(uint64_u *)(((char *)(v99)) + v100) == v52);
                        v100 = v101;
                    } while ((uint64_t)((int64_t)v97 << 4) != v100);
                }
                if ((v92 & 1) == 0) {
                    if ((uint32_t)v91 != *(uint32_u *)v89) {
                        v102 = v91;
                        v103 = *(ptr_u *)(v88 + 32);
                    } else {
                        v104 = v91 / 2;
                        v105 = ((uint32_t)(v91 + 1) < 3 ? 1 : v104) + v91;
                        v103 = (void *)sub_144d9c140(8, (int64_t)v105 << 4);
                        v106 = *(uint32_u *)v90;
                        if (v106 != 0) {
                            memcpy(v103, ((void *)(*(uint64_u *)(v88 + 32))), (int64_t)v106 << 4);
                        }
                        v107 = (void *)(v88 + 32);
                        v108 = *(uint64_u *)v107;
                        if (v108 != 0) {
                            sub_144d9c130(v108);
                        }
                        *(ptr_u *)v107 = v103;
                        *(uint32_u *)v89 = v105;
                        v102 = *(uint32_u *)v90;
                    }
                    *(uint32_u *)v90 = v102 + 1;
                    if (v103 != NULL) {
                        v109 = ((char *)(v103)) + ((int64_t)(int32_t)v102 << 4);
                        *(uint64_u *)v109 = v50;
                        *(uint16_u *)(((char *)(v109)) + 8) = 3;
                    }
                }
                if ((v98 & 1) != 0) goto continue_b72;
                v110 = *(uint32_u *)v96;
                v111 = (void *)(v88 + 40);
                if ((uint32_t)v110 != *(uint32_u *)v111) {
                    v112 = (uint32_t)v110;
                    v113 = *(ptr_u *)(v88 + 48);
                } else {
                    v114 = v110 / 2;
                    v115 = ((uint32_t)(v110 + 1) < 3 ? 1 : v114) + v110;
                    v113 = (void *)sub_144d9c140(8, (int64_t)v115 << 4);
                    v116 = *(uint32_u *)v96;
                    if (v116 != 0) {
                        memcpy(v113, ((void *)(*(uint64_u *)(v88 + 48))), (int64_t)v116 << 4);
                    }
                    v117 = (void *)(v88 + 48);
                    v118 = *(uint64_u *)v117;
                    if (v118 != 0) {
                        sub_144d9c130(v118);
                    }
                    *(ptr_u *)v117 = v113;
                    *(uint32_u *)v111 = v115;
                    v112 = *(uint32_u *)v96;
                }
                *(uint32_u *)v96 = v112 + 1;
                if (v113 != NULL) {
                    v119 = ((char *)(v113)) + ((int64_t)(int32_t)v112 << 4);
                    *(uint64_u *)v119 = v52;
                    *(uint16_u *)(((char *)(v119)) + 8) = 261;
                }
            continue_b72:
                v51 = v51 + 1;
            } while (v51 < (int32_t)v2->f0x4_32);
        }
        v120 = v1 == NULL;
        if (!v120) {
            v121 = v1->f0x4_32;
            if (v121 >= 1) {
                v122 = 0;
                v123 = v121;
                do {
                    v124 = v1->f0x8_64 + v122 * 112;
                    v125 = *(uint32_u *)(*(uint64_u *)(v124 + 80) + 32);
                    if ((uint8_t)sub_1450903f0(v125) == 0) goto continue_b124;
                    v126 = *(uint32_u *)(*(uint64_u *)v50 + 32);
                    v127 = v126 & v125;
                    if (v127 != 0) {
                        v128 = *(ptr_u *)&g_149a63200;
                        v129 = *(uint32_u *)&g_149a631fc;
                        if (v129 == 0) {
                            v130 = v128;
                        } else {
                            v131 = v129;
                            v130 = v128;
                            do {
                                v132 = v131 >> 1;
                                v133 = ((char *)(v130)) + (v131 & 0xfffffffffffffffe);
                                v134 = *(uint16_u *)v133;
                                v131 = v134 > 772 ? v132 : ~v132 + v131;
                                v130 = (void *)(v134 < 773 ? (uint64_t)v133 + 2 : (uint64_t)v130);
                            } while ((int64_t)v131 > 0);
                        }
                        if ((uint64_t)v130 == (uint64_t)v128 + ((uint64_t)v129 << 1) || *(uint16_u *)v130 >= 774) {
                            v135 = (uint8_t)v127 & 0x7f;
                            for (;;) {
                                v136 = a1->f0x10_32;
                                if (v136 != 0) {
                                    v137 = (void *)a1->f0x18_64;
                                    v138 = v127 >> 7;
                                    for (;;) {
                                        v139 = v138 & (v136 - 1);
                                        v140 = ((char *)(v137)) + (uint64_t)v139 * 656;
                                        v141 = *(uint128_t *)v140;
                                        v142 = movemask8x16(v_eq8x16(v141, v_shuffle8x16((uint128_t)v135, (uint128_t)v135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v142 != 0) {
                                            v143 = (uint16_t)v142;
                                            do {
                                                v144 = ctz32(v143);
                                                v145 = (uint64_t)v140 + 16 + (uint64_t)v144 * 40;
                                                if ((*(uint32_u *)(v145 + 4) & *(uint32_u *)v145) != v127) goto continue_1450913a7;
                                                v146 = v136 << 4;
                                                v147 = v144 | (v139 << 4);
                                                if (v147 == v146) {
                                                    v148 = v146;
                                                    goto break_b114;
                                                }
                                                v149 = v147;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v137)) + (uint64_t)(v149 >> 4) * 656 + (v149 & 0xf)))) {
                                                        v148 = v149;
                                                        goto break_b114;
                                                    }
                                                    v150 = v149 + 1;
                                                    v149 = v150;
                                                } while (v146 != v149);
                                                v148 = v146;
                                                goto break_b114;
                                            continue_1450913a7:
                                                v151 = (v143 - 1) & v143;
                                                v143 = v151;
                                            } while (v143 != 0);
                                        }
                                        v152 = movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0));
                                        if (v152 != 0) break;
                                        v138 = v139 + 1;
                                    }
                                    v153 = a1->f0x14_32;
                                    if (v153 == v136 * 1392 / 100) {
                                        v154 = v153;
                                        goto continue_b180;
                                    }
                                    v155 = ctz32(v152);
                                    *(uint8_t *)(((char *)(v140)) + v155) = v135;
                                    v156 = (v139 << 4) | v155;
                                    a1->f0x14_32 = a1->f0x14_32 + 1;
                                    v137 = (void *)a1->f0x18_64;
                                    v157 = a1->f0x10_32 << 4;
                                    if (v156 == v157) {
                                        v148 = v156;
                                    } else {
                                        v148 = v156;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v137)) + (uint64_t)(v148 >> 4) * 656 + (v148 & 0xf)))) break;
                                            v158 = v148 + 1;
                                            if (v157 == v158) {
                                                v148 = v157;
                                                break;
                                            }
                                            v148 = v158;
                                        }
                                    }
                                    v159 = (uint64_t)(v148 >> 4) * 656 + (uint64_t)v137 + (uint64_t)(v148 & 0xf) * 40;
                                    *(uint32_u *)(v159 + 16) = v126;
                                    *(uint32_u *)(((char *)((void *)(v159 + 16))) + 4) = v125;
                                    *(v256_u *)(v159 + 24) = v256(0, 0, 0, 0);
                                    break;
                                }
                                v154 = 0;
                            continue_b180:
                                sub_1401d5670(((struct s_140054850_0 *)(((char *)((void *)a1)) + 16)), v154 << 1);
                            }
                        break_b114:
                            v160 = (uint64_t)(v148 >> 4) * 656 + (uint64_t)v137 + (uint64_t)(v148 & 0xf) * 40;
                            v161 = (void *)(v160 + 24);
                            v162 = (void *)(v160 + 28);
                            v163 = *(uint32_u *)v162;
                            if (v163 < 1) {
                                v164 = 0;
                            } else {
                                v165 = *(ptr_u *)(v160 + 32);
                                v166 = 0;
                                v164 = 0;
                                do {
                                    v167 = v166 + 16;
                                    v164 = v164 | (*(uint64_u *)(((char *)(v165)) + v166) == v50);
                                    v166 = v167;
                                } while ((uint64_t)((int64_t)v163 << 4) != v166);
                            }
                            v168 = (void *)(v160 + 44);
                            v169 = *(uint32_u *)v168;
                            if (v169 < 1) {
                                v170 = 0;
                            } else {
                                v171 = *(ptr_u *)(v160 + 48);
                                v172 = 0;
                                v170 = 0;
                                do {
                                    v173 = v172 + 16;
                                    v170 = v170 | (*(uint64_u *)(((char *)(v171)) + v172) == v124);
                                    v172 = v173;
                                } while ((uint64_t)((int64_t)v169 << 4) != v172);
                            }
                            if ((v164 & 1) == 0) {
                                if ((uint32_t)v163 != *(uint32_u *)v161) {
                                    v174 = v163;
                                    v175 = *(ptr_u *)(v160 + 32);
                                } else {
                                    v176 = v163 / 2;
                                    v177 = ((uint32_t)(v163 + 1) < 3 ? 1 : v176) + v163;
                                    v175 = (void *)sub_144d9c140(8, (int64_t)v177 << 4);
                                    v178 = *(uint32_u *)v162;
                                    if (v178 != 0) {
                                        memcpy(v175, ((void *)(*(uint64_u *)(v160 + 32))), (int64_t)v178 << 4);
                                    }
                                    v179 = (void *)(v160 + 32);
                                    v180 = *(uint64_u *)v179;
                                    if (v180 != 0) {
                                        sub_144d9c130(v180);
                                    }
                                    *(ptr_u *)v179 = v175;
                                    *(uint32_u *)v161 = v177;
                                    v174 = *(uint32_u *)v162;
                                }
                                *(uint32_u *)v162 = v174 + 1;
                                if (v175 != NULL) {
                                    v181 = ((char *)(v175)) + ((int64_t)(int32_t)v174 << 4);
                                    *(uint64_u *)v181 = v50;
                                    *(uint16_u *)(((char *)(v181)) + 8) = 3;
                                }
                            }
                            if ((v170 & 1) == 0) {
                                v182 = *(uint32_u *)v168;
                                v183 = (void *)(v160 + 40);
                                if ((uint32_t)v182 != *(uint32_u *)v183) {
                                    v184 = (uint32_t)v182;
                                    v185 = *(ptr_u *)(v160 + 48);
                                } else {
                                    v186 = v182 / 2;
                                    v187 = ((uint32_t)(v182 + 1) < 3 ? 1 : v186) + v182;
                                    v185 = (void *)sub_144d9c140(8, (int64_t)v187 << 4);
                                    v188 = *(uint32_u *)v168;
                                    if (v188 != 0) {
                                        memcpy(v185, ((void *)(*(uint64_u *)(v160 + 48))), (int64_t)v188 << 4);
                                    }
                                    v189 = (void *)(v160 + 48);
                                    v190 = *(uint64_u *)v189;
                                    if (v190 != 0) {
                                        sub_144d9c130(v190);
                                    }
                                    *(ptr_u *)v189 = v185;
                                    *(uint32_u *)v183 = v187;
                                    v184 = *(uint32_u *)v168;
                                }
                                *(uint32_u *)v168 = v184 + 1;
                                if (v185 != NULL) {
                                    v191 = ((char *)(v185)) + ((int64_t)(int32_t)v184 << 4);
                                    *(uint64_u *)v191 = v124;
                                    *(uint16_u *)(((char *)(v191)) + 8) = 261;
                                }
                            }
                        }
                        if (v120) {
                            v123 = 0;
                            goto continue_b124;
                        }
                    }
                    v123 = v1->f0x4_32;
                continue_b124:
                    v122 = v122 + 1;
                } while (v122 < v123);
            }
        }
        v49 = a4->f0x4_32;
    continue_b144:
        v48 = v48 + 1;
    } while (v48 < v49);
    return;
}

void sub_1450918e0(struct s_1401d5490_0 *a1, void *a2, struct s_1450918e0_2 *a3)
{
    uint32_t v1, v2, v4, v10;
    void *v3, *v5, *v8, *v12, *v13, *v16, *v19, *v22, *v26, *v30, *v32, *v34, *v36, *v40, *v42;
    uint64_t v6, v7, v11, v17, v18, v23, v24, v25, v31, v35, v41;
    uint16_t v9;
    int32_t v14, v20, v27, v28, v29, v33, v37, v38, v39;
    uint8_t v15, v21;
    uint8_t local_50[8];
    uint8_t local_48[16];

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 32);
    v2 = *(uint32_u *)(a3->f0x50_64 + 32);
    if ((v2 & v1) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149a63200;
    v4 = *(uint32_u *)&g_149a631fc;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = v4;
        v5 = v3;
        do {
            v7 = v6 >> 1;
            v8 = ((char *)(v5)) + (v6 & 0xfffffffffffffffe);
            v9 = *(uint16_u *)v8;
            v6 = v9 > 516 ? v7 : ~v7 + v6;
            v5 = (void *)(v9 < 517 ? (uint64_t)v8 + 2 : (uint64_t)v5);
        } while ((int64_t)v6 > 0);
    }
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v4 << 1) && *(uint16_u *)v5 < 518) {
        return;
    }
    *(uint32_u *)local_50 = v1;
    *(uint32_u *)&local_50[4] = v2;
    sub_1401d5490(a1, ((struct s_1400155c0_1 *)(local_48)), ((struct s_140196350_32 *)(local_50)));
    v10 = *(uint32_u *)&local_48[12];
    v11 = (uint64_t)(v10 >> 4) * 656 + *(uint64_u *)local_48 + (uint64_t)(v10 & 0xf) * 40;
    v12 = (void *)(v11 + 24);
    v13 = (void *)(v11 + 28);
    v14 = *(uint32_u *)v13;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(v11 + 32);
        v17 = 0;
        v15 = 0;
        do {
            v18 = v17 + 16;
            v15 = v15 | (*(uint64_u *)(((char *)(v16)) + v17) == (uint64_t)a2);
            v17 = v18;
        } while ((uint64_t)((int64_t)v14 << 4) != v17);
    }
    v19 = (void *)(v11 + 44);
    v20 = *(uint32_u *)v19;
    if (v20 < 1) {
        v21 = 0;
    } else {
        v22 = *(ptr_u *)(v11 + 48);
        v23 = 0;
        v21 = 0;
        do {
            v24 = v23 + 16;
            v21 = v21 | (*(uint64_u *)(((char *)(v22)) + v23) == (uint64_t)a3);
            v23 = v24;
        } while ((uint64_t)((int64_t)v20 << 4) != v23);
    }
    if ((v15 & 1) == 0) {
        if ((uint32_t)v14 != *(uint32_u *)v12) {
            v25 = v14;
            v26 = *(ptr_u *)(v11 + 32);
        } else {
            v27 = v14 / 2;
            v28 = ((uint32_t)(v14 + 1) > 2 ? v27 : 1) + v14;
            v26 = (void *)sub_144d9c140(8, (int64_t)v28 << 4);
            v29 = *(uint32_u *)v13;
            if (v29 != 0) {
                memcpy(v26, ((void *)(*(uint64_u *)(v11 + 32))), (int64_t)v29 << 4);
            }
            v30 = (void *)(v11 + 32);
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(ptr_u *)v30 = v26;
            *(uint32_u *)v12 = v28;
            v25 = *(uint32_u *)v13;
        }
        *(uint32_u *)v13 = v25 + 1;
        if (v26 != NULL) {
            v32 = ((char *)(v26)) + ((int64_t)(int32_t)v25 << 4);
            *(ptr_u *)v32 = a2;
            *(uint16_u *)(((char *)(v32)) + 8) = 2;
        }
    }
    if ((v21 & 1) != 0) {
        return;
    }
    v33 = *(uint32_u *)v19;
    v34 = (void *)(v11 + 40);
    if ((uint32_t)v33 != *(uint32_u *)v34) {
        v35 = (uint32_t)v33;
        v36 = *(ptr_u *)(v11 + 48);
    } else {
        v37 = v33 / 2;
        v38 = ((uint32_t)(v33 + 1) > 2 ? v37 : 1) + v33;
        v36 = (void *)sub_144d9c140(8, (int64_t)v38 << 4);
        v39 = *(uint32_u *)v19;
        if (v39 != 0) {
            memcpy(v36, ((void *)(*(uint64_u *)(v11 + 48))), (int64_t)v39 << 4);
        }
        v40 = (void *)(v11 + 48);
        v41 = *(uint64_u *)v40;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
        *(ptr_u *)v40 = v36;
        *(uint32_u *)v34 = v38;
        v35 = *(uint32_u *)v19;
    }
    *(uint32_u *)v19 = v35 + 1;
    if (v36 != NULL) {
        v42 = ((char *)(v36)) + ((int64_t)(int32_t)v35 << 4);
        *(ptr_u *)v42 = a3;
        *(uint16_u *)(((char *)(v42)) + 8) = 261;
    }
    return;
}
