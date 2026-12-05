#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f373c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/140465a70.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140c995b0.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f37d50.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450f85a0.h"

void sub_144f373c0(struct s_144f373c0_0 *a1, struct s_144f373c0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8;
    struct s_144f37510_0 *v9;

    sub_140004b40(&g_147ed05a8);
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        a1->f0x20_8 = 1;
        sub_144d9dab0(&g_147ed05a8); return;
    }
    v8 = v7 + 16;
    do {
        v9 = *(ptr_u *)(v2 + v8 + 8);
        if (v9 != NULL) {
            sub_144f37510(v9, a2->f0x0_64, a2->f0x8_32);
        }
        if (v4 == v3) {
            v10 = v3;
            goto continue_b17;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) {
                    v10 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b17:
        v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v4 = v10;
    } while (v8 != v6 + 16);
    a1->f0x20_8 = 1;
    sub_144d9dab0(&g_147ed05a8); return;
}

void sub_144f37510(struct s_144f37510_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_18[12];

    *(uint64_u *)local_18 = a2;
    *(uint32_u *)&local_18[8] = a3;
    v1 = sub_144f37580(a1, local_18);
    v2 = a1->f0x28_32;
    if ((uint8_t)v1 != 0 && v2 != -1) {
        return;
    }
    v3 = v2 != -1;
    if (((a1->f0x8_64 == 0) | v3) == 0) {
        if ((uint8_t)v1 == 0) {
            sub_1401600c0(a1); return;
        }
    } else if ((((uint8_t)v1 ^ 1) | v3) == 0) {
        sub_1400aea90(a1); return;
    }
    return;
}

int32_t sub_144f37580(struct s_144f37580_0 *a1, struct s_144f37580_1 *a2)
{
    uint64_t r15;
    uint64_t rax;
    struct s_144f37580_32 *v1, *v8, *v26;
    uint64_t v2, v40, v51, v64, v72;
    uint8_t v3, v4, v33, v65;
    uint32_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v27, v28, v29,
        v30, v34, v35, v47, v48, v58, v59, v73, v74, v75, v76, v78;
    struct s_144f37580_36 *v17;
    struct s_144f37580_37 *v18;
    void *v24, *v36, *v37, *v38, *v50, *v61;
    struct s_144f37580_38 *v25;
    float v31;
    uint128_t v32, v39, v41, v42, v43, v44, v45, v46, v49, v52, v53, v54, v55, v56, v57, v60, v62, v63,
        v66, v67, v68, v69, v70, v71;
    struct s_144f37580_34 *v77;
    uint8_t local_b0[12];
    uint8_t local_a0[8];
    uint8_t local_98[12];
    uint8_t local_88[20];
    uint128_t local_68;

    v1 = (struct s_144f37580_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x2c_8;
    if ((v3 & 1) != 0) {
        v2 = v3 >> 1;
    } else {
        v4 = v1->f0x25_8;
        if (v4 == 2) {
            v2 = v3 >> 2;
            sub_144f37c20(local_88, (void *)a1 + 16);
            *(ptr_u *)local_b0 = local_88;
            *(uint32_u *)&local_b0[8] = 0;
            sub_144f37b70(local_b0);
            v5 = *(uint32_u *)&local_88[16];
            *(ptr_u *)local_98 = local_88;
            *(uint32_u *)&local_98[8] = v5;
            ((uint64_t (*)(FD_ANYARGS))sub_144f37b70)(local_98,   &rax);
            v6 = *(uint32_u *)&local_98[8];
            v7 = *(uint32_u *)&local_b0[8];
            if (v7 != v6) {
                v8 = (struct s_144f37580_32 *)a1->f0x20_64;
                v9 = v7;
                for (;;) {
                    v10 = *(uint32_u *)(sub_144f37d00(*(uint64_u *)local_b0, v9) + 204);
                    if ((~v10 & 0x3fffff) != 0) {
                        sub_140c995b0(local_a0, v10);
                        v2 = *(uint64_u *)local_a0 == v8->f0x8_64 ? 1 : (uint32_t)(uint8_t)v2;
                    }
                    *(uint32_u *)&local_b0[8] = v9 + 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_144f37b70)(local_b0,   &rax);
                    v11 = *(uint32_u *)&local_b0[8];
                    if (v11 == v6) {
                        r15 = (uint64_t)local_a0;
                        break;
                    }
                    v9 = v11;
                }
            } else {
                r15 = (uint64_t)local_b0;
            }
        } else if (v4 == 1) {
            v2 = 0;
        } else {
            if (v4 != 3) {
                rax = v4;
                v2 = 1;
                goto L_b5;
            }
            sub_144f37c20(local_88, (void *)a1 + 16);
            *(ptr_u *)local_b0 = local_88;
            *(uint32_u *)&local_b0[8] = 0;
            sub_144f37b70(local_b0);
            v12 = *(uint32_u *)&local_88[16];
            *(ptr_u *)local_98 = local_88;
            *(uint32_u *)&local_98[8] = v12;
            ((uint64_t (*)(FD_ANYARGS))sub_144f37b70)(local_98,   &rax);
            v13 = *(uint32_u *)&local_98[8];
            v14 = *(uint32_u *)&local_b0[8];
            if (v14 == v13) {
                v2 = 0;
                r15 = v13;
            } else {
                v15 = v14;
                v2 = 0;
                do {
                    v16 = *(uint32_u *)(sub_144f37d00(*(uint64_u *)local_b0, v15) + 156);
                    v17 = (struct s_144f37580_36 *)sub_1450d94f0(v16);
                    if (v17 == NULL) goto continue_b44;
                    v18 = (struct s_144f37580_37 *)sub_144f37d50(v17->f0x54_32, v17->f0x58_32);
                    if (v18 != NULL) {
                        v2 = v18->f0x13e_8 == 7 ? 1 : (uint32_t)(uint8_t)v2;
                    }
                continue_b44:
                    *(uint32_u *)&local_b0[8] = v15 + 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_144f37b70)(local_b0,   &rax);
                    v19 = *(uint32_u *)&local_b0[8];
                    v15 = v19;
                } while (v15 != v13);
                r15 = v13;
            }
        }
    }
    if (((uint8_t)v2 & 1) == 0) {
        sub_144f37c20(local_88, (void *)a1 + 16);
        *(ptr_u *)local_b0 = local_88;
        *(uint32_u *)&local_b0[8] = 0;
        sub_144f37b70(local_b0);
        v20 = *(uint32_u *)&local_88[16];
        *(ptr_u *)local_98 = local_88;
        *(uint32_u *)&local_98[8] = v20;
        ((uint64_t (*)(FD_ANYARGS))sub_144f37b70)(local_98,   &rax);
        v21 = *(uint32_u *)&local_98[8];
        v22 = *(uint32_u *)&local_b0[8];
        if (v22 != v21) {
            v23 = v22;
            for (;;) {
                v24 = (void *)sub_144e3bfa0(sub_144f37d00(*(uint64_u *)local_b0, v23));
                v25 = (struct s_144f37580_38 *)sub_144e8f430(v24, *(uint32_u *)&g_148fe0f4c);
                if (v25 != NULL) {
                    sub_140019da0(v25->f0x20_32, local_a0);
                    v26 = (struct s_144f37580_32 *)a1->f0x20_64;
                    v27 = v26->f0x4_32;
                    if (v27 != 0) {
                        v28 = v27;
                    } else {
                        v28 = v26->f0x0_32;
                    }
                    v2 = *(uint32_u *)local_a0 == v28 ? 1 : (uint32_t)(uint8_t)v2;
                }
                *(uint32_u *)&local_b0[8] = v23 + 1;
                ((uint64_t (*)(FD_ANYARGS))sub_144f37b70)(local_b0,   &rax);
                v29 = *(uint32_u *)&local_b0[8];
                if (v29 == v21) {
                    r15 = (uint64_t)local_a0;
                    break;
                }
                v23 = v29;
            }
        } else {
            r15 = (uint64_t)local_b0;
        }
    }
    if (((uint8_t)v2 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = (struct s_144f37580_32 *)a1->f0x20_64;
L_b5:
    v30 = v1->f0x10_32;
    if (v30 == 0) {
        v31 = v1->f0x20_f32;
        if (v31 == -1.0f) goto L_b20;
        v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 == 0.0f), u128(0x42a0000042a00000, 0x42a0000042a00000), (uint128_t)as_u32(v31));
        if (a1->f0x8_64 != 0) {
            v33 = a1->f0x28_32 == -1;
        } else {
            v33 = 0;
        }
        if (v33 != 0) {
            v32 = insert128(v32, as_u32(as_f32((uint32_t)v32) + 5.0f), 0, 32);
        }
        v34 = v1->f0x2c_32;
        if (v34 != 0) {
            v35 = a2->f0x8_32;
            if (v35 == 0) {
                v2 = 0;
                goto L_b20;
            }
            v36 = (void *)a2->f0x0_64;
            v37 = (void *)v1->f0x30_64;
            v38 = v36;
            for (;;) {
                v39 = v_shuffle32x4(*(uint128_t *)v38, v32, 0, 1, 2, 4);
                v40 = 0;
                do {
                    v41 = *(uint128_t *)(v37 + v40);
                    v42 = v_fsub32x4(v39, v41);
                    v43 = v_fadd32x4(v41, v39);
                    v44 = v_fmul32x4(v43, v43);
                    v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v_shuffle32x4(v44, v44, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b17;
                    v40 = v40 + 16;
                } while ((uint64_t)v34 << 4 != v40);
                v38 = v38 + 16;
                if ((uint64_t)v38 == ((uint64_t)v35 << 4) + (uint64_t)v36) {
                    v47 = 0;
                    goto L_b18;
                }
            }
        } else {
            local_68 = *(uint128_t *)((void *)v1 + 64);
            sub_144f37c80(a1->f0x10_32, 0, local_88, &local_68);
            v48 = a2->f0x8_32;
            if (v48 != 0) {
                v49 = *(uint128_t *)local_88;
                v50 = (void *)a2->f0x0_64;
                v51 = 0;
                do {
                    v52 = v_shuffle32x4(*(uint128_t *)(v50 + v51), v32, 0, 1, 2, 4);
                    v53 = v_fsub32x4(v52, v49);
                    v54 = v_fadd32x4(v52, v49);
                    v55 = v_fmul32x4(v54, v54);
                    v56 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v_shuffle32x4(v55, v55, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b17;
                    v51 = v51 + 16;
                } while ((uint64_t)v48 << 4 != v51);
            }
            v2 = 0;
        }
    }
L_b17:
    v47 = v2;
L_b18:
    if (v30 == 1) {
        v58 = v1->f0x2c_32;
        v59 = a1->f0x10_32;
        if (v58 != 0) {
            v60 = *(uint128_t *)(sub_1450fb340(v59) + 112);
            v61 = (void *)v1->f0x30_64;
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v63 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v60), 0, 0, 1, 2, 7);
            v64 = 0;
            v65 = 0;
            do {
                v66 = *(uint128_t *)(v61 + v64);
                v67 = v_fsub32x4(v63, v66);
                v68 = v_fadd32x4(v66, v63);
                v69 = v_fmul32x4(v68, v68);
                v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v64 = v64 + 16;
                v65 = v65 | ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_shuffle32x4(v69, v69, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            } while ((uint64_t)v58 << 4 != v64);
        } else {
            v65 = 1;
        }
        if ((uint8_t)sub_144e8f2f0(sub_1450fb340(v59), &g_147ed05d0) != 0) {
            v72 = sub_144e8f2f0(sub_1450fb340(a1->f0x10_32), &g_147ed05f0);
            v65 = (uint8_t)v72 & v65;
        }
        v2 = (v65 & 1) != 0 ? (uint32_t)(uint8_t)v47 : 0;
    } else {
        v2 = v47;
    }
L_b20:
    sub_144f37c20(local_88, (void *)a1 + 16);
    *(ptr_u *)local_b0 = local_88;
    *(uint32_u *)&local_b0[8] = 0;
    sub_144f37b70(local_b0);
    v73 = *(uint32_u *)&local_88[16];
    *(ptr_u *)local_98 = local_88;
    *(uint32_u *)&local_98[8] = v73;
    sub_144f37b70(local_98);
    v74 = *(uint32_u *)&local_98[8];
    v75 = *(uint32_u *)&local_b0[8];
    if (v75 == v74) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v76 = v75;
    for (;;) {
        v77 = *(ptr_u *)(sub_144f37d00(*(uint64_u *)local_b0, v76) + 32);
        if (v77 != NULL && (v77->f0x84_8 & 8) == 0) break;
        *(uint32_u *)&local_b0[8] = v76 + 1;
        sub_144f37b70(local_b0);
        v78 = *(uint32_u *)&local_b0[8];
        if (v78 == v74) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v76 = v78;
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_144f37b70(struct s_144f37b70_0 *a1)
{
    struct s_144f37b70_32 *v1;
    struct s_144f37b70_33 *v2;
    uint32_t v3, v9;
    struct s_144f37b70_34 *v4;
    int32_t v5, v6;
    uint8_t v7;
    uint64_t v8;

    v1 = (struct s_144f37b70_32 *)a1->f0x0_64;
    v2 = (struct s_144f37b70_33 *)v1->f0x0_64;
    v3 = v2->f0x8_32;
    if (v3 == 1) {
        if (a1->f0x8_32 == 0) {
            v1 = (struct s_144f37b70_32 *)sub_1450fb340(v2->f0x0_32);
            if (v1 == NULL) {
                a1->f0x8_32 = 1;
            }
        }
    } else {
        if (v3 != 2) {
            return (uint64_t)v1;
        }
        v4 = (struct s_144f37b70_34 *)v1->f0x8_64;
        if (v4 == NULL) {
            return (uint64_t)v1;
        }
        v5 = a1->f0x8_32;
        v6 = v1->f0x10_32;
        if (v5 >= v6) {
            return (uint64_t)v1;
        }
        v7 = v1->f0x14_8;
        v8 = (uint32_t)(v5 + 1);
        do {
            if ((v7 & 1) != 0) {
                if ((uint32_t)v8 == (uint32_t)v6) {
                    return (uint32_t)v8 - v6;
                }
            }
            v1 = (struct s_144f37b70_32 *)sub_1400aea10(v4->f0x2c_32, v4->f0x30_64, (uint32_t)(v8 - 1));
            if (v1 != NULL) {
                return (uint64_t)v1;
            }
            a1->f0x8_32 = v8;
            v9 = (uint32_t)-v6 + v8 + 1;
            v8 = (uint32_t)v8 + 1;
        } while (v9 != 1);
        v1 = (struct s_144f37b70_32 *)(uint64_t)v9;
    }
    return (uint64_t)v1;
}

struct s_144f37c20_0 *sub_144f37c20(struct s_144f37c20_0 *a1, struct s_144f37c20_1 *a2)
{
    uint32_t v1, v2;
    struct s_144f37c20_32 *v3;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x14_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = a2->f0x8_32;
    if (v1 == 1) {
        v2 = v1;
        a1->f0x10_32 = v2;
        return a1;
    }
    if (v1 != 2) {
        return a1;
    }
    v3 = (struct s_144f37c20_32 *)sub_1400aea70(a2->f0x4_32, a2->f0xc_32);
    a1->f0x8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        v2 = 0;
    } else {
        v2 = v3->f0x2c_32;
    }
    a1->f0x10_32 = v2;
    return a1;
}

uint128_t sub_144f37c80(uint32_t a1, uint32_t a2, void *a3, struct s_144f37c80_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    if (a2 == 1) {
        v1 = sub_1450fb340(a1);
        v2 = *(uint128_t *)(v1 + 112);
        v3 = a4->f0x4_32;
        v4 = a4->f0x8_32;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = a4->f0x0_32;
        *(uint128_t *)a4 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2)))), *(uint128_u *)a4, 0, 1, 2, 7);
    }
    v7 = *(uint128_t *)a4;
    *(uint128_t *)a3 = v7;
    return v7;
}

uint64_t sub_144f37d00(struct s_144f37d00_0 *a1, uint32_t a2)
{
    struct s_144f37d00_32 *v1;
    struct s_144f37d00_33 *v2;

    v1 = (struct s_144f37d00_32 *)a1->f0x0_64;
    if (v1->f0x8_32 == 1) {
        return sub_1450fb340(v1->f0x0_32);
    }
    if (a1->f0x14_8 == 1 && a1->f0x10_32 - 1 == a2) {
        return sub_1450fb340(*(uint32_u *)(a1->f0x8_64 + 148));
    }
    v2 = (struct s_144f37d00_33 *)a1->f0x8_64;
    return sub_1400aea10(v2->f0x2c_32, v2->f0x30_64, a2);
}
