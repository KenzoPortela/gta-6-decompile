#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce4080.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140032130.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/140260450.h"
#include "unsorted/14079a840.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141529660.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/143cd9810.h"
#include "unsorted/143ce9560.h"
#include "unsorted/143ce95b0.h"
#include "unsorted/143ce9660.h"
#include "unsorted/144488b30.h"
#include "unsorted/1444898b0.h"
#include "unsorted/1444b3e00.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc3bf0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/145647140.h"

uint64_t sub_143ce4080(uint64_t a1, struct s_143ce4080_1 *a2)
{
    uint8_t local_28[40];

    *(uint64_u *)&local_28[32] = a2->f0x20_64;
    *(v256_u *)local_28 = *(v256_u *)a2;
    return sub_143ce4150(a1, local_28, 0xcc8d1701);
}

void sub_143ce40b0(struct s_143ce40b0_0 *a1)
{
    struct s_143ce40b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_40;
    uint8_t local_38[40];

    v1 = (struct s_143ce40b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce40b0_32 *)a1->f0x0_64;
            v3 = local_40;
        }
    }
    *(uint64_u *)&local_38[32] = v1->f0x28_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 8);
    v6 = sub_143ce4080(v3 + 8, local_38);
    *(uint64_u *)a1->f0x8_64 = v6;
    return;
}

uint64_t sub_143ce4150(uint64_t a1, struct s_143ce4150_1 *a2, uint32_t a3)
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
    uint64_t v1, v5, v6, v7, v10, v11, v13, v16, v17, v20, v21, v23, v25, v26, v27, v28, v34, v38, v40,
        v42, v46, v48, v51, v53, v55, v56, v58, v59, v64, v65, v67, v72;
    struct s_143ce4150_33 *v2, *v15;
    struct s_143ce4150_34 *v3, *v4;
    uint32_t v8, v18, v33, v35, v37, v41, v44, v62, v63, v68, v71, v74, v75;
    uint16_t v9, v19, v36, v39, v43, v45, v47, v49, v50, v52;
    void *v12, *v14, *v22, *v24, *v57, *v60, *v66, *v69;
    struct s_143ce4150_39 *v29;
    struct s_143ce4150_40 *v30;
    struct s_143ce4150_41 *v31;
    uint8_t v32;
    struct s_143ce4150_47 *v54;
    struct s_143ce4150_50 *v61;
    struct s_1451a42f0_0 *v70;
    float v73;
    uint8_t local_1d8[104];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_120[20];
    uint8_t local_108[32];
    uint16_t local_e8;
    uint8_t local_e6[4];
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[64];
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
    v1 = *(uint64_u *)(sub_141529660() + 0xb030);
    *(uint64_u *)local_120 = a1;
    *(ptr_u *)&local_120[8] = local_1d8;
    *(uint32_u *)&local_120[16] = a3;
    *(uint64_u *)&local_1d8[96] = v1;
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    v2 = (struct s_143ce4150_33 *)a2->f0x0_64;
    if (v2 != NULL) {
        sub_143ce95b0(local_120, v2, sub_143ce9560);
    }
    v3 = (struct s_143ce4150_34 *)a2->f0x8_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        sub_143ce95b0(local_120, v3, sub_143ce9660);
        v4 = (struct s_143ce4150_34 *)a2->f0x8_64;
    }
    *(ptr_u *)&local_98[56] = a2;
    *(uint128_t *)&local_148[16] = 0;
    *(uint8_t *)&local_148[16] = (a2->f0x20_8 >> 1) & 1;
    *(uint128_t *)local_148 = *(uint128_u *)((void *)a2 + 16);
    if (v4 == NULL) {
        v5 = 0;
        v6 = (uint64_t)local_1d8;
        v7 = 0;
    } else {
        v8 = v4->f0x8_32;
        if (v8 == 0) {
            v5 = 0;
            v6 = (uint64_t)local_1d8;
            v7 = 0;
        } else {
            __chkstk();
            v6 = (uint64_t)local_1d8 - (((uint64_t)v8 * 24 + 15) & 0xfffffffffffffff0);
            v9 = (uint16_t)sub_144db6ef0(v8);
            if (v9 == 0) {
                v5 = v8;
                v7 = v6;
            } else {
                v10 = 0;
                v11 = v6;
                do {
                    v12 = (void *)v4 + v4->f0x10_32 * (uint32_t)v10;
                    v13 = sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v12 + 40) + 16), *(uint64_u *)(v12 + 48));
                    if (v13 == 0) {
                        *(uint128_u *)v11 = 0;
                        *(uint64_u *)(v11 + 16) = 0;
                    } else {
                        v14 = *(ptr_u *)(v12 + 56);
                        *(ptr_u *)v11 = v14 + 8;
                        *(uint64_u *)(v11 + 8) = v13;
                        *(uint64_u *)(v11 + 16) = *(uint16_u *)(*(uint64_u *)v14 + 112);
                    }
                    v10 = v10 + 1;
                    v11 = v11 + 24;
                } while (v9 != v10);
                a2 = *(ptr_u *)&local_98[56];
                v5 = v8;
                v7 = v6;
            }
        }
    }
    v15 = (struct s_143ce4150_33 *)a2->f0x0_64;
    if (v15 == NULL) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = v15->f0x8_32;
        if (v18 == 0) {
            v16 = 0;
            v17 = 0;
        } else {
            *(uint64_u *)&local_a8[8] = v5;
            __chkstk();
            v6 = v6 - (((uint64_t)v18 * 24 + 15) & 0xfffffffffffffff0);
            *(uint64_u *)&local_98[40] = v18;
            v19 = (uint16_t)sub_144db6ef0(v18);
            if (v19 != 0) {
                v20 = 0;
                v21 = v6;
                do {
                    v22 = (void *)v15 + v15->f0x10_32 * (uint32_t)v20;
                    v23 = sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v22 + 40) + 16), *(uint64_u *)(v22 + 48));
                    if (v23 == 0) {
                        *(uint128_u *)v21 = 0;
                        *(uint64_u *)(v21 + 16) = 0;
                    } else {
                        v24 = *(ptr_u *)(v22 + 56);
                        *(ptr_u *)v21 = v24 + 8;
                        *(uint64_u *)(v21 + 8) = v23;
                        *(uint64_u *)(v21 + 16) = *(uint16_u *)(*(uint64_u *)v24 + 112);
                    }
                    v20 = v20 + 1;
                    v21 = v21 + 24;
                } while (v19 != v20);
            }
            v16 = *(uint64_u *)&local_98[40];
            a2 = *(ptr_u *)&local_98[56];
            v25 = v6 + 8;
            v26 = v16;
            do {
                if (*(uint64_u *)v25 == 0) {
                    return 0;
                }
                v25 = v25 + 24;
                v26 = v26 - 1;
            } while (v26 != 0);
            v5 = *(uint64_u *)&local_a8[8];
            v17 = v6;
        }
    }
    sub_1444b6540(local_168);
    if (*(uint64_u *)&local_148[8] == 0) {
        sub_1444b6550(local_168, 1);
    }
    if (a2->f0x20_32 == 0) {
        sub_1444b6550(local_168, 2);
    }
    *(uint64_u *)(v6 - 16) = 0;
    sub_1444b6570(local_1d8, &local_e8, local_148, local_168, __unset(stack_28));
    if (local_e8 == 0) {
        return 0;
    }
    v27 = (uint32_t)v5;
    v28 = (uint32_t)v16;
    v29 = *(ptr_u *)&local_98[56];
    *(uint64_u *)&local_a8[8] = v5;
    *(uint32_u *)&local_98[52] = 0xffffffff;
    *(uint64_u *)&local_98[40] = v16;
    *(uint64_u *)&local_108[24] = v27;
    *(uint64_u *)&local_108[16] = v28;
    v30 = (struct s_143ce4150_40 *)((v28 << 3) + (v28 << 4));
    *(ptr_u *)&local_108[8] = v30;
    v31 = NULL;
    do {
        *(ptr_u *)&local_98[32] = v31;
        v32 = (uint32_t)v16 == 0;
        if (((v29->f0x0_64 == 0) | v32) == 0) {
            v33 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
            *(uint32_u *)&local_98[24] = v33;
            v34 = 0;
            v35 = v33;
            for (;;) {
                v36 = *(uint16_u *)(*(uint64_u *)(v17 + v34 * 24 + 8) + 8);
                sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
                v37 = (uint32_t)*(uint16_u *)local_98 & 0x7fff;
                v38 = (v37 << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)(v35 | v37)) + 8);
                v39 = *(uint16_u *)(v38 + 12);
                if (v39 == 0) {
                    v30 = (struct s_143ce4150_40 *)(uint64_t)v39;
                    break;
                }
                v31 = *(ptr_u *)&local_98[32];
                v40 = 0;
                while ((*(uint32_u *)(v38 + (v40 << 2) + 64) & 0xfff) != v36) {
                    v40 = v40 + 1;
                    if (v39 == v40) {
                        v30 = (struct s_143ce4150_40 *)(uint64_t)v39;
                        v16 = *(uint64_u *)&local_98[40];
                        v29 = *(ptr_u *)&local_98[56];
                        goto continue_b101;
                    }
                }
                v29 = *(ptr_u *)&local_98[56];
                v34 = v34 + 1;
                if (v34 == *(uint64_u *)&local_108[16]) {
                    v30 = (struct s_143ce4150_40 *)(uint64_t)v39;
                    goto L_b35;
                }
                v35 = *(uint32_u *)&local_98[24];
            }
            v16 = *(uint64_u *)&local_98[40];
            v31 = *(ptr_u *)&local_98[32];
            v29 = *(ptr_u *)&local_98[56];
            continue;
        }
        v30 = (struct s_143ce4150_40 *)(((uint64_t)v30 & 0xffffffffffffff00) | v32);
    L_b35:
        if (v29->f0x8_64 != 0) {
            if (*(uint32_u *)&local_a8[8] == 0) {
                v16 = *(uint64_u *)&local_98[40];
                v31 = *(ptr_u *)&local_98[32];
                v29 = *(ptr_u *)&local_98[56];
                continue;
            }
            v41 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
            v42 = 0;
            do {
                *(uint32_u *)&local_98[24] = v41;
                for (;;) {
                    v30 = *(ptr_u *)(v7 + v42 * 24 + 8);
                    if (v30 == NULL) goto continue_b44;
                    v43 = v30->f0x8_16;
                    sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
                    v44 = (uint32_t)*(uint16_u *)local_98 & 0x7fff;
                    v45 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | v44;
                    v46 = (v44 << 14) + *(uint64_u *)(sub_144fc3bf0(v45) + 8);
                    v47 = *(uint16_u *)(v46 + 12);
                    if (v47 == 0) {
                        v30 = (struct s_143ce4150_40 *)(uint64_t)v47;
                        goto continue_b44;
                    }
                    v48 = 0;
                    do {
                        if ((*(uint32_u *)(v46 + (v48 << 2) + 64) & 0xfff) == v43) goto break_143ce45a3;
                        v48 = v48 + 1;
                    } while (v47 != v48);
                    v30 = (struct s_143ce4150_40 *)(uint64_t)v47;
                continue_b44:
                    v42 = v42 + 1;
                    if (v42 == *(uint64_u *)&local_108[24]) {
                        if ((*(uint8_t *)&local_98[24] & 1) == 0) goto break_143ce46a4;
                        v16 = *(uint64_u *)&local_98[40];
                        v31 = *(ptr_u *)&local_98[32];
                        v29 = *(ptr_u *)&local_98[56];
                        goto continue_b101;
                    }
                }
            break_143ce45a3:
                v42 = v42 + 1;
                v41 = 0;
            } while (v42 != *(uint64_u *)&local_108[24]);
        }
    break_143ce46a4:
        sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
        v49 = *(uint16_u *)local_98;
        v50 = *(uint16_u *)((((uint32_t)v49 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v49) + 8) + 6);
        *(uint64_u *)&local_98[24] = v50;
        if (v50 == 0) {
            v31 = *(ptr_u *)&local_98[32];
        } else {
            v51 = 0;
            v31 = *(ptr_u *)&local_98[32];
            do {
                sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
                v52 = *(uint16_u *)local_98;
                v53 = (((uint32_t)v52 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v52) + 8);
                v54 = *(ptr_u *)&local_98[56];
                *(uint64_u *)local_a8 = *(uint64_u *)(((uint32_t)*(uint8_t *)(v53 + 67) << 6) + (v53 + (v51 << 3)));
                if (v54->f0x8_64 != 0) {
                    if (*(uint32_u *)&local_a8[8] == 0) goto continue_b94;
                    v55 = 0;
                    for (;;) {
                        v56 = v7 + v55;
                        v57 = (void *)sub_14448ae30(*(uint64_u *)local_a8, *(uint32_u *)(*(uint64_u *)(v56 + 8) + 8));
                        if ((uint32_t)memcmp(*(uint64_u *)v56, v57, *(uint64_u *)(v56 + 16)) == 0) break;
                        v55 = v55 + 24;
                        if ((v27 << 3) + (v27 << 4) == v55) goto continue_b94;
                    }
                }
                if (((v54->f0x0_64 == 0) | (*(uint32_u *)&local_98[40] == 0)) == 0) {
                    v58 = 0;
                    do {
                        v59 = v17 + v58;
                        v60 = (void *)sub_14448ae30(*(uint64_u *)local_a8, *(uint32_u *)(*(uint64_u *)(v59 + 8) + 8));
                        if ((uint32_t)memcmp(*(uint64_u *)v59, v60, *(uint64_u *)(v59 + 16)) != 0) goto continue_b94;
                        v58 = v58 + 24;
                    } while (*(uint64_u *)&local_108[8] != v58);
                }
                if (v31 == NULL) {
                    sub_144f61f00(&local_ac);
                    v61 = (struct s_143ce4150_50 *)sub_144f61f30(local_ac);
                    *(uint64_u *)local_108 = 0xe7e9e0227b2d0190;
                    v62 = v61->f0x248_32;
                    if (v62 != 0) {
                        v63 = v62 - 1;
                        v64 = v61->f0x250_64;
                        v65 = v63 & 0x7b2d0190;
                        v66 = (void *)(v64 + (v65 << 4));
                        v67 = *(uint64_u *)v66;
                        if (v67 != 0xe7e9e0227b2d0190 && v67 != 0) {
                            do {
                                v65 = (uint32_t)(((v65 << 4) + (v64 + 16) - v64) >> 4) & v63;
                                v66 = (void *)(v64 + (v65 << 4));
                                v67 = *(uint64_u *)v66;
                            } while (v67 != 0 && v67 != 0xe7e9e0227b2d0190);
                        }
                        if (v67 != 0) {
                            v68 = ((uint64_t)v66 - v64) >> 4;
                            for (;;) {
                                if (v62 == v68) break;
                                v69 = (void *)(v64 + ((uint64_t)v68 << 4));
                                if (*(uint64_u *)v69 == 0) goto continue_143ce48f5;
                                if (v68 == v62) break;
                                v70 = *(ptr_u *)(v69 + 8);
                                goto L_b87;
                            continue_143ce48f5:
                                v68 = v68 + 1;
                            }
                        }
                    }
                    v70 = (struct s_1451a42f0_0 *)sub_140c275f0(v61->f0x270_64, 0xe7e9e0227b2d0190);
                    if (v70 != NULL) {
                        sub_140c27880((void *)v61 + 584, local_98, local_108);
                        if (*(uint8_t *)&local_98[16] == 1) {
                            *(ptr_u *)(*(uint64_u *)local_98 + ((uint64_t)*(uint32_u *)&local_98[12] << 4) + 8) = v70;
                        }
                    }
                L_b87:
                    v31 = (struct s_143ce4150_41 *)sub_140aeb590(0, 16, v70);
                    *(uint32_u *)&local_98[52] = (uint32_t)sub_145171ec0(v31);
                }
                *(ptr_u *)local_98 = v31;
                v71 = v31->f0x8_32;
                if (v71 == v31->f0xc_32) {
                    if (v71 < 32) {
                        v72 = 32;
                    } else {
                        v73 = (float)(int64_t)(uint64_t)v71;
                        v74 = f32_to_i64_trunc(v73 + v73);
                        v72 = (v71 == v74) + v74;
                    }
                    v31 = (struct s_143ce4150_41 *)sub_140aeb590(v71, v72, v31->f0x20_64);
                    sub_1410752f0(v31, *(uint64_u *)local_98);
                }
                sub_140e5eee0(v31, local_a8);
                sub_1414a2360(local_98, v31);
                v31 = *(ptr_u *)local_98;
                sub_145171ef0(*(uint32_u *)&local_98[52]);
                if (v31 != NULL) {
                    *(uint32_u *)&local_98[52] = (uint32_t)sub_145171ec0(v31);
                }
            continue_b94:
                v51 = v51 + 1;
            } while (v51 != *(uint64_u *)&local_98[24]);
        }
        sub_1419f8c20(local_e6);
        sub_1419f8c10(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2], local_98);
        v75 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
        if (*(uint16_u *)local_98 != (uint16_t)v75) {
            v30 = (struct s_143ce4150_40 *)(uint64_t)v75;
            v16 = *(uint64_u *)&local_98[40];
            v29 = *(ptr_u *)&local_98[56];
        } else {
            local_e8 = 0;
            v30 = (struct s_143ce4150_40 *)(uint64_t)v75;
            v16 = *(uint64_u *)&local_98[40];
            v29 = *(ptr_u *)&local_98[56];
        }
    continue_b101:;
    } while (local_e8 != 0);
    if (v31 != NULL) {
        sub_145171ef0(*(uint32_u *)&local_98[52]);
        if (local_e8 == 0) {
            return (uint64_t)v31;
        }
        local_e8 = 0;
        sub_144488b30(*(uint16_u *)local_e6, *(uint16_u *)&local_e6[2]);
        return (uint64_t)v31;
    }
    return 0;
}

void sub_143ce4b40(struct s_143ce4b40_0 *a1)
{
    struct s_143ce4b40_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    uint64_t local_40;
    uint8_t local_38[40];

    v1 = (struct s_143ce4b40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce4b40_32 *)a1->f0x0_64;
            v3 = local_40;
        }
    }
    v6 = v1->f0x30_32;
    *(uint64_u *)&local_38[32] = v1->f0x28_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 8);
    v7 = sub_143ce4150(v3 + 8, local_38, v6);
    *(uint64_u *)a1->f0x8_64 = v7;
    return;
}
