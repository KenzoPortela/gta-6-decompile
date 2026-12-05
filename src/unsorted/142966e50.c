#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142966e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140392ef0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14061c920.h"
#include "unsorted/14061ca10.h"
#include "unsorted/14061ca70.h"
#include "unsorted/1407ebf10.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b08e50.h"
#include "unsorted/140c39770.h"
#include "unsorted/1412e68e0.h"
#include "unsorted/1413753e0.h"
#include "unsorted/141fb7470.h"
#include "unsorted/141fff950.h"
#include "unsorted/142001480.h"
#include "unsorted/142001f20.h"
#include "unsorted/142966d30.h"
#include "unsorted/142bc6060.h"
#include "unsorted/143177110.h"
#include "unsorted/1431a6340.h"
#include "unsorted/1431a66e0.h"
#include "unsorted/1431a8860.h"
#include "unsorted/1431ad220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f97b70.h"

int8_t sub_142966e50(uint16_t a1, uint32_t a2)
{
    return (a2 != 0) | (a1 != 0);
}

void sub_142966e60(struct s_142966e60_0 *a1, uint8_t a2, uint8_t a3)
{
    if (a2 != 0) {
        a1->f0x1d0_32 = 0;
        a1->f0x1e8_32 = 0;
        a1->f0x1c0_32 = 0;
        a1->f0x1c8_32 = 0xffffffff;
    }
    if (a3 != 0) {
        a1->f0x1c4_32 = 0;
        a1->f0x1cc_32 = 0xffffffff;
        a1->f0x18_8 = a1->f0x18_8 & 0xf7;
    }
    return;
}

void sub_142966eb0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab73b70;
    *(uint64_u *)&g_147bb8884 = 0xc4b055a300000003;
    *(uint64_u *)&g_147bb888c = v1;
    return;
}

void sub_142966ed0(struct s_142966ed0_0 *a1)
{
    a1->f0x12_16 = a1->f0x12_16 + 1;
    return;
}

uint64_t sub_142966ee0(struct s_142966ee0_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    bool v3;

    v1 = a1->f0x12_16;
    for (;;) {
        if ((uint16_t)v1 == 0) break;
        v2 = a1->f0x12_16;
        v3 = (uint16_t)v1 == v2;
        a1->f0x12_16 = v3 ? (uint16_t)(v1 - 1) : v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffff0000) | v2;
        if ((uint16_t)v1 == v2) {
            v1 = v4;
            break;
        }
        v1 = v4;
    }
    return v1;
}

void sub_142966f00(struct s_142966f00_0 *a1)
{
    a1->f0x14_16 = a1->f0x14_16 + 1;
    return;
}

uint64_t sub_142966f10(struct s_142966f10_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    bool v3;

    v1 = a1->f0x14_16;
    for (;;) {
        if ((uint16_t)v1 == 0) break;
        v2 = a1->f0x14_16;
        v3 = (uint16_t)v1 == v2;
        a1->f0x14_16 = v3 ? (uint16_t)(v1 - 1) : v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffff0000) | v2;
        if ((uint16_t)v1 == v2) {
            v1 = v4;
            break;
        }
        v1 = v4;
    }
    return v1;
}

void sub_142966f30(struct s_142966f30_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8;
    void *v2, *v3;
    uint32_t v4;
    uint8_t v6;
    struct s_144d9e2f0_0 *v7;

    v1 = a2;
    v2 = (void *)a1 + v1;
    v3 = v2 + 742;
    if (*(uint8_t *)v3 != 0) {
        return;
    }
    *(uint8_t *)v3 = 1;
    v4 = *(uint32_u *)((void *)a1 + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 568);
    v5 = v1 << 2;
    if ((*(uint32_u *)(g_14631fc40 + v5) & v4) == 0) {
        if ((*(uint32_u *)(g_146303290 + v5) & v4) == 0) {
            if ((*(uint32_u *)(g_1463032b0 + v5) & v4) == 0) {
                v6 = 1;
                *(uint8_t *)(v2 + 740) = v6;
                return;
            }
            v7 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, a1->f0x158_64, a2);
            if (v7 == NULL) {
                v6 = 0;
                *(uint8_t *)(v2 + 740) = v6;
                return;
            }
        } else {
            v7 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, a1->f0x158_64, a2);
            if (v7 == NULL) {
                v6 = 1;
                *(uint8_t *)(v2 + 740) = v6;
                return;
            }
        }
        v8 = sub_142001480(v7);
        v6 = (uint8_t)v8 ^ 1;
        *(uint8_t *)(v2 + 740) = v6;
        return;
    }
    v6 = 0;
    *(uint8_t *)(v2 + 740) = v6;
    return;
}

void sub_142966ff0(struct s_142966ff0_0 *a1)
{
    uint64_t v1, v3, v5, v8, v11, v17, v19, v23, v25, v27, v29, v30, v31, v45, v49, v50, v57, v59, v65,
        v67, v70, v72, v76, v79, v82, v91, v105, v107, v113, v114, v116, v123;
    struct s_142966ff0_32 *v2;
    uint8_t v4, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43;
    float v6, v7;
    uint32_t v9, v13, v14, v15, v16, v18, v20, v21, v22, v24, v26, v28, v46, v48, v52, v53, v55, v56,
        v58, v61, v62, v69, v71, v74, v77, v80, v83, v88, v90, v93, v99, v101, v102, v109, v111, v118,
        v119, v122;
    void *v10, *v47, *v51, *v68, *v75, *v78, *v81, *v84, *v94, *v98, *v100, *v108, *v117;
    struct s_144d9e2f0_0 *v12;
    bool v40;
    struct s_142966ff0_33 *v44;
    struct s_142966ff0_46 *v54;
    struct s_142966ff0_34 *v60;
    uint16_t v63, v103, v110;
    struct s_142966ff0_35 *v64, *v66, *v104, *v106, *v112, *v115;
    struct s_142966ff0_36 *v73;
    struct s_142966ff0_37 *v85;
    struct s_142966ff0_38 *v86;
    struct s_142966ff0_39 *v87;
    struct s_142966ff0_40 *v89;
    struct s_142966ff0_41 *v92;
    struct s_142966ff0_42 *v95;
    struct s_142966ff0_43 *v96;
    struct s_142966ff0_44 *v97;
    struct s_142966ff0_45 *v120;
    struct s_142001f20_0 *v121;
    uint8_t local_ac2;
    uint8_t local_ac1[73];
    uint8_t local_a78[36];
    uint8_t local_a48[258];
    uint32_t local_940;

    v1 = a1->f0x8_64;
    v2 = (struct s_142966ff0_32 *)(v1 & 0xfffffffffffffff0);
    v3 = sub_142966e50(a1->f0x12_16, a1->f0x58_32);
    v4 = v3;
    *(uint16_u *)&local_ac1[9] = a1->f0x14_16;
    sub_144f97b70(sub_144d9fa40(v2->f0x9c_32), local_ac1);
    v5 = sub_142967ae0(v1);
    v6 = (float)(int32_t)v5;
    *(uint32_u *)&local_ac1[13] = 0xffffffff;
    *(ptr_u *)&local_ac1[41] = v2;
    local_ac2 = v3;
    v7 = f32_fma(v6, 0.001f, 0.1f);
    if ((uint8_t)v3 != 0) {
        v8 = sub_1407ebf10(a1, *(uint8_t *)local_ac1);
        v9 = a1->f0x154_32;
        *(uint32_u *)&local_ac1[13] = v8;
        if (v9 != 0) {
            v10 = (void *)a1->f0x158_64;
            *(ptr_u *)&local_ac1[1] = a1;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + v11);
                if (v12 == NULL) goto continue_b8;
                sub_1431a8860(v12, &local_940);
                v13 = local_940;
                if (v13 == 0) goto continue_b8;
                sub_1403b5a30(v12, &local_940);
                v14 = local_940;
                if (v14 == 0x45835226) goto continue_b8;
                *(uint32_u *)local_a48 = 0;
                if ((uint8_t)sub_142bc6060(v14, local_a48) != 0) {
                    sub_1431ad770(*(uint32_u *)local_a48, v13, v7, *(uint32_u *)&local_ac1[13]);
                }
            continue_b8:
                v11 = v11 + 16;
            } while ((uint64_t)v9 << 4 != v11);
            a1 = *(ptr_u *)&local_ac1[1];
            v2 = *(ptr_u *)&local_ac1[41];
            v4 = local_ac2;
        }
    }
    v15 = a1->f0x1d4_32;
    if (v15 != -1) {
        v16 = v15;
    } else {
        v17 = *(uint64_u *)&g_146df5b88;
        v18 = *(uint32_u *)&g_14abbef40 - (uint32_t)v5;
        v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        v20 = v18 + f32_to_i32_trunc(v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v19 & 0x7fff));
        a1->f0x1d4_32 = v20;
        v16 = v20;
    }
    v21 = a1->f0x1dc_32;
    if (v21 != -1) {
        v22 = v21;
    } else {
        v23 = *(uint64_u *)&g_146df5b88;
        v24 = *(uint32_u *)&g_14abbef40 - (uint32_t)v5;
        v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_146df5b88 = v25;
        v26 = v24 + f32_to_i32_trunc(v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff));
        a1->f0x1dc_32 = v26;
        v22 = v26;
    }
    v27 = sub_144ef6280(v2->f0x9c_32);
    if (v27 == 0) {
        *(uint32_u *)&local_ac1[1] = (v27 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_ac1 > 1);
    } else if ((*(uint8_t *)(v27 + 102) & 0x40) != 0 || (*(uint8_t *)(v27 + 242) & 0x40) != 0) {
        *(uint32_u *)&local_ac1[1] = 0;
    } else {
        *(uint32_u *)&local_ac1[1] = (v27 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_ac1 > 1);
    }
    v28 = a1->f0x18_32;
    v29 = sub_142967b50((uint16_t)v28, v16, (uint32_t)v5);
    v30 = sub_142967b70((uint16_t)v28, v22, (uint32_t)v5);
    v31 = sub_142967b90((uint8_t)v28);
    v32 = (uint8_t)v29 ^ 1;
    v33 = v32;
    v34 = (uint8_t)v31 ^ 1;
    v35 = v32 | v34;
    if ((v4 | v35) == 0) {
        v36 = (v28 & 2) >> 1;
    } else {
        v36 = v35 ^ 1;
    }
    v37 = (uint8_t)v30 ^ 1;
    v38 = v34 | v37;
    v39 = v38 ^ 1;
    if ((v4 | v38) == 0 && *(uint16_u *)&local_ac1[9] == 0) {
        v39 = (v28 & 4) >> 2;
    }
    v40 = *(uint8_t *)&local_ac1[1] != 0;
    v41 = v40 ? (uint32_t)v36 : (uint32_t)(uint8_t)v29;
    v42 = v39 & v36;
    v43 = (v42 ^ 1) & (uint8_t)(v40 ? (uint32_t)v39 : (uint32_t)(uint8_t)v30);
    if (v41 != 0 || v43 != 0) {
        *(uint8_t *)&local_ac1[9] = v37;
        sub_142966e60(a1, v41, v43);
        v44 = (struct s_142966ff0_33 *)sub_142966d30(a1, 0);
        if ((v36 | v39) == 1) {
            *(v256_u *)local_a78 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a78[32] = 19;
            if (v44 != NULL) {
                v45 = *(uint64_u *)&local_ac1[41];
                *(ptr_u *)&local_ac1[17] = v44;
                *(uint16_u *)local_a48 = 0;
                *(uint8_t *)&local_a48[2] = 1;
                *(v256_u *)&local_a48[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_a48[72] = 0;
                *(v256_u *)&local_a48[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_a48[112] = 0;
                *(v256_u *)&local_a48[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_a48, 0, v45);
                v46 = a1->f0x218_32;
                *(uint8_t *)&local_ac1[12] = v32;
                if (v46 != 0) {
                    v47 = (void *)a1->f0x220_64;
                    v48 = v46 - 1;
                    v49 = v48 & 0xccaba3d1;
                    for (;;) {
                        v50 = v49 << 3;
                        v51 = v47 + v50;
                        v52 = *(uint32_u *)v51;
                        if (v52 == 0xccaba3d1) {
                            v53 = *(uint32_u *)(v51 + 4);
                            if (v53 == 0x1ffff) break;
                            v54 = *(ptr_u *)&g_14abb6918;
                            v55 = v53 & 0x1ffff;
                            v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
                            if ((~v56 & v54->f0x30_32) != 0) {
                                v57 = 0;
                                goto L_b39;
                            }
                            if ((v56 & 0x7fe0000) != (v53 & 0xfffe0000)) {
                                v57 = 0;
                                goto L_b39;
                            }
                            v57 = v55 * v54->f0x8_32 + v54->f0x0_64;
                            goto L_b39;
                        }
                        if (v52 == 0) break;
                        v49 = (uint32_t)((v50 + 8) >> 3) & v48;
                    }
                }
                v58 = a1->f0x1f0_32;
                v59 = (uint64_t)v58 & 0x1ffff;
                if (v59 != 0x1ffff) {
                    v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
                    if (v60 == NULL) {
                        v57 = 0;
                    } else {
                        v61 = v60->f0x30_32;
                        v62 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                        v57 = (((v58 >> 22) ^ ((v62 >> 17) & 0x3ff)) | ((v62 & v61) ^ v61)) == 0 ? v60->f0x8_32 * (uint32_t)v59 + v60->f0x0_64 : 0;
                    }
                } else {
                    v57 = 0;
                }
            L_b39:
                sub_144ed0120(local_a48, 1, v57);
                sub_144ed0150(&local_940);
                v44 = *(ptr_u *)&local_ac1[17];
                *(ptr_u *)&local_a48[120] = &local_940;
                v33 = *(uint8_t *)&local_ac1[12];
                v63 = v44->f0x10_16;
                if (v63 != 0) {
                    v64 = (struct s_142966ff0_35 *)v44->f0x8_64;
                    v65 = v63;
                    v66 = v64;
                    do {
                        v67 = v65 >> 1;
                        v68 = (void *)v66 + ((v67 + (v65 & 0xfffffffffffffffe)) << 3);
                        v69 = *(uint32_u *)v68;
                        v65 = v69 > 0x839abc00 ? v67 : ~v67 + v65;
                        v66 = (struct s_142966ff0_35 *)(v69 < 0x839abc01 ? (uint64_t)v68 + 24 : (uint64_t)v66);
                    } while ((int64_t)v65 > 0);
                    if ((uint64_t)v66 != (uint64_t)v64 + (uint64_t)v63 * 24 && v66->f0x0_32 == 0x839abc01) {
                        v70 = *(uint8_t *)&local_ac1[1];
                        if (v36 != 0) {
                            v71 = *(uint32_u *)((void *)v66 + (v70 << 3) + 4);
                            if (v71 != 0) {
                                *(uint64_u *)&local_ac1[1] = v70;
                                v72 = sub_1431775b0(v71);
                                if (v72 == 0) {
                                    v70 = *(uint64_u *)&local_ac1[1];
                                    v44 = *(ptr_u *)&local_ac1[17];
                                } else {
                                    *(uint64_u *)local_a78 = v72;
                                    sub_1431a66e0(local_a78);
                                    sub_1431a6340(local_a78, (void *)a1 + 416);
                                    *(ptr_u *)&local_a78[8] = local_a48;
                                    v73 = (struct s_142966ff0_36 *)sub_141fff950(local_a78);
                                    if (v73 == NULL) {
                                        v70 = *(uint64_u *)&local_ac1[1];
                                        v44 = *(ptr_u *)&local_ac1[17];
                                    } else {
                                        v74 = v73->f0x4_32;
                                        v75 = (void *)v73->f0x8_64;
                                        *(uint32_u *)&local_ac1[29] = v74;
                                        *(ptr_u *)&local_ac1[33] = v75;
                                        v76 = sub_140c39df0(v74, v75, 0xafe1e142);
                                        v77 = *(uint32_u *)&local_ac1[29];
                                        v78 = *(ptr_u *)&local_ac1[33];
                                        *(uint64_u *)&local_ac1[65] = v76;
                                        v79 = sub_140c39df0(v77, v78, 0x5272751e);
                                        v80 = *(uint32_u *)&local_ac1[29];
                                        v81 = *(ptr_u *)&local_ac1[33];
                                        *(uint64_u *)&local_ac1[57] = v79;
                                        v82 = sub_140c39df0(v80, v81, 0x23a73f89);
                                        v83 = *(uint32_u *)&local_ac1[29];
                                        v84 = *(ptr_u *)&local_ac1[33];
                                        *(uint64_u *)&local_ac1[49] = v82;
                                        v85 = (struct s_142966ff0_37 *)sub_140c39df0(v83, v84, 0x38733f42);
                                        v86 = *(ptr_u *)&local_ac1[65];
                                        v87 = *(ptr_u *)&local_ac1[57];
                                        v70 = *(uint64_u *)&local_ac1[1];
                                        v44 = *(ptr_u *)&local_ac1[17];
                                        if (((v87 == NULL) | (v86 == NULL)) == 0) {
                                            v88 = v86->f0x10_32;
                                            a1->f0x1c0_32 = v88;
                                            a1->f0x1c8_32 = v87->f0x10_32;
                                            v89 = *(ptr_u *)&local_ac1[49];
                                            if (v89 != NULL) {
                                                a1->f0x1d0_32 = v89->f0x10_32;
                                            }
                                            if (v85 != NULL) {
                                                a1->f0x1e8_32 = v85->f0x10_32;
                                            }
                                            if (((v41 ^ 1) | (v88 == 0xdd6b109)) == 0 && v88 != 0 && v88 != 0x2cbca648) {
                                                sub_1431ad770(0, v88, v7, *(uint32_u *)&local_ac1[13]);
                                                v70 = *(uint64_u *)&local_ac1[1];
                                                v44 = *(ptr_u *)&local_ac1[17];
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (v39 != v42) {
                            v90 = *(uint32_u *)((void *)v66 + (v70 << 3) + 8);
                            if (v90 != 0) {
                                v91 = sub_1431775b0(v90);
                                if (v91 == 0) {
                                    v44 = *(ptr_u *)&local_ac1[17];
                                } else {
                                    *(uint64_u *)local_a78 = v91;
                                    sub_1431a66e0(local_a78);
                                    sub_1431a6340(local_a78, (void *)a1 + 432);
                                    *(ptr_u *)&local_a78[8] = local_a48;
                                    v92 = (struct s_142966ff0_41 *)sub_141fff950(local_a78);
                                    if (v92 == NULL) {
                                        v44 = *(ptr_u *)&local_ac1[17];
                                    } else {
                                        v93 = v92->f0x4_32;
                                        v94 = (void *)v92->f0x8_64;
                                        *(uint64_u *)&local_ac1[1] = sub_140c39df0(v93, v94, 0x8fcf01a5);
                                        *(uint64_u *)&local_ac1[33] = sub_140c39df0(v93, v94, 0x990de52f);
                                        v95 = (struct s_142966ff0_42 *)sub_140c39df0(v93, v94, 0x4af9cab1);
                                        v96 = *(ptr_u *)&local_ac1[1];
                                        v97 = *(ptr_u *)&local_ac1[33];
                                        v44 = *(ptr_u *)&local_ac1[17];
                                        if (((v97 == NULL) | (v96 == NULL)) == 0) {
                                            a1->f0x1c4_32 = v96->f0x10_32;
                                            a1->f0x1cc_32 = v97->f0x10_32;
                                            if (v95 != NULL && v95->f0x10_8 == 1) {
                                                a1->f0x18_8 = a1->f0x18_8 | 8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v98 = *(ptr_u *)&local_a78[24];
                v99 = *(uint32_u *)&local_a78[20];
                v100 = v98;
                v101 = v99;
                while (v101 != 0) {
                    if (*(uint32_u *)v100 != 0) {
                        v102 = v101 - 1;
                        *(uint32_u *)v100 = 0;
                        *(uint32_u *)&local_a78[20] = v102;
                        v101 = v102;
                    }
                    v100 = v100 + 8;
                }
                if (v98 != NULL) {
                    sub_144d9c130(v98);
                    v44 = *(ptr_u *)&local_ac1[17];
                }
            }
        }
        if (v41 != 0) {
            if (((local_ac2 ^ 1) | (v44 == NULL)) == 0) {
                v103 = v44->f0x10_16;
                if (v103 != 0) {
                    v104 = (struct s_142966ff0_35 *)v44->f0x8_64;
                    *(ptr_u *)&local_ac1[1] = (void *)a1 + 568;
                    v105 = v103;
                    v106 = v104;
                    do {
                        v107 = v105 >> 1;
                        v108 = (void *)v106 + ((v107 + (v105 & 0xfffffffffffffffe)) << 3);
                        v109 = *(uint32_u *)v108;
                        v105 = v109 > 0x839abc00 ? v107 : ~v107 + v105;
                        v106 = (struct s_142966ff0_35 *)(v109 < 0x839abc01 ? (uint64_t)v108 + 24 : (uint64_t)v106);
                    } while ((int64_t)v105 > 0);
                    if ((uint64_t)v106 == (uint64_t)v104 + (uint64_t)v103 * 24 || v106->f0x0_32 != 0x839abc01) {
                        v110 = v103;
                    } else {
                        if (v106->f0x4_32 != 0) {
                            if (v36 == 0) {
                                v110 = v103;
                                goto L_b87;
                            }
                            if ((uint8_t)sub_14061ca10(a1, 0) != 0) {
                                v110 = v103;
                                goto L_b87;
                            }
                        }
                        sub_14061ca70((int64_t)(int32_t)a1->f0x2e0_32 * 52 + *(uint64_u *)&local_ac1[1], &local_940, 0);
                        v111 = local_940;
                        if (v111 == 0) {
                            v110 = v103;
                        } else if (v111 == 0xdd6b109 || v111 == 0x2cbca648) {
                            v110 = v103;
                        } else {
                            sub_1431ad770(0, v111, v7, *(uint32_u *)&local_ac1[13]);
                            v110 = v44->f0x10_16;
                        }
                    }
                L_b87:
                    if (v110 != 0) {
                        v112 = (struct s_142966ff0_35 *)v44->f0x8_64;
                        v113 = v110;
                        v114 = v113;
                        v115 = v112;
                        do {
                            v116 = v114 >> 1;
                            v117 = (void *)v115 + ((v116 + (v114 & 0xfffffffffffffffe)) << 3);
                            v118 = *(uint32_u *)v117;
                            v114 = v118 > 0x68ee4fac ? v116 : ~v116 + v114;
                            v115 = (struct s_142966ff0_35 *)(v118 < 0x68ee4fad ? (uint64_t)v117 + 24 : (uint64_t)v115);
                        } while ((int64_t)v114 > 0);
                        if ((uint64_t)v115 != (uint64_t)v112 + v113 * 24 && v115->f0x0_32 == 0x68ee4fad) {
                            if (v115->f0x4_32 == 0) {
                                sub_14061ca70(*(uint64_u *)&local_ac1[1] + (int64_t)(int32_t)a1->f0x2e0_32 * 52, &local_940, 1);
                                v119 = local_940;
                                if (v119 != 0 && v119 != 0xdd6b109 && v119 != 0x2cbca648) {
                                    sub_1431ad770(1, v119, v7, *(uint32_u *)&local_ac1[13]);
                                }
                            }
                        }
                    }
                }
            }
            a1->f0x1d4_64 = *(uint64_u *)&g_14abbef40;
            a1->f0x18_8 = a1->f0x18_8 & 0xfd;
        }
        if (v43 != 0) {
            v120 = *(ptr_u *)&local_ac1[41];
            a1->f0x1dc_64 = *(uint64_u *)&g_14abbef40;
            a1->f0x18_8 = a1->f0x18_8 & 0xfb;
            v121 = (struct s_142001f20_0 *)sub_1409e3b90(v120->f0x9c_32);
            if (v121 != NULL) {
                if ((uint8_t)sub_141375790(a1) != 0) {
                    sub_142001f20(v121);
                }
            }
        }
        sub_141fb7470(a1, v41 & v43);
        v122 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_ac1[9];
    } else {
        v122 = ((uint64_t)(uint32_t)v30 & 0xffffffffffffff00) | v37;
    }
    if ((v41 | v33) == 0) {
        if (local_ac2 != 0) {
            if ((uint8_t)sub_14061ca10(a1, 0) == 0) {
                sub_14061ca70((void *)a1 + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 568, &local_940, 0);
                v123 = local_940;
            } else {
                v123 = a1->f0x1c0_32;
            }
            v122 = v122;
            if ((uint32_t)v123 != 0 && (uint32_t)v123 != 0xdd6b109 && (uint32_t)v123 != 0x2cbca648) {
                sub_1431ad770(0, v123, v7, *(uint32_u *)&local_ac1[13]);
            }
        }
        a1->f0x18_8 = a1->f0x18_8 & 0xfd;
    }
    if ((v42 | (v43 | (uint8_t)v122)) == 0) {
        a1->f0x18_8 = a1->f0x18_8 & 0xfb;
    }
    return;
}

int32_t sub_142967ae0(uint64_t a1)
{
    uint32_t v1, v2;
    void *v3;
    uint8_t local_12;
    uint8_t local_11;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = 100;
    } else {
        v3 = (void *)sub_144d9fa40(v1);
        sub_144f97b70(v3, &local_11);
        if (local_11 == 2) {
            v2 = 2000;
        } else {
            sub_144f97b70(v3, &local_12);
            v2 = local_12 > 2 ? (uint32_t)5000 : 250;
        }
    }
    return v2;
}

int8_t sub_142967b50(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return (*(uint32_u *)&g_14abbef40 - a2 > a3) | (uint8_t)(((uint32_t)a1 & 2) >> 1);
}

int8_t sub_142967b70(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return (*(uint32_u *)&g_14abbef40 - a2 > a3) | (uint8_t)(((uint32_t)a1 & 4) >> 2);
}

int8_t sub_142967b90(uint8_t a1)
{
    return (a1 & 0x40) == 0;
}
