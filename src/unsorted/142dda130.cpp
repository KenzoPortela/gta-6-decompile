#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dda130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/140d858d0.h"
#include "unsorted/140e28840.h"
#include "unsorted/141153a10.h"
#include "unsorted/14120a3c0.h"
#include "unsorted/1412665e0.h"
#include "unsorted/1412fce60.h"
#include "unsorted/1414a6cf0.h"
#include "unsorted/1414daf60.h"
#include "unsorted/141680e70.h"
#include "unsorted/1417aa7d0.h"
#include "unsorted/1418b63b0.h"
#include "unsorted/1418d57b0.h"
#include "unsorted/141a5ce40.h"
#include "unsorted/141aad000.h"
#include "unsorted/141c14470.h"
#include "unsorted/141c29100.h"
#include "unsorted/141cc29d0.h"
#include "unsorted/142d5bd30.h"
#include "unsorted/142d92f10.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145226dc0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457656c0.h"
#include "unsorted/1457970f0.h"
#include "unsorted/145897080.h"
#include "unsorted/1459ff730.h"
#include "unsorted/145b533c0.h"
#include "unsorted/145d0ff50.h"
#include "unsorted/145ecbb50.h"

void sub_142dda130(struct s_142dda130_0 *a1, uint32_t a2, uint32_t a3)
{
    int64_t v1;
    uint32_t v2, v9, v11, v12, v16, v18, v24, v26, v27, v35, v37, v38, v43, v45, v47, v48, v59;
    uint16_t v3, v21, v31, v62;
    uint64_t v4, v6, v14, v15, v23, v29, v33, v51, v52, v53, v55, v56, v57, v64;
    void *v5, *v13, *v22, *v28, *v30, *v32, *v39, *v40, *v41, *v60, *v63;
    uint8_t v7;
    struct s_142dda130_32 *v8;
    struct s_142dda130_33 *v10;
    struct s_1457970f0_0 *v17;
    uint128_t v19;
    float v20;
    struct s_142dda130_42 *v25;
    struct s_142dda130_36 *v34;
    struct s_142dda130_35 *v36, *v49;
    struct s_142dda130_37 *v42;
    struct s_142dda130_38 *v44;
    struct s_142dda130_39 *v46;
    struct s_142dda130_34 *v50, *v54;
    struct class_1462b03e0 *v58;
    struct s_142dda130_40 *v61;
    uint8_t local_f8[4];
    uint64_t local_f0;
    uint8_t local_e8[168];

    v1 = a3;
    sub_145ecbb50(a1, a3);
    v2 = a3 - 1;
    if (v2 <= 5) {
        switch ((uint64_t)v2) {
        case 0:
            if ((uint8_t)sub_140083270(a2) != 0) {
                sub_142dd6c80(a1);
                sub_1418d57b0(a1);
                v3 = a1->f0xf8_16;
                if (v3 == 0) {
                    v4 = 0xfd05b310;
                } else {
                    v5 = (void *)a1->f0xf0_64;
                    local_f0 = v1;
                    v6 = 0;
                    v7 = 0;
                    do {
                        v8 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                        v9 = v8->f0x10_32;
                        if (v9 == 0x1ffff) goto continue_b15;
                        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v11 = v9 & 0x1ffff;
                        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                        if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b15;
                        v13 = (void *)v10->f0x0_64;
                        if (v13 == NULL) goto continue_b15;
                        v14 = v11 * v10->f0x8_32;
                        if ((uint8_t)sub_1406e5f20(v8, 0, 0) != 0) {
                            v15 = sub_144f3aef0(*(uint32_u *)(((char *)(v13)) + v14 + 156));
                            if (v15 != 0) {
                                sub_1414a6cf0(((void *)(v15 + 1232)), 87, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
                            }
                        }
                        v16 = *(uint32_u *)(((char *)(v13)) + v14 + 156);
                        if ((v8->f0x20_8 & 2) != 0) {
                            v7 = v7 | (uint8_t)sub_144da28f0(v16);
                        }
                        v17 = (struct s_1457970f0_0 *)sub_141680e70(v16);
                        if (v17 != NULL) {
                            sub_1457970f0(v17);
                        }
                    continue_b15:
                        v6 = v6 + 8;
                    } while ((uint32_t)v3 << 3 != v6);
                    v4 = (v7 & 1) != 0 ? (uint32_t)0xd7491b08 : 0xfd05b310;
                    v1 = local_f0;
                }
                v18 = a1->f0x470_32;
                if (v18 != 0) {
                    sub_141cc29d0(a1->f0x184_32, v18, 2, v4);
                    a1->f0x470_32 = 0;
                }
            }
            break;
        case 1:
            sub_1418b6f40(((void *)(a1->f0x10_64)), a1->f0x18_16, 0, 0);
            if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
                v19 = sub_145d10370(a1);
                if (as_f32((uint32_t)v19) > 0.0f) {
                    if (a1->f0x3a4_8 != 1) {
                        sub_1457656c0(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 912)), v19);
                    } else {
                        v20 = a1->f0x39c_f32;
                        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v20))) > as_f32((uint32_t)v19)) {
                            sub_1457656c0(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 912)), v19);
                        }
                    }
                }
            }
            v21 = a1->f0xf8_16;
            if (v21 != 0) {
                v22 = (void *)a1->f0xf0_64;
                v23 = 0;
                do {
                    v24 = *(uint32_u *)(*(uint64_u *)(((char *)(v22)) + v23) + 16);
                    if (v24 == 0x1ffff) goto continue_b72;
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v26 = v24 & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    if ((~v27 & v25->f0x30_32) != 0) goto continue_b72;
                    if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_b72;
                    v28 = (void *)v25->f0x0_64;
                    if (v28 == NULL) goto continue_b72;
                    v29 = sub_144f3aef0(*(uint32_u *)(((char *)(v28)) + v26 * v25->f0x8_32 + 156));
                    if (v29 != 0) {
                        v30 = (void *)(v29 + 1232);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v30)), 56);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v30)), 55);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v30)), 58);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v30)), 65);
                    }
                continue_b72:
                    v23 = v23 + 8;
                } while ((uint32_t)v21 << 3 != v23);
            }
            a1->f0x470_32 = (uint32_t)sub_1459ff730(a1->f0x184_32);
            break;
        case 2: case 3:
            break;
        case 4:
            v31 = a1->f0xf8_16;
            if (v31 != 0) {
                v32 = (void *)a1->f0xf0_64;
                v33 = 0;
                do {
                    v34 = ((struct s_140e2dda0_44 *)(*(ptr_u *)(((char *)(v32)) + v33)));
                    v35 = v34->f0x10_32;
                    if (v35 == 0x1ffff) goto continue_b30;
                    v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v37 = v35 & 0x1ffff;
                    v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
                    if ((~v38 & v36->f0x30_32) != 0) goto continue_b30;
                    if ((v38 & 0x7fe0000) != (v35 & 0xfffe0000)) goto continue_b30;
                    v39 = (void *)v36->f0x0_64;
                    if (v39 == NULL) goto continue_b30;
                    if ((v34->f0x18_8 & 1) == 0) goto continue_b30;
                    v40 = ((char *)(v39)) + v37 * v36->f0x8_32;
                    v41 = ((char *)(v40)) + 156;
                    v42 = (struct s_142dda130_37 *)sub_141680e70(*(uint32_u *)v41);
                    if (v42 == NULL) goto continue_b30;
                    sub_1457970f0(((struct class_1463775d0 *)(v42)));
                    v43 = *(uint32_u *)v41;
                    if ((uint8_t)sub_144e238f0(v43) != 0) goto continue_b30;
                    v44 = (struct s_142dda130_38 *)sub_145226dc0(v43);
                    if (v44 == NULL) goto continue_b30;
                    v45 = v44->f0x664_32;
                    if (v45 == 0x1ffff) goto continue_b30;
                    v46 = ((struct s_142dda130_39 *)(*(ptr_u *)&g_14abb6918));
                    v47 = v45 & 0x1ffff;
                    v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
                    if ((~v48 & v46->f0x30_32) != 0) goto continue_b30;
                    if ((v48 & 0x7fe0000) != (v45 & 0xfffe0000)) goto continue_b30;
                    v49 = (struct s_142dda130_35 *)v46->f0x0_64;
                    if (v49 == NULL) goto continue_b30;
                    if ((uint8_t)sub_142d5bd30(((uint64_t)(v40)), ((struct s_140051d40_34 *)(((char *)((void *)v49)) + v47 * v46->f0x8_32)))   != 0) {
                        v42->f0x292_8 = 1;
                    }
                continue_b30:
                    v33 = v33 + 8;
                } while ((uint32_t)v31 << 3 != v33);
            }
            if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
                v50 = (struct s_142dda130_34 *)sub_141aad000(a1);
                if (v50 != NULL) {
                    v50->f0xf50_8 = 1;
                    *(uint8_t *)local_f8 = 0;
                    v51 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v52 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    v53 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    sub_141c14470(v50, v51, v52, v53, *(uint32_u *)local_f8);
                }
            }
            break;
        case 5:
            if ((uint8_t)sub_140083270(a1->f0x18c_32) != 0) {
                if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
                    v54 = (struct s_142dda130_34 *)sub_141aad000(a1);
                    if (v54 != NULL) {
                        *(uint8_t *)local_f8 = 0;
                        v55 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v56 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v57 = 0;
                        sub_141c14470(v54, v55, v56, v57, *(uint32_u *)local_f8);
                    }
                }
            }
            break;
        default:
            __unreachable();
        }
    }
    v58 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v59 = a1->f0x184_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    *(uint32_u *)&local_e8[16] = 356;
    *(ptr_u *)local_e8 = (void *)&g_146380980;
    *(uint32_u *)&local_e8[160] = v59;
    *(uint32_u *)&local_e8[164] = v1;
    v58->vt->vf1(v58, local_e8, 0);
    class_146209880__dtor((struct class_146209880 *)local_e8);
    if (a1->f0x188_32 == 0) {
        v60 = (void *)a1->f0x1d8_64;
        if (v60 != NULL) {
            if ((uint8_t)sub_140083270(a1->f0x18c_32) == 0) {
                v61 = (struct s_142dda130_40 *)sub_1408e7d50(a1->f0x184_32);
                if (v61 == NULL || (int32_t)v61->f0x204_32 < 1) goto L_b53;
            }
            a1->f0x188_32 = (uint32_t)sub_142dda710(v60, -1.0f);
        }
    }
L_b53:
    sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, local_e8);
    if (*(uint32_u *)local_e8 != 0) {
        sub_142dda8a0(a1);
    }
    v62 = a1->f0x68_16;
    if (v62 != 0) {
        v63 = (void *)a1->f0x60_64;
        v64 = 0;
        do {
            sub_145d103e0(((struct s_145d103e0_0 *)(*(uint64_u *)(((char *)(v63)) + v64))));
            v64 = v64 + 8;
        } while ((uint32_t)v62 << 3 != v64);
    }
    return;
}

int32_t sub_142dda710(void *a1, float a2)
{
    struct class_1463245e0 *v1;
    struct class_1466cdac0 *v2;
    uint64_t v3;
    struct class_146625d90 *v4;
    struct s_142dda710_34 *v5;
    uint32_t v6;

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_1463245e0 *)(v1))->ctor();
    v1->f0x10_32 = 0x7c67dd36;
    v1->f0x14_32 = (uint32_t)sub_1417aaca0();
    if (a2 != -1.0f) {
        v2 = (struct class_1466cdac0 *)sub_144f97130(48);
        if (v2 == NULL) {
            v3 = v1->f0x18_64;
        } else {
            VCALL(a1, 4)(a1, ((char *)((void *)v2)) + 16);
            v1->f0x18_64 = (uint64_t)v2;
            v2->vt = ((struct class_1466cdac0_vtbl *)((void *)&g_1466cdac0));
            v2->f0x20_f32 = a2;
            v3 = 1;
        }
    } else {
        v3 = ((uint64_t)(sub_141153a10(a1, ((struct class_14659e650 *)(VCALL(a1, 27)(a1))))));
        v1->f0x18_64 = v3;
    }
    if (v3 != 0) {
        v4 = (struct class_146625d90 *)sub_144f97130(144);
        if (v4 != NULL) {
            ((struct class_146625d90 *)(v4))->ctor_2();
            v4->f0x88_8 = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v4->f0x10_32 = 0x20000;
                if (v5->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v4->f0x10_32 = 0x20000;
            }
            v4->f0x14_32 = 0x40080;
            v4->f0x9_8 = v4->f0x9_8 | 0x20;
            sub_1417aabd0(v1, v4);
            sub_1417aaa90(v1);
            sub_141c29490(v1->f0x14_32, v4, 8);
        } else {
            sub_1417aaa90(v1);
        }
        v6 = v1->f0x14_32;
    } else {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v6 = 0;
    }
    return v6;
}

void sub_142dda8a0(struct s_142dda8a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_142dda8a0_32 *v3;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_142dda8a0_32 *)(*(ptr_u *)(g_14ab767f0 + v2)));
        if (a1->f0x184_32 == v3->f0x184_32) goto continue_b4;
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_3c);
        sub_140ae4080(v3->f0x294_32, v3->f0x2b8_32, &local_40);
        if (local_3c == local_40) {
            sub_145b533c0(((struct s_1401b13b0_0 *)(v3)), a1);
        }
    continue_b4:
        v2 = v2 + 8;
    } while ((uint64_t)((int64_t)v1 << 3) != v2);
    return;
}
