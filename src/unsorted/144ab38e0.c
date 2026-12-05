#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab38e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140116260.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140531240.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140a1b8d0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141079700.h"
#include "unsorted/1411cef10.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_144ab38e0(struct s_144ab38e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4, v5, v10, v13, v20, v27, v32, v33, v35, v36, v38, v39, v49, v51;
    struct s_144ab38e0_33 *v2;
    struct s_144ab38e0_34 *v3;
    uint64_t v6, v7, v9, v12, v15, v16, v19, v22, v23, v30, v41, v42, v43, v45, v46, v48, v50, v52, v53;
    void *v8, *v11, *v29;
    struct s_144ab38e0_35 *v14;
    struct s_144ab38e0_36 *v17;
    struct s_144ab38e0_45 *v18;
    struct s_144ab38e0_37 *v21;
    struct s_144ab38e0_38 *v24;
    struct s_144ab38e0_41 *v25;
    struct s_144ab38e0_42 *v26;
    struct s_144ef3fe0_0 *v28;
    struct s_144ab38e0_43 *v31;
    struct s_144ab38e0_39 *v34;
    struct s_144ab38e0_40 *v37;
    v256_t v40;
    struct s_1451a42f0_0 *v44;
    struct s_144ab38e0_44 *v47;
    uint8_t local_298[8];
    uint8_t local_290[31];
    uint8_t local_271[89];
    uint8_t local_1f0[17];
    uint8_t local_1d1[89];
    uint64_t local_150;
    uint8_t local_131[89];
    uint8_t local_b0[32];
    uint8_t local_90[8];
    uint8_t local_88[40];
    uint32_t local_5c;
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
    local_58 = xmm6;
    sub_144f61e80(&local_5c);
    if (a1 == NULL) {
        return 0;
    }
    v1 = local_5c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144ab38e0_33 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = (struct s_144ab38e0_34 *)sub_144f61f30(local_5c);
    local_150 = 0xdd49ef533bb42a66;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x3bb42a66;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0xdd49ef533bb42a66 && v9 != 0) {
            do {
                v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0 && v9 != 0xdd49ef533bb42a66);
        }
        if (v9 != 0) {
            v10 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v10) break;
                v11 = (void *)(v6 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_144ab3a08;
                if (v10 == v4) break;
                v12 = *(uint64_u *)(v11 + 8);
                if (v12 != 0) goto L_b20;
                return 0;
            continue_144ab3a08:
                v10 = v10 + 1;
            }
        }
    }
    v12 = sub_140c275f0(v3->f0x270_64, 0xdd49ef533bb42a66);
    if (v12 == 0) {
        return 0;
    }
    sub_140c27880((void *)v3 + 584, local_1f0, &local_150);
    if (*(uint8_t *)&local_1f0[16] == 1) {
        *(uint64_u *)(*(uint64_u *)local_1f0 + ((uint64_t)*(uint32_u *)&local_1f0[12] << 4) + 8) = v12;
    }
L_b20:
    v13 = a1->f0x9c_32;
    v14 = (struct s_144ab38e0_35 *)sub_1450ab0d0(v13);
    if (v14 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_88[32] = sub_1450e1520(v13);
    v15 = ((uint64_t)v14->f0x3b4_32 * 40 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v16 = (uint64_t)local_298 - v15;
    *(uint32_u *)local_88 = 0;
    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(uint64_u *)&local_88[24] = v12;
    if (v17->f0x8_8 == 0) {
        sub_1455db994();
        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_88[4] = 0xffffffff;
        if (v18->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_88[4] = 0xffffffff;
    }
    *(uint64_u *)&local_88[8] = 0xffffffff;
    sub_144f97310(&local_150, v14, local_88, 0);
    sub_1400fb230(&local_150, local_1f0);
    v19 = *(uint64_u *)&local_131[81];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_131 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_1f0, &local_150);
    sub_1400fb0d0(local_1f0, local_290);
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_88[32] + 88;
    v20 = 0;
    for (;;) {
        if ((uint8_t)sub_144f97150(&local_150, local_290) == 0) break;
        v21 = (struct s_144ab38e0_37 *)sub_144f97140(&local_150);
        *(uint128_u *)&local_b0[16] = 0;
        *(uint64_u *)local_90 = 0;
        v22 = v21->f0x20_64;
        v23 = v21->f0x28_64;
        sub_141079700(local_b0, v22, v23);
        if (*(uint64_u *)&local_88[32] == 0) goto continue_144ab3d56;
        v24 = (struct s_144ab38e0_38 *)sub_140a1bb10(*(uint64_u *)&local_88[16], v22, v23, 0);
        if (v24->f0x20_32 == -1) {
            v25 = *(ptr_u *)&local_88[32];
            v26 = (struct s_144ab38e0_42 *)sub_140533e30(v25->f0x17c_32, v25->f0x180_64, (void *)v21 + 32);
            if (v26 == NULL) goto continue_144ab3d56;
            v27 = v26->f0x18_32;
            if (v27 == 0x1ffff) {
                v28 = NULL;
                v29 = (void *)v26 + 40;
                v30 = (uint64_t)local_90;
            } else {
                v31 = *(ptr_u *)&g_14abbe2e8;
                v32 = v27 & 0x1ffff;
                v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                if ((~v33 & v31->f0x30_32) != 0) {
                    v28 = NULL;
                } else if ((v33 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                    v28 = NULL;
                } else {
                    v28 = (struct s_144ef3fe0_0 *)(v32 * v31->f0x8_32 + v31->f0x0_64);
                }
                v29 = (void *)v26 + 40;
                v30 = (uint64_t)local_90;
            }
        } else {
            v34 = (struct s_144ab38e0_39 *)v24->f0x8_64;
            if (v34 == NULL) {
                v35 = 0;
                v28 = NULL;
            } else {
                v36 = v34->f0x18_32;
                if (v36 == 0x1ffff) {
                    v28 = NULL;
                    v35 = v34->f0x28_32;
                } else {
                    v37 = *(ptr_u *)&g_14abbe2e8;
                    v38 = v36 & 0x1ffff;
                    v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                    if ((~v39 & v37->f0x30_32) != 0) {
                        v28 = NULL;
                    } else if ((v39 & 0x7fe0000) != (v36 & 0xfffe0000)) {
                        v28 = NULL;
                    } else {
                        v28 = (struct s_144ef3fe0_0 *)(v38 * v37->f0x8_32 + v37->f0x0_64);
                    }
                    v35 = v34->f0x28_32;
                }
            }
            *(uint32_u *)local_90 = v35;
            v29 = (void *)v24 + 16;
            v30 = (uint64_t)&local_90[4];
        }
        *(uint32_u *)v30 = *(uint32_u *)v29;
        if (v28 != NULL) {
            sub_1402a6520(v28, &local_b0[16], 2);
        }
    continue_144ab3d56:
        v40 = *(v256_u *)local_b0;
        v41 = v16 + (uint64_t)v20 * 40;
        *(uint64_u *)(v41 + 32) = *(uint64_u *)local_90;
        *(v256_u *)v41 = v40;
        sub_144f97160(&local_150);
        v20 = v20 + 1;
    }
    v42 = *(uint64_u *)&local_271[81];
    if (v42 != 0) {
        ((fn_t)v42)((uint64_t)local_271 & 0xfffffffffffffff0);
    }
    v43 = *(uint64_u *)&local_131[81];
    v44 = *(ptr_u *)&local_88[24];
    if (v43 != 0) {
        ((fn_t)v43)((uint64_t)local_131 & 0xfffffffffffffff0);
    }
    v45 = *(uint64_u *)&local_1d1[81];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_1d1 & 0xfffffffffffffff0);
    }
    if (v20 == 0) {
        return 0;
    }
    v46 = v20;
    v47 = (struct s_144ab38e0_44 *)sub_140aeb590(v20, v20, v44);
    if (v47 != NULL) {
        v48 = sub_145171ec0(v47);
        v49 = v47->f0x10_32;
        v50 = 0;
        v51 = 0;
        do {
            v52 = v16 + 32 + v50;
            v53 = (uint64_t)v47 + 40 + v51;
            *(uint128_u *)v53 = *(uint128_u *)(v52 - 32);
            *(uint32_u *)(v53 + 16) = *(uint32_u *)(v52 - 16);
            *(uint32_u *)(v53 + 20) = *(uint32_u *)(v52 - 12);
            *(uint32_u *)(v53 + 24) = *(uint32_u *)(v52 - 8);
            *(uint32_u *)(v53 + 28) = *(uint32_u *)(v52 - 4);
            v50 = v50 + 40;
            *(uint64_u *)(v53 + 32) = *(uint64_u *)v52;
            v51 = v51 + v49;
        } while ((v46 << 3) + (v46 << 5) != v50);
        sub_145171ef0((uint32_t)v48);
        return (uint64_t)v47;
    }
    return 0;
}
