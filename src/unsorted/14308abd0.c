#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308abd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003c490.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140057970.h"
#include "unsorted/140064f50.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1404184a0.h"
#include "unsorted/140547ce0.h"
#include "unsorted/140551300.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140a60380.h"
#include "unsorted/140a96670.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140cb5900.h"
#include "unsorted/140cdd990.h"
#include "unsorted/140d34ae0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140e143b0.h"
#include "unsorted/140e75e70.h"
#include "unsorted/140fccd90.h"
#include "unsorted/1410fa2c0.h"
#include "unsorted/14114da20.h"
#include "unsorted/141215d60.h"
#include "unsorted/141221af0.h"
#include "unsorted/141286820.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1413199a0.h"
#include "unsorted/141347610.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/14151ff40.h"
#include "unsorted/14151ff70.h"
#include "unsorted/1417bbfc0.h"
#include "unsorted/141a18f20.h"
#include "unsorted/141a291e0.h"
#include "unsorted/141ca3910.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/1424b7950.h"
#include "unsorted/142fff270.h"
#include "unsorted/14300d2b0.h"
#include "unsorted/14300d4e0.h"
#include "unsorted/143065af0.h"
#include "unsorted/143076740.h"
#include "unsorted/1430860e0.h"
#include "unsorted/14308a850.h"
#include "unsorted/1431a6a80.h"
#include "unsorted/1431a6ad0.h"
#include "unsorted/1431a6f20.h"
#include "unsorted/1437e80e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145073ad0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1452fecb0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/145440e00.h"
#include "unsorted/145450140.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145712dc0.h"
#include "unsorted/14573c3b0.h"
#include "unsorted/145b69020.h"
#include "unsorted/145b91d30.h"

int32_t sub_14308abd0(struct s_14308abd0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t rbp;
    struct s_14308abd0_32 *v1;
    uint64_t v2, v3;
    struct s_1402779c0_0 *v4;
    uint32_t v5;

    v1 = (struct s_14308abd0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1431a6a80(a2) != 0) {
        v2 = a1->f0x518_64;
        if (!((v2 >> 45) & 1)) {
            a1->f0x518_64 = v2 | 0x200000000000;
        }
        sub_14114f180(a1, v1);
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            return 0;
        }
        rbp = 0;
    }
    if ((uint8_t)sub_1431a6ad0(a2) != 0) {
        v3 = a1->f0x518_64;
        if ((v3 >> 45) & 1) {
            a1->f0x518_64 = v3 & 0xffffdfffffffffff;
        }
        sub_14114f180(a1, v1);
        if ((a1->f0x2b8_8 & 0x10) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1402779c0_0 *)sub_14531ddb0(v1->f0x9c_32);
    v5 = (rbp & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    sub_1402779c0(v4, 7, 0);
    return v5;
}

void sub_14308acb0(struct s_140cdd9b0_0 *a1)
{
    sub_140cdd990(a1, 0); return;
}

void sub_14308acc0(struct s_14308acc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_14308acc0_33 *v1;
    uint32_t v2, v4, v7, v8, v16, v17, v18, v19, v20, v22, v23, v24, v26, v37, v38, v40, v41, v42, v46,
        v48, v49, v52, v53, v63, v65;
    struct s_14308acc0_34 *v3;
    uint64_t v5, v9, v13, v15, v25, v28, v36, v45, v47, v50, v55, v56, v57, v58, v59, v64;
    struct s_14308acc0_46 *v6;
    uint16_t v10, v34;
    struct s_14308acc0_47 *v11;
    struct s_14308acc0_48 *v12;
    void *v14, *v21, *v35, *v43, *v44;
    struct s_14308acc0_36 *v27;
    uint8_t v29, v31, v32, v33, v54, v62;
    struct s_14308acc0_37 *v30;
    struct s_14308acc0_38 *v39;
    struct s_14308acc0_41 *v51;
    struct s_14308acc0_43 *v60;
    struct s_14308acc0_44 *v61;
    uint128_t v66;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_70[48];

    v1 = (struct s_14308acc0_33 *)a1->f0x10_64;
    local_b4 = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = a3;
    if ((uint8_t)sub_1424b9b70(v1) != 0) {
        return;
    }
    v3 = (struct s_14308acc0_34 *)sub_140dcee40(v1, a1->f0x2d8_32);
    if (v3 != NULL && (v3->f0x6_8 & 0x20) != 0) {
        return;
    }
    if (a3 == 1) {
        v4 = *(uint32_u *)(a5 + 12);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = v6->f0x0_64;
                        if (v9 != 0) {
                            v10 = a1->f0x140_16;
                            if (v10 != 0) {
                                v11 = *(ptr_u *)&g_14ab83d70;
                                v12 = *(ptr_u *)&g_14abbe2e8;
                                v13 = v9 + (uint32_t)v5 * v6->f0x8_32;
                                v14 = (void *)a1->f0x138_64;
                                v15 = 0;
                                do {
                                    v16 = *(uint32_u *)(v14 + v15);
                                    if (v16 == 0x1ffff) goto continue_b79;
                                    v17 = v16 & 0x1ffff;
                                    v18 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v17 << 2));
                                    v2 = v2;
                                    if ((v16 ^ v18) > 0x1ffff) {
                                        rbp = v18;
                                        goto continue_b79;
                                    }
                                    v19 = v11->f0x30_32;
                                    v20 = v18 & v19;
                                    if (v20 != v19) {
                                        rbp = v20;
                                        goto continue_b79;
                                    }
                                    v21 = (void *)v11->f0x0_64;
                                    if (v21 == NULL) {
                                        rbp = v20;
                                        goto continue_b79;
                                    }
                                    v22 = *(uint32_u *)(v21 + v17 * v11->f0x8_32 + 348);
                                    if (v22 != 0x1ffff) {
                                        v23 = v22 & 0x1ffff;
                                        v24 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v23 << 2));
                                        if ((~v24 & v12->f0x30_32) != 0) {
                                            rbp = v24;
                                            v25 = 0;
                                        } else {
                                            v26 = v24 & 0x7fe0000;
                                            if (v26 != (v22 & 0xfffe0000)) {
                                                rbp = v26;
                                                v25 = 0;
                                            } else {
                                                v25 = v23 * v12->f0x8_32 + v12->f0x0_64;
                                                rbp = v26;
                                            }
                                        }
                                    } else {
                                        v25 = 0;
                                        rbp = v20;
                                    }
                                    if (v25 == v13) {
                                        return;
                                    }
                                continue_b79:
                                    v15 = v15 + 4;
                                } while ((uint32_t)v10 << 2 != v15);
                            }
                        }
                    }
                }
            }
        }
    }
    v27 = (struct s_14308acc0_36 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    v28 = sub_1452fecb0(v27->f0x48_32, 52);
    if (v2 != 5) {
        v29 = v28;
    } else if ((uint8_t)sub_141315fd0(local_b4) == 0) {
        v29 = v28;
    } else if (a1->f0x550_32 != 1) {
        v29 = v28;
    } else {
        v30 = (struct s_14308acc0_37 *)sub_144eda820(v1->f0x9c_32);
        if (v30 == NULL) {
            v29 = v28;
        } else {
            v29 = (uint8_t)v28 | ((v30->f0x14_8 & 0x20) >> 5);
        }
    }
    if (v29 != 0) {
        v31 = 1;
        v32 = 0;
        v33 = 0;
    } else {
        local_b8 = v2;
        v34 = a1->f0x140_16;
        if (v34 == 0) {
            v31 = 0;
            v2 = local_b8;
            v32 = 0;
            v33 = 0;
        } else {
            v35 = (void *)a1->f0x138_64;
            local_b0 = (uint64_t)v27;
            *(uint32_u *)local_bc = 0;
            local_c0 = a4;
            v36 = 0;
            v37 = a4;
            for (;;) {
                v38 = *(uint32_u *)(v35 + v36);
                if (v38 == 0x1ffff) goto continue_b14;
                v39 = *(ptr_u *)&g_14ab83d70;
                v40 = v38 & 0x1ffff;
                v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                if ((v38 ^ v41) > 0x1ffff) goto continue_b14;
                v42 = v39->f0x30_32;
                if ((v41 & v42) != v42) goto continue_b14;
                v43 = (void *)v39->f0x0_64;
                if (v43 == NULL) goto continue_b14;
                v44 = v43 + v40 * v39->f0x8_32;
                ((void (*)(FD_ANYARGS))sub_140a96670)(v44, &local_a4,   &v45);
                v46 = local_a4;
                if (v46 == v37) {
                    v47 = (v45 & 0xffffffffffffff00) | 1;
                } else {
                    sub_144f3ef00(local_70, v1);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v48 = local_b4;
                    local_a8 = 0xfffffffe;
                    sub_1405487b0(local_70, &local_a0, v48, &local_a8, 0);
                    v47 = sub_1437e80e0(&local_a0, v46);
                }
                if ((((uint8_t)v47 ^ 1) | (local_b8 != 0)) == 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
                    v49 = *(uint32_u *)(a5 + 12);
                    v50 = (uint64_t)v49 & 0x1ffff;
                    if (v50 != 0x1ffff) {
                        v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                        if (v51 != NULL) {
                            v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                            if (((v52 >> 17) & 0x3ff) == v49 >> 22 && (v53 = v51->f0x30_32, (v52 & v53) == v53) && v51->f0x0_64 != 0) goto L_14308af83;
                        }
                    }
                    if ((*(uint32_u *)(v44 + 368) | 2) == 7) {
                        v37 = local_c0;
                        goto continue_b14;
                    }
                    sub_14300d4e0(&local_a0, v46);
                    v54 = 1;
                    goto L_b35;
                }
            L_14308af83:
                if ((uint8_t)v47 == 0) {
                    v37 = local_c0;
                    goto continue_b14;
                }
                sub_14300d4e0(&local_a0, v46);
                if (local_b8 != 5) {
                    v54 = 1;
                } else {
                    v55 = sub_141347610(local_b4);
                    v54 = (uint8_t)v55 ^ 1;
                }
            L_b35:
                v56 = sub_14114fcc0(v44);
                if ((*(uint8_t *)(a5 + 8) & 8) == 0 && (*(uint8_t *)(v44 + 523) & 1) == 0 && local_a0 != 0) {
                    v57 = sub_140fcd130(a1->f0x1e0_64);
                    v58 = sub_145b69020(v1, (uint32_t)(uint8_t)v56 + 1, local_b0, v57);
                    if ((uint8_t)sub_1413199a0((uint32_t)v58, 0, v54, 1) != 0) {
                        v59 = sub_14149f750(v1->f0x9c_32, 0);
                        *(uint32_u *)local_bc = (uint8_t)v59 == 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_bc;
                    }
                }
                if ((*(uint8_t *)local_bc & 1) == 0) {
                    v32 = 1;
                    break;
                }
                v37 = local_c0;
            continue_b14:
                v36 = v36 + 4;
                if ((uint32_t)v34 << 2 == v36) {
                    v32 = 0;
                    break;
                }
            }
            v27 = (struct s_14308acc0_36 *)local_b0;
            v31 = 0;
            v2 = local_b8;
            v33 = *(uint32_u *)local_bc;
        }
    }
    if ((uint8_t)sub_1452fecb0(v27->f0x48_32, 60) != 0) {
        if ((uint8_t)sub_140d34ae0(a1, 0) == 0) {
            v60 = (struct s_14308acc0_43 *)a1->f0x3f0_64;
            if (v60 == NULL || (v60->f0x3b_8 & 1) == 0) goto L_b51;
            if ((v32 | v31 | ((v27->f0x3f_8 & 0x20) >> 5)) != 0) goto L_b51;
            goto L_b56;
        }
    }
    if ((v32 | v31) == 1) {
    L_b51:
        v61 = (struct s_14308acc0_44 *)a5;
        v62 = v31 | (v61->f0x4_32 == 0);
        if ((v61->f0x8_8 & 0x20) == 0) {
            v63 = v2 != 1 ? (v2 == 5 ? (uint32_t)23 : 4) : 3;
            if (v62 == 0) {
                sub_145712dc0(a1, v63);
            } else {
                v64 = a1->f0x530_64;
                if (!((v64 >> 30) & 1)) {
                    a1->f0x530_64 = v64 | 0x40000000;
                }
                sub_141a29360(a1, v1->f0x9c_32);
                sub_141a18f20((void *)a1 + 296, v1, 0, 0, 0, v63, 12);
                sub_14573c3b0(a1, v63);
            }
        } else {
            sub_14308a850(a1, 1, v62);
        }
        return;
    }
L_b56:
    if ((v33 & 1) == 0) {
        return;
    }
    v65 = *(uint32_u *)(a5 + 4);
    if (v65 == 2) {
        v66 = 0xbf800000;
    } else {
        if (v65 != 1) {
            if (v65 != 0) {
                return;
            }
            sub_14307f700(a1, 0.3f);
            return;
        }
        v66 = 0x3fc00000;
    }
    sub_14308b350(a1, 0, v66);
    return;
}

uint128_t sub_14308b350(struct s_14308b350_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = 2 - (uint32_t)(uint8_t)sub_1408a62e0(a1->f0x550_32);
    return sub_1430846b0(a1, v1, a2, a3);
}

void sub_14308b3a0(struct s_14308b3a0_0 *a1, uint32_t a2)
{
    struct s_144f3efe0_0 *v1;
    uint16_t v2;
    void *v3, *v10;
    uint64_t v4;
    uint32_t v5, v7, v8, v9;
    struct s_14308b3a0_32 *v6;
    uint32_t local_44;

    v1 = (struct s_144f3efe0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x140_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x138_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)&g_14ab83d70;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) goto continue_b8;
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) goto continue_b8;
        sub_140a96670(v10 + v7 * v6->f0x8_32, &local_44);
        if ((uint8_t)sub_14300d2b0(v1, local_44, a2) != 0) {
            sub_14308a850(a1, 0, 0);
            break;
        }
    continue_b8:
        v4 = v4 + 4;
    } while ((uint32_t)v2 << 2 != v4);
    return;
}

void sub_14308b470(struct s_14308b470_0 *a1, uint32_t a2, float a3)
{
    uint16_t v1;
    struct s_14308b470_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_141ca3910_0 *v8;
    float v9;
    uint128_t v10;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14308b470_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a2) {
        return;
    }
    v8 = (struct s_141ca3910_0 *)v4->f0x8_64;
    if (v8 != NULL) {
        if (!(0.0f > a3)) {
            v9 = a3;
        } else {
            ((void (*)(FD_ANYARGS))sub_141ca3910)(v8, a1->f0x10_64, 0,   &v10);
            v9 = as_f32((uint32_t)v10);
        }
        a1->f0x424_f32 = v9;
        a1->f0x408_64 = (uint64_t)v8;
    }
    return;
}

void sub_14308b520(struct s_14308b520_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x5a0_32 = 0x3f000000;
    }
    return;
}

void sub_14308b530(struct s_14308b530_0 *a1, float a2)
{
    a1->f0x464_32 = as_u32(a2);
    return;
}

void sub_14308b540(struct s_14308b540_0 *a1)
{
    struct s_14308b540_32 *v1;
    uint32_t v2;

    v1 = (struct s_14308b540_32 *)a1->f0x408_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    if (a1->f0x928_32 != v2) {
        a1->f0x928_32 = v2;
    }
    return;
}

void sub_14308b570(struct s_14308b570_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6;
    struct s_14308b570_32 *v3;
    uint64_t v4;

    v1 = a1->f0x1c0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14308b570_32 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_1408a62e0(a1->f0x550_32);
            v5 = v3->f0x60_32;
            v6 = v3->f0x5c_32;
            v2 = (uint8_t)v4 == 0 ? v6 : (v5 == 0 ? v6 : v5);
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_14308b5d0(struct s_14308b5d0_0 *a1)
{
    struct s_14308b5d0_32 *v1;
    uint32_t v2, v7, v12;
    struct s_141286820_0 *v3;
    struct s_14308b5d0_33 *v4;
    struct s_14308b5d0_34 *v5;
    uint64_t v6, v11, v13, v14, v15;
    struct s_14308b5d0_36 *v8;
    uint16_t v9;
    void *v10;
    uint32_t local_24;

    v1 = (struct s_14308b5d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141286820_0 *)sub_1450bcca0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14308b5d0_33 *)sub_1450ab0f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14308b5d0_34 *)v4->f0x18_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_140a09c10(a1);
    if ((uint32_t)v6 == 0) {
        sub_1424b13b0(&local_24, v1->f0x20_64, v1->f0x9c_32, v5->f0xc_32, v5->f0x10_64, a1->f0x3f0_64);
        v7 = local_24;
        if (v7 == 0) {
            return;
        }
        v6 = v7;
    }
    v8 = (struct s_14308b5d0_36 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), (uint32_t)v6);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x38_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x30_64;
    v11 = 0;
    for (;;) {
        if (*(uint32_u *)(v10 + (v11 << 3)) == 0x5850f3c4) {
            v12 = 0xf27cedb6;
            break;
        }
        v11 = v11 + 1;
        if (v9 == v11) {
            v13 = 0;
            while (*(uint32_u *)(v10 + (v13 << 3)) != 0x85b9c516) {
                v13 = v13 + 1;
                if (v9 == v13) {
                    return;
                }
            }
            v12 = 0x42d7ea2e;
            break;
        }
    }
    if ((uint8_t)sub_144e3f230(a1->f0x238_32, *(uint32_u *)&g_14abbef40) == 0) {
        sub_141286820(v3, v12, 1, 0);
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        a1->f0x238_32 = *(uint32_u *)&g_14abbef40 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 0.30517578f) + 0x3a98;
    }
    return;
}

int8_t sub_14308b750(struct s_14308b750_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v3, *v7;
    uint32_t v2;
    uint64_t v4;
    float v5, v6;
    uint8_t v8;
    struct s_140a60480_0 *v9;
    uint128_t v10;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0xa78_64;
    v2 = a1->f0xa74_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        for (;;) {
            if (*(uint32_u *)v3 != a2) goto continue_14308b7a0;
            v5 = *(float_u *)(v3 + 4);
            if (v5 != 0.0f) goto continue_14308b7a0;
            v6 = *(float_u *)(v3 + 8);
            if (v6 == 0.0f) break;
        continue_14308b7a0:
            if (v4 == 12) {
                return 0;
            }
            v3 = v3 + 12;
            v4 = v4 - 12;
        }
    }
    v7 = v1 + (uint64_t)v2 * 12;
    v8 = v3 != v7;
    if ((a3 & v8) != 1) {
        return v8;
    }
    v9 = (struct s_140a60480_0 *)sub_14151ff70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v9 != NULL) {
        ((struct s_14151ff40_16 * (*)(FD_ANYARGS))sub_14151ff40)(v9,   &v10);
        if (as_f32((uint32_t)v10) >= *(float_u *)(v3 + 4)) {
            if (*(float_u *)(v3 + 8) >= as_f32((uint32_t)v10)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_14308b800(struct s_14308b800_0 *a1, uint32_t a2, float a3, float a4)
{
    void *v1, *v4, *v11;
    uint32_t v2, v8, v9;
    uint64_t v3, v7, v10;
    float v5, v6;

    v1 = (void *)a1->f0xa78_64;
    v2 = a1->f0xa74_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (*(uint32_u *)v4 != a2) goto continue_b7;
            v5 = *(float_u *)(v4 + 4);
            if (v5 != a3) goto continue_b7;
            v6 = *(float_u *)(v4 + 8);
            if (v6 == a4) {
                return v2;
            }
        continue_b7:
            v3 = v3 + 12;
        } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) != v3);
    }
    if (v2 != a1->f0xa70_32) {
        v7 = v2;
    } else {
        v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        v9 = a1->f0xa74_32;
        if (v9 != 0) {
            memcpy(v1, a1->f0xa78_64, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        }
        v10 = a1->f0xa78_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0xa78_64 = (uint64_t)v1;
        a1->f0xa70_32 = v8;
        v7 = a1->f0xa74_32;
    }
    a1->f0xa74_32 = (uint32_t)v7 + 1;
    v11 = v1 + v7 * 12;
    *(uint32_u *)v11 = a2;
    *(float_u *)(v11 + 4) = a3;
    *(float_u *)(v11 + 8) = a4;
    return v7 * 3;
}

void sub_14308b920(void *a1, uint32_t a2, struct s_1402a6520_1 *a3)
{
    struct s_1417bbfc0_0 *v1;
    struct s_14308b920_32 *v2;

    v1 = (struct s_1417bbfc0_0 *)sub_140e14650(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_14308b920_32 *)sub_140a09cc0(a1, a2);
        if (v2 != NULL && (v2->f0xb4_32 & 0x3e) == 50) {
            sub_1417bbfc0(v1, 1);
            sub_141215fe0(v2, 5);
            sub_140cb5900(v2, 0, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0xe0_64 != 0), 0, 0, 0);
            sub_1402a6520(v2, a3, 2); return;
        }
    }
    return;
}

void sub_14308b9d0(struct s_14308ba80_0 *a1, uint16_t a2, struct s_1402a6520_1 *a3)
{
    struct s_1417bbfc0_0 *v1;
    struct s_14308b9d0_32 *v2;

    v1 = (struct s_1417bbfc0_0 *)sub_14308ba80(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_14308b9d0_32 *)sub_14308bae0(a1, a2);
        if (v2 != NULL && (v2->f0xb4_32 & 0x3e) == 50) {
            sub_1417bbfc0(v1, 1);
            sub_141215fe0(v2, 5);
            sub_140cb5900(v2, 0, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0xe0_64 != 0), 0, 0, 0);
            sub_1402a6520(v2, a3, 2); return;
        }
    }
    return;
}

void *sub_14308ba80(struct s_14308ba80_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14308ba80_32 *v2;
    void *v6;

    if (a2 < 2) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab83d70;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = NULL;
    } else {
        v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v6;
}

void *sub_14308bae0(struct s_14308bae0_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_14308bae0_32 *v2;
    void *v6;
    struct s_14308bae0_33 *v8;

    if (a2 <= 1) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab83d70;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return NULL;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = *(uint32_u *)(v6 + v3 * v2->f0x8_32 + 348);
    if (v7 == 0x1ffff) {
        return NULL;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)(v9 * v8->f0x8_32 + v8->f0x0_64);
}

int32_t sub_14308bb80(struct s_14149f6b0_0 *a1)
{
    return sub_14149f6b0(a1, 0, 0);
}

void sub_14308bb90(struct s_14308bb90_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_14308bb90_32 *v3;
    struct s_14308bb90_33 *v4;
    uint64_t v5;

    if ((uint8_t)sub_14308bb80(a1) != 0) {
        v1 = a1->f0x140_16;
        v2 = (void *)a1->f0x138_64;
        v3 = (struct s_14308bb90_32 *)sub_140e14650(v2, v1);
        v4 = (struct s_14308bb90_33 *)sub_140a09cc0(v2, v1);
        if (((v3 == NULL) | (v4 == NULL)) == 0) {
            sub_1417bbfc0(v3, 1);
            v3->f0x209_8 = v3->f0x209_8 & 0xdf;
            sub_141215fe0(v4, 28);
            sub_145b91d30(*(uint32_u *)(a1->f0x10_64 + 156), v4);
            v4->f0xed_8 = v4->f0xed_8 & 0xfe;
            v5 = a1->f0x518_64;
            if (!((v5 >> 37) & 1)) {
                a1->f0x518_64 = v5 | 0x2000000000;
            }
        }
    }
    return;
}

void sub_14308bc40(struct s_14308bc40_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x518_64;
    if ((uint8_t)(((uint32_t)v1 >> 29) & 1) != a2) {
        a1->f0x518_64 = ((uint32_t)a2 << 29) | (v1 & 0xffffffffdfffffff);
    }
    return;
}

void sub_14308bc70(struct s_14308bc70_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if (!((v1 >> 26) & 1)) {
        v1 = v1 | 0x4000000;
        a1->f0x530_64 = v1;
    }
    a1->f0xaf4_32 = a2;
    if ((a3 & !((v1 >> 48) & 1)) == 1) {
        a1->f0x530_64 = v1 | 0x1000000000000;
    }
    return;
}

void sub_14308bcc0(struct s_14308bcc0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((int16_t)v1 >= 0) {
        v1 = v1 | 0x8000;
        a1->f0x530_64 = v1;
    }
    if (a2 == 0) {
        return;
    }
    if (!((v1 >> 16) & 1)) {
        a1->f0x530_64 = v1 | 0x10000;
    }
    sub_142fff270(a1->f0x10_64, 1); return;
}

void sub_14308bd00(struct s_14308bd00_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_14308bd00_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7;
    uint8_t local_20[8];

    a1->f0x260_32 = 0;
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14308bd00_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2 && v4->f0x8_64 != 0) {
        sub_14306fb70(a1);
        sub_145450140(local_20);
        *(uint32_u *)local_20 = a2;
        *(uint32_u *)&local_20[4] = 0;
        sub_14306fb90(a1, local_20);
        v8 = a1->f0x518_64;
        if (!((v8 >> 58) & 1)) {
            a1->f0x518_64 = v8 | 0x400000000000000;
        }
    }
    return;
}

void sub_14308bdd0(struct s_14308bdd0_0 *a1, uint32_t a2)
{
    a1->f0x240_32 = a2;
    if (a2 != -1) {
        a1->f0x230_32 = 0;
    }
    return;
}

uint64_t sub_14308bdf0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 12) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((a1 & 0x1fc0000) == 0x140000));
}

int32_t sub_14308be10(struct s_14308be10_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 4) != 0 || a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (a1->f0x39_8 & 0x10) == 0;
    }
    return v1;
}

void sub_14308be30(struct s_14308be30_0 *a1, uint128_t a2)
{
    struct s_141221af0_0 *v1;

    v1 = (struct s_141221af0_0 *)sub_140a60480(a1);
    if (v1 != NULL) {
        sub_141221af0(v1, a2);
    }
    a1->f0x2c0_32 = a2;
    return;
}

void sub_14308be70(void *a1, void *a2)
{
    struct s_14308be70_32 *v1;
    uint32_t v2;

    v1 = (struct s_14308be70_32 *)sub_1410faa20(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x26c_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_14308bea0(struct s_14308bea0_0 *a1, uint32_t a2, struct s_14308bea0_2 *a3)
{
    struct s_14308abd0_0 *v1;
    uint128_t v2, v3;
    uint32_t local_3c;

    v1 = (struct s_14308abd0_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (((a2 == 0x8b92f510) & (a1->f0x10_64 != 0)) == 1) {
        sub_14308b5d0(v1); return;
    }
    if (a2 == 0xdd4b0972) {
        v2 = a3->f0x48_32;
        v3 = a3->f0x4c_32;
        sub_1431a6f20(a3, &local_3c);
        sub_14308b800(v1, local_3c, v2, v3); return;
    }
    if (a2 == 0x8c90d6c2) {
        if ((uint8_t)sub_14308abd0(v1, a3) != 0) {
            sub_14308be30(a1, a3->f0x4c_32); return;
        }
    }
    return;
}
