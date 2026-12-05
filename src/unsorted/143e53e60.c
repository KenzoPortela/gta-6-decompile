#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e53e60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1409d9030.h"
#include "unsorted/1416dbb00.h"
#include "unsorted/141d269b0.h"
#include "unsorted/1423dd590.h"
#include "unsorted/143e539b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/145453ab0.h"
#include "unsorted/1454b5ec0.h"
#include "unsorted/145647140.h"

void sub_143e53e60(struct s_143e53e60_0 *a1, uint32_t a2, uint8_t a3)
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
    struct s_143e53e60_32 *v1;
    uint32_t v2, v9, v12, v15, v16, v22, v27, v34, v41, v42, v52, v54, v55, v56, v60, v64, v69, v70, v73,
        v83, v89, v94;
    struct s_143e53e60_33 *v3, *v62, *v65, *v68;
    uint64_t v4, v5, v6, v8, v11, v13, v20, v21, v23, v28, v30, v33, v36, v37, v38, v39, v40, v45, v48,
        v49, v61, v63, v72, v75, v77, v79, v81, v82, v84, v91, v95, v97;
    uint8_t v7, v32, v50, v53, v86;
    void *v10, *v17, *v18, *v19, *v26, *v35, *v44, *v46, *v47, *v57, *v58, *v59, *v67, *v71, *v74, *v76,
        *v80, *v85, *v87, *v88, *v90, *v92, *v93, *v96;
    struct s_143e53e60_40 *v14;
    uint16_t v24, v29, v31;
    struct s_143e53e60_34 *v25;
    struct s_143e53e60_35 *v43;
    struct s_143e53e60_36 *v51;
    struct s_143e53e60_39 *v66;
    struct s_1416dc0a0_0 *v78;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[96];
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
    v1 = (struct s_143e53e60_32 *)a1->f0x20_64;
    *(uint8_t *)&local_b8[95] = a3;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xb4_32;
    if (v2 != 0) {
        v3 = (struct s_143e53e60_33 *)a1->f0xb8_64;
        v4 = v2;
        do {
            if (v3->f0x0_32 != a2) goto continue_143e53eb2;
            if (*(uint8_t *)&local_b8[95] != 0) {
                return;
            }
            if (v3->f0x1c_32 == 0) {
                v5 = 0;
            } else {
                v6 = 0;
                v7 = 1;
                v8 = 0;
                do {
                    sub_144f16940(v3->f0x20_64 + v6, &local_bc);
                    if ((~local_bc & 0xfffffff) != 0) {
                        v7 = v7 & (uint8_t)sub_144e7ac10(v3->f0x20_64 + v6);
                    }
                    v5 = v3->f0x1c_32;
                    v8 = v8 + 1;
                    v6 = v6 + 4;
                } while (v8 < v5);
                if ((v7 & 1) != 0) goto L_b99;
            }
            if (v3->f0x4_8 != 0) {
                return;
            }
        L_b99:
            v9 = v3->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v3->f0x10_64;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(v10 + v11);
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 == 0x1ffff) goto continue_b107;
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 == NULL) goto continue_b107;
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b107;
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) != v16) goto continue_b107;
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                        VCALL(v18, 60)(v18, 4, 1, 1);
                    }
                continue_b107:
                    v11 = v11 + 4;
                } while ((uint64_t)v9 << 2 != v11);
                v5 = v3->f0x1c_32;
            }
            if ((uint32_t)v5 == 0) {
                v19 = (void *)v3->f0x20_64;
            } else {
                v20 = 0;
                v21 = 0;
                do {
                    sub_144fefc30(v3->f0x20_64 + v20);
                    v22 = v3->f0x1c_32;
                    v21 = v21 + 1;
                    v20 = v20 + 4;
                } while (v21 < v22);
                v19 = (void *)v3->f0x20_64;
                if (v22 != 0) {
                    v23 = (uint64_t)v22 << 2;
                    do {
                        sub_144fefc30(v19);
                        v19 = v19 + 4;
                        v23 = v23 - 4;
                    } while (v23 != 0);
                    v19 = (void *)v3->f0x20_64;
                }
            }
            v3->f0x1c_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v3->f0x20_64 = 0;
            v3->f0x18_32 = 0;
            v3->f0x4_8 = 1;
            return;
        continue_143e53eb2:
            v3 = (void *)v3 + 40;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v24 = v1->f0xe8_16;
    if (v24 == 0) {
        return;
    }
    v25 = (struct s_143e53e60_34 *)v1->f0xe0_64;
    *(ptr_u *)&local_b8[40] = a1;
    *(uint32_u *)&local_b8[72] = a2;
    v26 = (void *)v25 + (uint64_t)v24 * 24;
    *(ptr_u *)&local_b8[8] = v26;
    v27 = a2;
    v28 = (uint64_t)&local_c8;
    do {
        if (v25->f0x0_32 != v27) goto continue_b78;
        v29 = v25->f0x10_16;
        if (v29 == 0) goto continue_b78;
        v30 = sub_144d9c140(4, (uint64_t)v29 << 2);
        v31 = v25->f0x10_16;
        *(uint64_u *)&local_b8[80] = v30;
        *(uint64_u *)&local_b8[56] = v31;
        __chkstk();
        v28 = v28 - ((uint32_t)(((uint64_t)v31 << 3) + 15) & 0xfffffff0);
        v32 = *(uint8_t *)&local_b8[95];
        *(uint64_u *)&local_b8[24] = v28;
        if (v32 == 0) {
            *(uint64_u *)&local_b8[56] = 0;
            v33 = v31;
            v34 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v35 = NULL;
        } else {
            if (v31 == 0) {
                v36 = *(uint64_u *)&local_b8[80];
                goto L_b76;
            }
            v35 = (void *)sub_144d9c140(4, (uint32_t)(*(uint64_u *)&local_b8[56] << 2));
            v33 = v25->f0x10_16;
            v34 = 0;
        }
        if ((uint16_t)v33 == 0) {
            v36 = *(uint64_u *)&local_b8[80];
        } else {
            *(uint32_u *)&local_b8[4] = v34;
            v37 = v25->f0x8_64;
            *(ptr_u *)&local_b8[64] = v35;
            *(ptr_u *)&local_b8[32] = v25;
            *(uint32_u *)&local_b8[76] = 0;
            *(uint64_u *)&local_b8[16] = v37;
            v38 = 0;
            v39 = v33;
            v40 = v29;
            v41 = 0;
            v42 = 0;
            do {
                v43 = (struct s_143e53e60_35 *)sub_145453ab0((v39 & 0xffffffffffffff00) | 12, *(uint64_u *)(*(uint64_u *)&local_b8[16] + v38), a1->f0x14_32);
                if (v43 == NULL) {
                    v39 = __clobbered_rcx;
                    goto continue_b30;
                }
                v44 = *(ptr_u *)&local_b8[32];
                VCALL(v43, 12)(v43, *(uint32_u *)v44, v44);
                v45 = v42;
                if (v42 != (uint32_t)v40) {
                    v46 = *(ptr_u *)&local_b8[80];
                } else {
                    v40 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                    v46 = (void *)sub_144d9c140(4, v40 << 2);
                    if (v42 != 0) {
                        v47 = *(ptr_u *)&local_b8[80];
                        *(ptr_u *)&local_b8[48] = v46;
                        memcpy(v46, v47, v45 << 2);
                        v46 = *(ptr_u *)&local_b8[48];
                    }
                    v48 = *(uint64_u *)&local_b8[80];
                    if (v48 != 0) {
                        *(ptr_u *)&local_b8[48] = v46;
                        sub_144d9c130(v48);
                        v46 = *(ptr_u *)&local_b8[48];
                    }
                }
                *(ptr_u *)&local_b8[80] = v46;
                if (v46 != NULL) {
                    v49 = v45 << 2;
                    *(uint32_u *)(v46 + v49) = 0x1ffff;
                    v50 = v43->f0x30_8;
                    v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3));
                    v52 = (uint32_t)(((uint64_t)v43 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
                    *(uint32_u *)(*(uint64_u *)&local_b8[80] + v49) = (((uint32_t)v50 & 0x1f) << 17) | v52 | ((*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) << 5) & 0xffc00000);
                }
                v53 = *(uint8_t *)&local_b8[95];
                v39 = *(uint64_u *)&local_b8[24];
                *(ptr_u *)(v39 + ((int64_t)(int32_t)v41 << 3)) = v43;
                if (v53 != 0) {
                    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), local_b8, *(uint32_u *)(v43->f0x20_64 + 92));
                    v54 = *(uint32_u *)&local_b8[76];
                    v55 = *(uint64_u *)&local_b8[56];
                    if (v54 == v55) {
                        v56 = v55;
                    } else {
                        v57 = *(ptr_u *)&local_b8[64];
                        v58 = v57 + ((uint64_t)v54 << 2);
                        if (v57 != NULL) {
                            *(uint32_u *)v58 = 0xfffffff;
                        }
                        sub_144fefc40(v58, *(uint32_u *)local_b8, ((uint64_t)v54 & 0xffffffffffff0000) | 2);
                        v56 = v54 + 1;
                    }
                    v43->f0x90_8 = 255;
                    v43->f0x94_8 = v43->f0x94_8 | 0x80;
                    VCALL(v43, 60)(v43, 4, 0, 1);
                    *(uint32_u *)&local_b8[76] = v56;
                    v39 = __clobbered_rcx;
                }
                a1 = *(ptr_u *)&local_b8[40];
                v41 = v41 + 1;
                v42 = v42 + 1;
            continue_b30:
                v38 = v38 + 8;
            } while ((uint32_t)(uint16_t)v33 << 3 != v38);
            if ((int32_t)v41 >= 1) {
                v59 = *(ptr_u *)&local_b8[24];
                sub_1423ddc20(*(uint64_u *)&g_149e52030, v59, v41);
                sub_1401ddbe0(v59, v41, 2);
            }
            v27 = *(uint32_u *)&local_b8[72];
            v35 = *(ptr_u *)&local_b8[64];
            if (v42 != 0) {
                v60 = a1->f0xb4_32;
                if (v60 != a1->f0xb0_32) {
                    v61 = v60;
                    v62 = (struct s_143e53e60_33 *)a1->f0xb8_64;
                } else {
                    v63 = (v60 < 2 ? 1 : v60 >> 1) + v60;
                    *(uint64_u *)&local_b8[48] = v63;
                    *(uint64_u *)&local_b8[56] = sub_144d9c140(8, (v63 << 3) + (v63 << 5));
                    v64 = a1->f0xb4_32;
                    if (v64 != 0) {
                        v65 = (struct s_143e53e60_33 *)a1->f0xb8_64;
                        v66 = *(ptr_u *)&local_b8[56];
                        local_c8 = v64;
                        v67 = (void *)v65 + (uint64_t)v64 * 40;
                        *(ptr_u *)&local_b8[24] = v67;
                        v68 = v65;
                        do {
                            if (v66 == NULL) goto continue_b48;
                            v66->f0x4_8 = v68->f0x4_8;
                            v66->f0x0_32 = v68->f0x0_32;
                            *(uint128_u *)&v66->f0x8_32 = 0;
                            v69 = v68->f0xc_32;
                            v70 = v68->f0x8_32;
                            if (((v70 != 0) | (v69 == 0)) != 1) {
                                v71 = (void *)sub_144d9c140(4, (uint64_t)v69 << 2);
                                v66->f0x10_64 = (uint64_t)v71;
                                if (v71 == NULL) {
                                    __trap("bp");
                                }
                                v66->f0x8_32 = v69;
                                memcpy(v71, v68->f0x10_64, (uint64_t)v68->f0xc_32 << 2);
                                v72 = v66->f0x10_64;
                                v66->f0x8_64 = v68->f0x8_64;
                                v68->f0x8_64 = 0;
                                if (v72 != 0) {
                                    sub_144d9c130(v72);
                                }
                            } else {
                                v66->f0x8_32 = v70;
                                v66->f0xc_32 = v69;
                                v68->f0xc_32 = 0;
                            }
                            v66->f0x10_64 = 0;
                            v66->f0x10_64 = v68->f0x10_64;
                            v68->f0x10_64 = 0;
                            v68->f0x8_32 = 0;
                            *(uint128_u *)&v66->f0x18_32 = 0;
                            v73 = v68->f0x1c_32;
                            if (v73 == 0) goto continue_b48;
                            v74 = (void *)v68->f0x20_64;
                            v75 = (uint64_t)v73 << 2;
                            *(uint64_u *)&local_b8[16] = v73;
                            v76 = (void *)sub_144d9c140(4, v75);
                            v66->f0x20_64 = (uint64_t)v76;
                            if (v76 == NULL) {
                                __trap("bp");
                            }
                            v66->f0x18_32 = *(uint64_u *)&local_b8[16];
                            do {
                                if (v76 != NULL) {
                                    sub_1454b5ec0(v76, v74);
                                }
                                v76 = v76 + 4;
                                v74 = v74 + 4;
                                v75 = v75 - 4;
                            } while (v75 != 0);
                            v67 = *(ptr_u *)&local_b8[24];
                            v66->f0x1c_32 = *(uint64_u *)&local_b8[16];
                        continue_b48:
                            v68 = (void *)v68 + 40;
                            v66 = (void *)v66 + 40;
                        } while (v68 != v67);
                        v77 = local_c8;
                        v27 = *(uint32_u *)&local_b8[72];
                        a1 = *(ptr_u *)&local_b8[40];
                        v78 = (void *)v65 + 24;
                        v79 = (v77 << 3) + (v77 << 5);
                        do {
                            sub_1416dc0a0(v78);
                            *(uint32_u *)((void *)v78 - 12) = 0;
                            v80 = (void *)v78 - 8;
                            v81 = *(uint64_u *)v80;
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                            *(uint32_u *)((void *)v78 - 16) = 0;
                            *(uint64_u *)v80 = 0;
                            v78 = (void *)v78 + 40;
                            v79 = v79 - 40;
                        } while (v79 != 0);
                    }
                    v82 = a1->f0xb8_64;
                    if (v82 != 0) {
                        sub_144d9c130(v82);
                    }
                    v62 = *(ptr_u *)&local_b8[56];
                    v83 = *(uint64_u *)&local_b8[48];
                    a1->f0xb8_64 = (uint64_t)v62;
                    a1->f0xb0_32 = v83;
                    v61 = a1->f0xb4_32;
                    v35 = *(ptr_u *)&local_b8[64];
                }
                a1->f0xb4_32 = v61 + 1;
                if (v62 != NULL) {
                    v84 = (uint64_t)v42 << 2;
                    v85 = (void *)v62 + (uint64_t)(uint32_t)v61 * 40;
                    v86 = *(uint32_u *)&local_b8[4];
                    *(uint32_u *)v85 = v27;
                    *(uint8_t *)(v85 + 4) = v86;
                    v87 = v85 + 8;
                    *(uint128_u *)v87 = 0;
                    v88 = (void *)sub_144d9c140(4, v84);
                    *(ptr_u *)(v85 + 16) = v88;
                    if (v88 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v87 = v42;
                    memcpy(v88, *(uint64_u *)&local_b8[80], v84);
                    *(uint32_u *)(v85 + 12) = v42;
                    v89 = *(uint32_u *)&local_b8[76];
                    v90 = v85 + 24;
                    *(uint128_u *)v90 = 0;
                    if (v89 == 0) {
                        v35 = *(ptr_u *)&local_b8[64];
                        v36 = *(uint64_u *)&local_b8[80];
                        v25 = *(ptr_u *)&local_b8[32];
                        v26 = *(ptr_u *)&local_b8[8];
                        goto L_b75;
                    }
                    v91 = (uint64_t)v89 << 2;
                    v92 = (void *)sub_144d9c140(4, v91);
                    *(ptr_u *)(v85 + 32) = v92;
                    if (v92 == NULL) {
                        __trap("bp");
                    }
                    v93 = *(ptr_u *)&local_b8[64];
                    *(uint32_u *)v90 = v89;
                    do {
                        if (v92 != NULL) {
                            sub_1454b5ec0(v92, v93);
                        }
                        v92 = v92 + 4;
                        v93 = v93 + 4;
                        v91 = v91 - 4;
                    } while (v91 != 0);
                    v27 = *(uint32_u *)&local_b8[72];
                    *(uint32_u *)(v85 + 28) = *(uint32_u *)&local_b8[76];
                    v35 = *(ptr_u *)&local_b8[64];
                }
            }
            v94 = *(uint32_u *)&local_b8[76];
            if (v94 != 0) {
                v95 = v94;
                do {
                    sub_144fefc30(v35);
                    v35 = v35 + 4;
                    v95 = v95 - 1;
                } while (v95 != 0);
                v96 = *(ptr_u *)&local_b8[64];
                v97 = (uint64_t)v94 << 2;
                do {
                    sub_144fefc30(v96);
                    v96 = v96 + 4;
                    v97 = v97 - 4;
                } while (v97 != 0);
                v27 = *(uint32_u *)&local_b8[72];
                a1 = *(ptr_u *)&local_b8[40];
                v35 = *(ptr_u *)&local_b8[64];
                v36 = *(uint64_u *)&local_b8[80];
                v25 = *(ptr_u *)&local_b8[32];
                v26 = *(ptr_u *)&local_b8[8];
            } else {
                v25 = *(ptr_u *)&local_b8[32];
                v26 = *(ptr_u *)&local_b8[8];
                v36 = *(uint64_u *)&local_b8[80];
            }
        }
    L_b75:
        if (v35 != NULL) {
            sub_144d9c130(v35);
        }
    L_b76:
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b78:
        v25 = (void *)v25 + 24;
    } while (v25 != v26);
    return;
}
