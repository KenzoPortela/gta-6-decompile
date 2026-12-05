#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141276fa0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140307090.h"
#include "unsorted/140465670.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/1406127e0.h"
#include "unsorted/14068db00.h"
#include "unsorted/14068ddf0.h"
#include "unsorted/14068de80.h"
#include "unsorted/140be1de0.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/14157f6b0.h"
#include "unsorted/14161bf80.h"
#include "unsorted/1420784d0.h"
#include "unsorted/142e7e900.h"
#include "unsorted/144e929d0.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/145220e00.h"

int32_t sub_141276fa0(struct s_141277140_1 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a5;
    *(v256_u *)local_48 = *(v256_u *)a4;
    *(v256_u *)local_68 = *(v256_u *)a3;
    *(v256_u *)local_88 = *(v256_u *)a2;
    return sub_141277010(local_88, local_68, a1, local_48, local_28);
}

int32_t sub_141277010(void *a1, void *a2, struct s_141277140_1 *a3, void *a4, uint64_t a5)
{
    struct s_1412772b0_0 *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t local_198[16];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[96];
    uint8_t local_58[10];

    sub_14068de80(local_f8, 0x3fffff, 4);
    *(uint64_u *)local_58 = 0;
    *(uint16_u *)&local_58[8] = 1;
    sub_14068ddf0(local_108);
    sub_141277140(local_108, a3);
    sub_140be1de0(local_b8);
    v1 = *(ptr_u *)&g_14aae3868;
    sub_140c50080(local_198);
    v2 = *(uint16_u *)local_198;
    v3 = *(uint64_u *)&local_198[8];
    *(v256_u *)local_128 = *(v256_u *)a5;
    *(v256_u *)local_148 = *(v256_u *)a4;
    *(v256_u *)local_168 = *(v256_u *)a2;
    *(v256_u *)local_188 = *(v256_u *)a1;
    v4 = sub_1412771d0(v1, local_188, local_168, local_108, 0, local_148, local_128, v2, v3, 0);
    sub_14501e9e0(local_58);
    return v4;
}

void sub_141277140(struct s_141277140_0 *a1, struct s_141277140_1 *a2)
{
    v256_t v1, v2, v3;
    uint32_t v4;

    a1->f0x0_8 = 0;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)((void *)a2 + 60);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 16) = v1;
    *(v256_u *)((void *)a1 + 76) = v2;
    a1->f0x6c_32 = a2->f0x5c_32;
    v3 = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 131) = *(v256_u *)((void *)a2 + 115);
    *(v256_u *)((void *)a1 + 112) = v3;
    a1->f0xa1_8 = a1->f0xa1_8 | 0x20;
    if (a1->f0x60_64 == 0) {
        v4 = a2->f0x4c_32;
        if ((~v4 & 0x3fffff) != 0) {
            a1->f0x60_64 = *(uint64_u *)(sub_144e929d0(v4) + 96);
        }
    }
    a1->f0x5c_32 = 0x3fffff;
    return;
}

int32_t sub_1412771d0(struct s_1412772b0_0 *a1, void *a2, void *a3, struct s_1412772b0_1 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint64_t a10)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a6;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    *(v256_u *)local_68 = *(v256_u *)a7;
    *(v256_u *)local_88 = *(v256_u *)v1;
    *(v256_u *)local_a8 = *(v256_u *)a3;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    sub_140c50210(local_d8, v2, v3);
    return sub_1412772b0(a1, a4, a5, local_d8, v4, local_c8, local_a8, local_88, local_68);
}

int32_t sub_1412772b0(struct s_1412772b0_0 *a1, struct s_1412772b0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1412772b0_32 *v1;
    uint64_t v2, v3, v4, v6, v27, v30, v31, v32, v33, v37, v38, v39, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v66;
    bool v5, v9, v40, v60, v68, v73, v77;
    void *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v28,
        *v57, *v64;
    v256_t v23, v24, v25;
    uint16_t v26, v61, v65;
    struct s_1412772b0_37 *v29;
    uint32_t v34, v35, v36, v58, v59, v62, v63, v67, v69, v71;
    struct s_1412772b0_33 *v41;
    struct s_1412772b0_34 *v42;
    struct s_1412772b0_35 *v43;
    struct s_1412772b0_36 *v44;
    int64_t v70, v72, v74, v75, v76;
    uint8_t local_5c[4];
    uint8_t local_58[16];
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14926a9a0;
    *(uint32_u *)local_5c = a3;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_1412772f3;
        return 0xffffffff;
    continue_1412772f3:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 != v4) {
            v2 = v5 ? v2 : v4;
        } else {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            v9 = v7 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) {
                    return 0xffffffff;
                }
            } else {
                sub_14004c030(v1, v8);
            }
            v10 = v8 + 1088;
            v11 = v8 + 1072;
            v12 = v8 + 344;
            *(uint128_u *)v12 = 0;
            v13 = v8 + 360;
            *(uint64_u *)v13 = 0;
            v14 = v8 + 704;
            *(uint128_t *)v14 = 0;
            v15 = v8 + 720;
            *(uint64_u *)v15 = 0;
            v16 = v8 + 872;
            *(uint128_u *)v16 = 0;
            v17 = v8 + 888;
            *(uint64_u *)v17 = 0;
            v18 = v8 + 1040;
            *(uint128_t *)v18 = 0;
            v19 = v8 + 1056;
            *(uint64_u *)v19 = 0;
            sub_14068de80(v10, 0x3fffff, 4);
            v20 = v8 + 1248;
            *(uint64_u *)v20 = 0;
            *(uint16_u *)(v8 + 1256) = 1;
            *(ptr_u *)&local_58[8] = v11;
            sub_14068ddf0(v11);
            v21 = v8 + 1288;
            v22 = v8 + 1264;
            *(uint64_u *)v22 = 0x1ffff00000000;
            *(uint8_t *)(v8 + 1272) = 37;
            *(uint32_u *)(v8 + 1276) = 0;
            *(uint8_t *)(v8 + 1280) = 0;
            sub_140c50080(v21);
            sub_14068db00(v8);
            sub_14068db00(v8);
            *(uint8_t *)v11 = a2->f0x0_8;
            v23 = *(v256_u *)((void *)a2 + 16);
            v24 = *(v256_u *)((void *)a2 + 76);
            *(v256_u *)(v8 + 1120) = *(v256_u *)((void *)a2 + 48);
            *(v256_u *)v10 = v23;
            *(v256_u *)(v8 + 1148) = v24;
            *(uint32_u *)(v8 + 1180) = a2->f0x6c_32;
            v25 = *(v256_u *)((void *)a2 + 112);
            *(v256_u *)(v8 + 1203) = *(v256_u *)((void *)a2 + 131);
            *(v256_u *)(v8 + 1184) = v25;
            sub_14157f9f0(v20, (void *)a2 + 176);
            v26 = *(uint32_u *)local_5c;
            v27 = a5;
            *(uint16_u *)v22 = v26;
            *(uint128_u *)v21 = *(uint128_u *)a4;
            *(uint64_u *)(v8 + 1304) = v27;
            if (((uint8_t)v26 & 2) == 0) {
                v28 = v8 + 1266;
                if ((*(uint8_t *)v28 & 1) == 0) {
                    if ((*(uint8_t *)local_5c & 0x10) == 0) {
                        sub_140307100(&local_44);
                        if ((uint8_t)sub_1420784d0(local_44) != 0) goto L_b13;
                    }
                    if ((uint8_t)sub_14161bf80(*(uint64_u *)&local_58[8], __noarg, __noarg) == 0) {
                        v29 = *(ptr_u *)&g_14926a9a0;
                        sub_14068db00(v8);
                        sub_14501e9e0(v20);
                        v30 = *(uint64_u *)v19;
                        if (v30 != 0) {
                            ((fn_t)v30)(v8 + 896);
                        }
                        v31 = *(uint64_u *)v17;
                        if (v31 != 0) {
                            ((fn_t)v31)(((uint64_t)v8 + 743) & 0xfffffffffffffff0);
                        }
                        v32 = *(uint64_u *)v15;
                        if (v32 != 0) {
                            ((fn_t)v32)(v8 + 368);
                        }
                        v33 = *(uint64_u *)v13;
                        if (v33 != 0) {
                            ((fn_t)v33)(((uint64_t)v8 + 23) & 0xfffffffffffffff0);
                        }
                        v34 = ((uint64_t)v8 - v29->f0x0_64) / v29->f0x8_32;
                        v35 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                        v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                        v37 = v29->f0x20_64;
                        v29->f0x10_32 = v29->f0x10_32 - 1;
                        v38 = v36 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v29->f0x28_64 + (v38 << 2)) = ((uint32_t)v37 & 0x1ffff) | (v36 & 0xfffe0000);
                            v39 = v29->f0x20_64;
                            v40 = v37 == v39;
                            v29->f0x20_64 = v40 ? (v37 & 0xffffffff00000000) + v38 + 0x100000000 : v39;
                            if (v37 != v39) {
                                v37 = v40 ? v37 : v39;
                            } else {
                                break;
                            }
                        }
                        if (v29->f0x18_64 == 0) {
                            return 0xffffffff;
                        }
                        sub_140189080(v29, v8);
                        return 0xffffffff;
                    }
                    *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
                }
            }
        L_b13:
            v41 = (struct s_1412772b0_33 *)a6;
            v42 = (struct s_1412772b0_34 *)a9;
            v43 = (struct s_1412772b0_35 *)a8;
            v44 = (struct s_1412772b0_36 *)a7;
            if (v41->f0x8_64 != 0) {
                v45 = *(uint64_u *)v13;
                if (v45 != 0) {
                    ((fn_t)v45)(((uint64_t)v8 + 23) & 0xfffffffffffffff0);
                }
                v46 = v41->f0x0_64;
                if (v46 == 0) {
                    v47 = v41->f0x8_64;
                    if (v47 == 0) {
                        *(uint128_u *)v12 = 0;
                        *(uint64_u *)v13 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 23) & 0xfffffffffffffff0) = v47;
                        *(ptr_u *)v12 = (void *)sub_142e7e900;
                        *(ptr_u *)(v8 + 352) = (void *)sub_145220e00;
                        *(uint64_u *)v13 = 0;
                    }
                } else {
                    ((fn_t)v41->f0x10_64)(((uint64_t)v8 + 23) & 0xfffffffffffffff0, v46);
                    *(uint64_u *)v12 = v41->f0x8_64;
                    *(uint64_u *)(v8 + 352) = v41->f0x10_64;
                    *(uint64_u *)v13 = v41->f0x18_64;
                }
            }
            if (v44->f0x8_64 != 0) {
                v48 = *(uint64_u *)v15;
                if (v48 != 0) {
                    ((fn_t)v48)(((uint64_t)v8 + 383) & 0xfffffffffffffff0);
                }
                v49 = v44->f0x0_64;
                if (v49 == 0) {
                    v50 = v44->f0x8_64;
                    if (v50 == 0) {
                        *(uint128_u *)v14 = 0;
                        *(uint64_u *)v15 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 383) & 0xfffffffffffffff0) = v50;
                        *(ptr_u *)v14 = (void *)sub_1406127e0;
                        *(ptr_u *)(v8 + 712) = (void *)sub_145220e00;
                        *(uint64_u *)v15 = 0;
                    }
                } else {
                    ((fn_t)v44->f0x10_64)(((uint64_t)v8 + 383) & 0xfffffffffffffff0, v49);
                    *(uint64_u *)v14 = v44->f0x8_64;
                    *(uint64_u *)(v8 + 712) = v44->f0x10_64;
                    *(uint64_u *)v15 = v44->f0x18_64;
                }
            }
            if (v43->f0x8_64 != 0) {
                v51 = *(uint64_u *)v17;
                if (v51 != 0) {
                    ((fn_t)v51)(((uint64_t)v8 + 743) & 0xfffffffffffffff0);
                }
                v52 = v43->f0x0_64;
                if (v52 == 0) {
                    v53 = v43->f0x8_64;
                    if (v53 == 0) {
                        *(uint128_u *)v16 = 0;
                        *(uint64_u *)v17 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 743) & 0xfffffffffffffff0) = v53;
                        *(ptr_u *)v16 = (void *)sub_1406127e0;
                        *(ptr_u *)(v8 + 880) = (void *)sub_145220e00;
                        *(uint64_u *)v17 = 0;
                    }
                } else {
                    ((fn_t)v43->f0x10_64)(((uint64_t)v8 + 743) & 0xfffffffffffffff0, v52);
                    *(uint64_u *)v16 = v43->f0x8_64;
                    *(uint64_u *)(v8 + 880) = v43->f0x10_64;
                    *(uint64_u *)v17 = v43->f0x18_64;
                }
            }
            if (v42->f0x8_64 != 0) {
                v54 = *(uint64_u *)v19;
                if (v54 != 0) {
                    ((fn_t)v54)(((uint64_t)v8 + 911) & 0xfffffffffffffff0);
                }
                v55 = v42->f0x0_64;
                if (v55 == 0) {
                    v56 = v42->f0x8_64;
                    if (v56 == 0) {
                        *(uint128_u *)v18 = 0;
                        *(uint64_u *)v19 = 0;
                    } else {
                        *(uint64_u *)(((uint64_t)v8 + 911) & 0xfffffffffffffff0) = v56;
                        *(ptr_u *)v18 = (void *)sub_142e7e900;
                        *(ptr_u *)(v8 + 1048) = (void *)sub_145220e00;
                        *(uint64_u *)v19 = 0;
                    }
                } else {
                    ((fn_t)v42->f0x10_64)(((uint64_t)v8 + 911) & 0xfffffffffffffff0, v55);
                    *(uint64_u *)v18 = v42->f0x8_64;
                    *(uint64_u *)(v8 + 1048) = v42->f0x10_64;
                    *(uint64_u *)v19 = v42->f0x18_64;
                }
            }
            v57 = v8 + 1266;
            *(uint8_t *)v57 = *(uint8_t *)v57 | 0x14;
            v58 = a1->f0x0_32;
            for (;;) {
                if ((v58 & 0x10000ff) == 0) {
                    v59 = a1->f0x0_32;
                    v60 = v58 == v59;
                    a1->f0x0_32 = v60 ? v58 | 0x1000000 : v59;
                    if (v58 != v59) {
                        v58 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                        continue;
                    }
                    v61 = a1->f0x28_16;
                    a1->f0x28_16 = v61 + 1;
                    v62 = v61 + (uint64_t)(*(uint32_u *)&g_149254a38 << 22) + 0x80000;
                    *(uint32_u *)v8 = v62;
                    v63 = a1->f0x1c_32;
                    v64 = (void *)a1->f0x20_64;
                    a1->f0x1c_32 = v63 + 1;
                    *(ptr_u *)(v64 + ((uint64_t)v63 << 3)) = v8;
                    a1->f0x38_32 = a1->f0x38_32 + 1;
                    if ((*(uint8_t *)local_5c & 8) != 0) {
                        a1->f0x2c_32 = a1->f0x2c_32 + 1;
                    }
                    if ((*(uint8_t *)v22 & 0x24) == 0) {
                        v65 = *(uint16_u *)v57;
                        if (((uint8_t)v65 & 2) == 0) {
                            *(uint16_u *)v57 = v65 | 2;
                        }
                    }
                    sub_140465670(a1);
                    return v62;
                }
                v66 = v58;
                v67 = a1->f0x0_32;
                v68 = v58 == v67;
                a1->f0x0_32 = v68 ? v58 + 0x10000 : v67;
                if (v58 != v67) {
                    v58 = v68 ? v66 : (uint64_t)v67;
                    continue;
                }
                v69 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v70 = a1->f0x10_64;
                v71 = v69;
                while (v71 != 0) {
                    if (v70 < 4294967296) {
                        pause();
                        v70 = a1->f0x10_64;
                    } else {
                        v72 = a1->f0x10_64;
                        v73 = v70 == v72;
                        a1->f0x10_64 = v73 ? v70 + -4294967296 : v72;
                        v74 = v73 ? v70 : v72;
                        if (v70 == v74) goto L_b69;
                        v70 = v74;
                    }
                    v71 = v71 - 1;
                }
                v75 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v75;
                    for (; v75 <= 4294967295; v75 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_58) != 0) goto L_b69;
                    }
                    v76 = a1->f0x10_64;
                    v77 = v75 == v76;
                    a1->f0x10_64 = v77 ? v75 + -4294967296 : v76;
                    v75 = v77 ? v75 : v76;
                } while (*(uint64_u *)local_58 != (uint64_t)v75);
            L_b69:
                v58 = v66;
            }
        }
    }
}
