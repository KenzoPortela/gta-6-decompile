#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145104ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140013e80.h"
#include "unsorted/140031a00.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14006e940.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1404610e0.h"
#include "unsorted/140638420.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140cd7670.h"
#include "unsorted/1412cc0e0.h"
#include "unsorted/1412cc300.h"
#include "unsorted/141896650.h"
#include "unsorted/141896c30.h"
#include "unsorted/141b5d690.h"
#include "unsorted/142b85b80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd4a00.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144fb4770.h"
#include "unsorted/14502f880.h"
#include "unsorted/14502fd00.h"
#include "unsorted/1450467f0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/1456ac830.h"

void sub_145104ea0(struct s_145104fc0_0 *a1, struct s_145104ea0_1 *a2, struct s_145105d00_1 *a3, struct s_145104ea0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145104ea0_34 *v1;
    struct s_145105480_0 *v2;
    struct s_145104ea0_33 *v3;
    uint8_t v4, v6, v7, v8, v9;
    uint64_t v5;

    v1 = (struct s_145104ea0_34 *)a5;
    v2 = (struct s_145105480_0 *)a6;
    if (*(uint8_t *)(((char *)(sub_145105480(v2))) + 25) != 1) {
        return;
    }
    if (a2->f0x4_32 == 0) {
        return;
    }
    v3 = (struct s_145104ea0_33 *)a2->f0x8_64;
    v4 = 1;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        if (v3->f0x2c_8 == 1) {
            v5 = (v5 & 0xffffffffffffff00) | 1;
            v4 = v3->f0x2e_8;
        }
        if (((v6 | v7) & 1) != 0) goto continue_b11;
        sub_145104fc0(a1, ((struct s_145104fc0_1 *)(v3)), a3, a4, ((uint64_t)(v1)), ((uint64_t)(v2)));
        v6 = (a4->f0x1_8 & 8) >> 3;
        if (v1->f0x4_8 != 1) {
            v7 = 0;
        } else {
            if (((uint8_t)v5 & 1) == 0) {
                v6 = 1;
            } else {
                v1->f0x4_8 = 0;
            }
            if ((v4 & 1) != 0) {
                v1->f0x0_32 = 0;
            }
            v7 = v5;
        }
    continue_b11:
        v8 = v3->f0x2d_8;
        v9 = v8 ^ 1;
        v3 = ((struct s_145104ea0_33 *)(((char *)((void *)v3)) + 48));
        v4 = v8 != 0 ? 1 : (uint32_t)v4;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v9);
        v7 = v7 & v9;
    } while ((uint64_t)v3 != (uint64_t)a2->f0x4_32 * 48 + a2->f0x8_64);
    return;
}

void sub_145104fc0(struct s_145104fc0_0 *a1, struct s_145104fc0_1 *a2, struct s_145105d00_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_145104fc0_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v12, v15, v16;
    void *v3, *v13, *v24, *v28;
    uint8_t v4;
    uint64_t v5, v19, v20, v21, v26, v27;
    struct s_145104fc0_33 *v8, *v11;
    struct s_145104fc0_34 *v14;
    struct s_1451054d0_0 *v17, *v23;
    struct s_145104fc0_35 *v18;
    struct s_140252c30_0 *v22, *v29;
    struct s_145104fc0_36 *v25;
    uint8_t local_89[17];
    uint8_t local_78[48];

    v1 = (struct s_145104fc0_32 *)a6;
    v2 = a2->f0x28_32;
    v3 = (void *)sub_140252c30(((struct s_140013e80_0 *)(v1->f0x20_64)), v2);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = sub_140252c90(a1->f0x8_32, ((void *)(a1->f0x10_64)), v2);
        v4 = (uint8_t)v5 ^ 1;
    }
    v6 = a2->f0x4_32;
    if (v6 != 0) {
        v7 = a1->f0x30_32;
        if (v7 != 0) {
            v8 = (struct s_145104fc0_33 *)a2->f0x8_64;
            *(ptr_u *)&local_89[9] = a3;
            v9 = v7;
            v10 = v6;
            v11 = v8;
            for (;;) {
                if (v9 != 0) {
                    v12 = v8->f0x0_32;
                    v13 = (void *)a1->f0x28_64;
                    v14 = ((struct s_145104fc0_34 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)(v12 % v9) << 3))));
                    for (; v14 != NULL; v14 = ((struct s_145104fc0_34 *)(v14->f0x30_64))) {
                        if (v14->f0x0_32 != v12) continue;
                        if (v14->f0x14_32 != 1) break;
                        v15 = v14->f0x28_32;
                        if (v15 != 0 && v15 != a2->f0x28_32) break;
                        v16 = v8->f0x10_32;
                        if ((v8->f0x8_8 & 0xf) == 0) {
                            if (v16 == 0x8451f94f) break;
                            *(uint8_t *)local_89 = 0;
                        } else {
                            *(uint8_t *)local_89 = 0;
                            if (v16 == 0x8451f94f) {
                                v17 = ((struct s_141b5d690_35 *)(((char *)((void *)v8)) + 4));
                                sub_145105280(((struct s_140252dd0_32 *)(((char *)((void *)v14)) + 8)), v1, v17, local_89);
                                v10 = a2->f0x4_32;
                                v11 = (struct s_145104fc0_33 *)a2->f0x8_64;
                                break;
                            }
                        }
                        v18 = ((struct s_145104fc0_35 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)(v16 % v9) << 3))));
                        if (v18 == NULL) {
                            v10 = a2->f0x4_32;
                            v11 = (struct s_145104fc0_33 *)a2->f0x8_64;
                            break;
                        }
                        while (v18->f0x0_32 != v16) {
                            v18 = (struct s_145104fc0_35 *)v18->f0x30_64;
                            if (v18 == NULL) {
                                v10 = a2->f0x4_32;
                                v11 = (struct s_145104fc0_33 *)a2->f0x8_64;
                                goto break_b18;
                            }
                        }
                        if (v18->f0x14_32 == 1) {
                            v10 = a2->f0x4_32;
                            v11 = (struct s_145104fc0_33 *)a2->f0x8_64;
                            break;
                        }
                        v19 = v1->f0x0_64;
                        v20 = v1->f0x8_64;
                        v21 = v1->f0x28_64;
                        v22 = (struct s_140252c30_0 *)v1->f0x20_64;
                        *(uint128_t *)local_78 = 0;
                        *(uint32_u *)&local_78[16] = 0;
                        *(uint128_u *)&local_78[24] = 0;
                        *(uint64_u *)&local_78[40] = 0;
                        *(ptr_u *)&local_89[1] = ((char *)((void *)v18)) + 8;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_78)), v19, v22, ((void *)(v21)), v20);
                        v23 = (struct s_1451054d0_0 *)sub_1456ac830(((struct s_140252dd0_32 *)(*(uint64_u *)&local_89[1])), ((struct s_140252dd0_1 *)(local_78)));
                        if (v23 != NULL) {
                            sub_145105280(((struct s_140252dd0_32 *)(((char *)((void *)v14)) + 8)), v1, v23, local_89);
                            v10 = a2->f0x4_32;
                            v11 = (struct s_145104fc0_33 *)a2->f0x8_64;
                            break;
                        }
                        v10 = a2->f0x4_32;
                        v11 = (struct s_145104fc0_33 *)a2->f0x8_64;
                        break;
                    }
                }
            break_b18:
                v8 = ((struct s_145104fc0_33 *)(((char *)((void *)v8)) + 20));
                if ((uint64_t)v8 == (uint64_t)v11 + (uint64_t)v10 * 20) {
                    a3 = ((struct s_145105d00_1 *)(*(ptr_u *)&local_89[9]));
                    break;
                }
                v9 = a1->f0x30_32;
            }
        }
    }
    if (v4 == 0) {
        v24 = *(ptr_u *)v3;
        v25 = (struct s_145104fc0_36 *)a5;
        v26 = *(uint64_u *)(((char *)(v24)) + 32);
        if (v26 != (uint64_t)sub_140004380) {
            ((fn_t)v26)(v3, a3, v1);
            v24 = *(ptr_u *)v3;
        }
        v27 = *(uint64_u *)(((char *)(v24)) + 40);
        v28 = ((char *)((void *)v25)) + 4;
        if (v27 == (uint64_t)class_146336190__vf5) {
            class_146336190__vf5(((uint64_t)((struct class_146336190 *)(uint64_t)240)), a3, __noarg, v1, __noarg, ((uint64_t)(v28)));
        } else if (v27 == (uint64_t)class_146336200__vf5) {
            class_146336200__vf5((struct class_146336200 *)(uint64_t)0, a3, __noarg, v1, __noarg, ((uint64_t)(v28)));
        } else {
            ((fn_t)v27)(v3, a3, a4, v1, v25, v28);
        }
        v25->f0x6_8 = v25->f0x6_8 | 1;
        *(uint8_t *)a4 = *(uint8_t *)a4 | 2;
    }
    v29 = (struct s_140252c30_0 *)v1->f0x20_64;
    if (*(uint32_u *)(sub_145105270(v29) + 20) != 0) {
        *(uint32_u *)(sub_1451053d0(v29) + 20) = 0;
    }
    return;
}

uint64_t sub_145105270(void *a1)
{
    return ((uint64_t)(sub_14502fd00(a1)));
}

void sub_145105280(struct s_145105280_0 *a1, struct s_145105280_1 *a2, struct s_1451054d0_0 *a3, void *a4)
{
    struct s_1412cc300_0 *v1, *v11;
    struct s_144fb4770_0 *v2;
    uint64_t v3, v7, v9, v12;
    struct s_145105280_33 *v4;
    void *v5;
    bool v6;
    struct s_1451054d0_1 *v8;
    struct s_145105520_0 *v10;

    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_1412cc300_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fb4770_0 *)sub_1451053d0(v1);
    v3 = ((uint64_t)(sub_145105480(a2)));
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_u *)v3 + 16)));
    }
    v5 = (void *)a2->f0x28_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)*(uint64_u *)v5;
    }
    if (a1->f0xc_32 != 1 && a1->f0x8_32 != 0x8451f94f) {
        if (sub_144fb4770(v2, a1, v7) != 0) goto L_b11;
    }
    v8 = (struct s_1451054d0_1 *)sub_144eca090(a1, ((struct s_144eca090_1 *)(a2->f0x8_64)), v4);
    if (v8 != NULL) {
        if ((uint8_t)sub_1451054d0(a3, v8) != 0) {
            return;
        }
    }
L_b11:
    if (v6) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)*(uint64_u *)v5;
    }
    v10 = (struct s_145105520_0 *)sub_145105650(v2, a1, v9);
    if (v10 == NULL) {
        return;
    }
    sub_145105520(v10, a3, a4);
    if (*(uint8_t *)a4 == 1) {
        if (a1->f0x10_8 == 1) {
            sub_1412cc300(((struct s_140013e80_0 *)(a2->f0x20_64)));
        }
        sub_1451053e0(((struct s_140013e80_0 *)(a2->f0x20_64)));
    }
    v11 = (struct s_1412cc300_0 *)a2->f0x20_64;
    if (v4 == NULL) {
        v12 = 0;
    } else {
        v12 = v4->f0x4_32;
    }
    sub_145105450(v11, a1->f0x24_32, v12); return;
}

uint64_t sub_1451053d0(struct s_145105400_0 *a1)
{
    return sub_145105400(a1);
}

int32_t sub_1451053e0(struct s_1451053e0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x2ac_8;
    a1->f0x2ac_8 = 1;
    if ((v1 & 1) == 0) {
        return sub_140252d90(a1);
    }
    return (rax & 0xffffffffffffff00) | v1;
}

uint64_t sub_145105400(struct s_145105400_0 *a1)
{
    uint64_t v1;

    v1 = sub_145105440(a1);
    if (v1 == 0) {
        if ((a1->f0x2b1_8 & 1) != 0) {
            return sub_1402531e0(((struct s_1402531e0_0 *)(a1)));
        }
        v1 = (uint64_t)a1 + 360;
    }
    return v1;
}

uint64_t sub_145105440(void *a1)
{
    return sub_14502fd30(a1);
}

int32_t sub_145105450(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 528;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v3 = (uint64_t)a1 + ((uint64_t)(a3 >> 5) << 2) + 488;
    *(uint32_u *)v3 = *(uint32_u *)v3 | v1;
    return v1;
}

void *sub_145105480(struct s_145105480_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2, v3;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        return NULL;
    }
    if (a1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x18_64 != 0;
    }
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = a1->f0x20_64 != 0;
    }
    if (v3 != 0) {
        v4 = *(uint64_u *)v1;
        return (void *)(v4 == 0 ? v4 : (v4 != (uint64_t)&g_148759a80 ? v1 : 0));
    }
    return NULL;
}

int8_t sub_1451054d0(struct s_1451054d0_0 *a1, struct s_1451054d0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3;
    bool v4;
    uint8_t v5;

    v1 = a1->f0x4_32 << 28;
    if ((uint32_t)v1 != a2->f0x4_32 << 28) {
        return 0;
    }
    v2 = v1 >> 28;
    if (v2 != 1) {
        if (v2 != 4) {
            if (v2 == 2) {
                return a2->f0x0_f32 == a1->f0x0_f32;
            }
            if (v2 != 3) {
                return 0;
            }
        }
        v3 = a1->f0x0_32;
        v4 = v3 == a2->f0x0_32;
    } else {
        v5 = a1->f0x0_8;
        v4 = v5 == a2->f0x0_8;
    }
    return v4;
}

__regs_t sub_145105520(struct s_145105520_0 *a1, struct s_145105520_1 *a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1, v2, v5, v6, v7, v9, v10, v14, v15, v17, v18, v19;
    uint64_t v3;
    int32_t v4;
    uint8_t v8, v11, v16, v20;
    float v12, v13;

    v1 = a1->f0x4_32;
    if (((uint8_t)v1 & 0xf) == 0) {
        v2 = v1 | (a2->f0x4_32 & 0xf);
        a1->f0x4_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = (uint32_t)v3 << 28;
    if ((uint32_t)v4 != a2->f0x4_32 << 28) {
        return __regs(  v3,   xmm0);
    }
    v5 = (v4 >> 28) - 1;
    if (v5 > 3) {
        return __regs(  v3,   xmm0);
    }
    switch ((uint64_t)v5) {
    case 0:
        if (((uint8_t)v3 & 0xf) == 0) {
            v6 = (uint32_t)v3 | 1;
            a1->f0x4_32 = v6;
            v3 = v6;
        }
        v7 = (uint32_t)v3 & 0xf;
        if (v7 != 1) {
            v3 = v7;
        } else {
            v8 = a1->f0x8_8;
            if ((v8 & 2) == 0) {
                a1->f0x8_8 = v8 & 0xfc;
                *(uint8_t *)a3 = a1->f0x0_8 != a2->f0x0_8;
                return __tailcall(sub_145105cf0(a1, a2->f0x0_8));
            }
            v3 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        }
        break;
    case 1:
        if (((uint8_t)v3 & 0xf) == 0) {
            v9 = (uint32_t)v3 | 2;
            a1->f0x4_32 = v9;
            v3 = v9;
        }
        v10 = (uint32_t)v3 & 0xf;
        if (v10 != 2) {
            v3 = v10;
        } else {
            v11 = a1->f0x8_8;
            if ((v11 & 2) == 0) {
                a1->f0x8_8 = v11 & 0xfc;
                v12 = a2->f0x0_f32;
                v13 = a1->f0x0_f32;
                *(uint8_t *)a3 = f32_lessgreater(v13, v12) | f32_unordered(v13, v12);
                return __tailcall(sub_144edcae0(a1, v12));
            }
            v3 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        }
        break;
    case 2:
        if (((uint8_t)v3 & 0xf) == 0) {
            v14 = (uint32_t)v3 | 3;
            a1->f0x4_32 = v14;
            v3 = v14;
        }
        v15 = (uint32_t)v3 & 0xf;
        if (v15 != 3) {
            v3 = v15;
        } else {
            v16 = a1->f0x8_8;
            if ((v16 & 2) == 0) {
                a1->f0x8_8 = v16 & 0xfc;
                v17 = a2->f0x0_32;
                *(uint8_t *)a3 = a1->f0x0_32 != v17;
                return __tailcall(sub_1404610e0(a1, v17));
            }
            v3 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
        }
        break;
    case 3:
        if (((uint8_t)v3 & 0xf) == 0) {
            v18 = (uint32_t)v3 | 4;
            a1->f0x4_32 = v18;
            v3 = v18;
        }
        v19 = (uint32_t)v3 & 0xf;
        if (v19 != 4) {
            v3 = v19;
        } else {
            v20 = a1->f0x8_8;
            if ((v20 & 2) == 0) {
                a1->f0x8_8 = v20 & 0xfc;
                *(uint8_t *)a3 = a1->f0x0_32 != a2->f0x0_32;
                return __tailcall(sub_1404610e0(a1, a2->f0x0_32));
            }
            v3 = ((uint64_t)v19 & 0xffffffffffffff00) | v20;
        }
        break;
    default:
        __unreachable();
    }
    return __regs(  v3,   xmm0);
}

void *sub_145105650(struct s_145105650_0 *a1, struct s_145105650_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v11, v18, v21, v24, v26, v27, v30, v31, v32, v33, v34, v35, v36, v42,
        v43, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v66, v67, v68, v71, v72,
        v73, v74, v75, v76, v77;
    struct s_145105650_32 *v5, *v7, *v8;
    uint64_t v9, v10, v12, v13, v14, v16, v17, v19, v22, v23, v37, v38, v39, v40, v41, v46, v63;
    struct s_145105650_33 *v15;
    void *v20, *v28, *v49, *v59, *v64, *v65, *v69;
    uint128_t v25, v29, v45, v50, v70;
    uint8_t v44;
    uint8_t local_64[9];

    if (a2->f0x8_32 == 0x8451f94f) {
        return NULL;
    }
    if (a2->f0xc_32 == 1) {
        v1 = a2->f0x24_32;
        v2 = a1->f0x14_32;
        if (v1 < v2) {
            v3 = v1;
        } else {
            v4 = v1 + 1;
            if (v2 < v4) {
                if (a1->f0x10_32 < v4) {
                    v5 = (struct s_145105650_32 *)sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
                    v6 = a1->f0x14_32;
                    if (v6 != 0) {
                        v7 = v5;
                        v8 = (struct s_145105650_32 *)a1->f0x18_64;
                        v9 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
                        do {
                            if (v7 != NULL) {
                                sub_145105bb0(v7);
                                v7->f0x4_32 = (v7->f0x4_32 & 0xfffffff0) | (v8->f0x4_32 & 0xf);
                                sub_145105bc0(v7, v8);
                            }
                            v7 = ((struct s_1412cc0e0_32 *)(((char *)((void *)v7)) + 12));
                            v8 = ((struct s_1412cc0e0_32 *)(((char *)((void *)v8)) + 12));
                            v9 = v9 - 12;
                        } while (v9 != 0);
                    }
                    v10 = a1->f0x18_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x18_64 = (uint64_t)v5;
                    a1->f0x10_32 = v4;
                    v11 = a1->f0x14_32;
                    v12 = v4;
                } else {
                    v11 = v2;
                    v12 = v4;
                    v5 = (struct s_145105650_32 *)a1->f0x18_64;
                }
                if (v11 != v4) {
                    v13 = v11;
                    v14 = (v13 << 2) + (v13 << 3);
                    v15 = ((struct s_140088f00_0 *)(((char *)((void *)v5)) + v14));
                    v16 = (v12 << 2) + (v12 << 3) - v14;
                    do {
                        if (v15 != NULL) {
                            sub_145105bb0(((struct s_1412cc0e0_32 *)(v15)));
                            v15->f0x4_8 = v15->f0x4_8 & 0xf0;
                        }
                        v15 = ((struct s_140088f00_0 *)(((char *)((void *)v15)) + 12));
                        v16 = v16 - 12;
                    } while (v16 != 0);
                }
            }
            a1->f0x14_32 = v4;
            v3 = a2->f0x24_32;
        }
        v17 = a1->f0x18_64 + (uint64_t)v3 * 12;
        if ((*(uint8_t *)(v17 + 8) & 1) == 0) {
            return (void *)v17;
        }
        sub_145105bc0(((struct s_1412cc0e0_32 *)(v17)), ((struct s_1412cc0e0_32 *)(((char *)((void *)a2)) + 20)));
        return (void *)v17;
    }
    v18 = a1->f0x0_32;
    v19 = ((uint64_t)a3 << 32) | a2->f0x24_32;
    if (v18 == 0) {
        v20 = (void *)a1->f0x8_64;
        v21 = v18 << 4;
    } else {
        v22 = ((a3 >> 1) ^ v19) * 0xff51afd7ed558ccd;
        v20 = (void *)a1->f0x8_64;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = (v23 >> 33) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & (v18 - 1);
            v28 = ((char *)(v20)) + (uint64_t)v27 * 400;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                for (;;) {
                    v32 = ctz32(v31);
                    if (*(uint64_u *)(((char *)(v28)) + 16 + (uint64_t)v32 * 24) == v19) {
                        v33 = v32 | (v27 << 4);
                        if (v33 == -1) {
                            v21 = v18 << 4;
                            goto L_b25;
                        }
                        v34 = v18 << 4;
                        if (v33 == v34) {
                            v21 = v33;
                            goto L_b25;
                        }
                        v21 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) goto L_b25;
                            v35 = v21 + 1;
                            if (v34 == v35) {
                                v21 = v34;
                                goto L_b25;
                            }
                            v21 = v35;
                        }
                    }
                    v36 = (v31 - 1) & v31;
                    if (v36 == 0) break;
                    v31 = v36;
                }
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
        v21 = v18 << 4;
    }
L_b25:
    v37 = v21 & 0xf;
    v38 = v21 >> 4;
    v39 = v38 * 400 + v37 * 24;
    if (v39 == (uint64_t)(v18 & 0xfffffff) * 400) {
        sub_145105bb0(((struct s_1412cc0e0_32 *)(local_64)));
        *(uint32_u *)&local_64[4] = (*(uint32_u *)&local_64[4] & 0xfffffff0) | (a2->f0x18_32 & 0xf);
        sub_145105bc0(((struct s_1412cc0e0_32 *)(local_64)), ((struct s_1412cc0e0_32 *)(((char *)((void *)a2)) + 20)));
        *(uint8_t *)&local_64[8] = *(uint8_t *)&local_64[8] | 1;
        v40 = ((a3 >> 1) ^ v19) * 0xff51afd7ed558ccd;
        v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
        v42 = (v41 >> 33) ^ v41;
        v43 = v42 >> 7;
        v44 = (uint8_t)v42 & 0x7f;
        v45 = v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v46 = v18;
        for (;;) {
            if ((uint32_t)v46 != 0) {
                v20 = (void *)a1->f0x8_64;
                v47 = v43;
                for (;;) {
                    v48 = v47 & (uint32_t)(v46 - 1);
                    v49 = ((char *)(v20)) + (uint64_t)v48 * 400;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v45));
                    if (v51 != 0) {
                        v52 = (uint16_t)v51;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v49)) + 16 + (uint64_t)ctz32(v52) * 24) == v19) goto break_b44;
                            v53 = (v52 - 1) & v52;
                            if (v53 == 0) break;
                            v52 = v53;
                        }
                    }
                    v54 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                    if (v54 != 0) break;
                    v47 = v48 + 1;
                }
                v55 = a1->f0x4_32;
                if (v55 == (uint32_t)v46 * 1392 / 100) {
                    v56 = v55;
                    goto continue_b77;
                }
                v57 = ctz32(v54);
                *(uint8_t *)(((char *)(v49)) + v57) = v44;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v58 = (v48 << 4) | v57;
                v59 = (void *)a1->f0x8_64;
                v60 = a1->f0x0_32 << 4;
                if (v58 == v60) {
                    v61 = v58;
                } else {
                    v61 = v58;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)(v61 >> 4) * 400 + (v61 & 0xf)))) break;
                        v62 = v61 + 1;
                        if (v60 == v62) {
                            v61 = v60;
                            break;
                        }
                        v61 = v62;
                    }
                }
                v63 = (uint64_t)v59 + (uint64_t)(v61 >> 4) * 400 + (uint64_t)(v61 & 0xf) * 24;
                v64 = (void *)(v63 + 24);
                *(uint64_u *)(v63 + 16) = v19;
                sub_145105bb0(((struct s_1412cc0e0_32 *)(v64)));
                v65 = (void *)(v63 + 28);
                *(uint32_u *)v65 = (*(uint32_u *)v65 & 0xfffffff0) | (*(uint32_u *)&local_64[4] & 0xf);
                sub_145105bc0(((struct s_1412cc0e0_32 *)(v64)), ((struct s_1412cc0e0_32 *)(local_64)));
                v46 = a1->f0x0_32;
                v20 = (void *)a1->f0x8_64;
                break;
            }
            v56 = 0;
        continue_b77:
            sub_144dd5250(a1, v56 << 1);
            v46 = a1->f0x0_32;
        }
    break_b44:
        if ((uint32_t)v46 == 0) {
            v66 = (uint32_t)v46 << 4;
            v67 = v66;
            v38 = v67 >> 4;
            v37 = v67 & 0xf;
            return ((char *)(v20)) + v38 * 400 + v37 * 24 + 24;
        }
        for (;;) {
            v68 = v43 & (uint32_t)(v46 - 1);
            v69 = ((char *)(v20)) + (uint64_t)v68 * 400;
            v70 = *(uint128_t *)v69;
            v71 = movemask8x16(v_eq8x16(v70, v45));
            if (v71 != 0) {
                v72 = (uint16_t)v71;
                for (;;) {
                    v73 = ctz32(v72);
                    if (*(uint64_u *)(((char *)(v69)) + 16 + (uint64_t)v73 * 24) == v19) {
                        v74 = v73 | (v68 << 4);
                        if (v74 == -1) {
                            v66 = (uint32_t)v46 << 4;
                            v67 = v66;
                            v38 = v67 >> 4;
                            v37 = v67 & 0xf;
                            return ((char *)(v20)) + v38 * 400 + v37 * 24 + 24;
                        }
                        v75 = (uint32_t)v46 << 4;
                        if (v74 == v75) {
                            v67 = v74;
                            v38 = v67 >> 4;
                            v37 = v67 & 0xf;
                            return ((char *)(v20)) + v38 * 400 + v37 * 24 + 24;
                        }
                        v67 = v74;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v67 >> 4) * 400 + (v67 & 0xf)))) {
                                v38 = v67 >> 4;
                                v37 = v67 & 0xf;
                                return ((char *)(v20)) + v38 * 400 + v37 * 24 + 24;
                            }
                            v76 = v67 + 1;
                            v67 = v76;
                        } while (v75 != v67);
                        v66 = v75;
                        v67 = v66;
                        v38 = v67 >> 4;
                        v37 = v67 & 0xf;
                        return ((char *)(v20)) + v38 * 400 + v37 * 24 + 24;
                    }
                    v77 = (v72 - 1) & v72;
                    if (v77 == 0) break;
                    v72 = v77;
                }
            }
            if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) break;
            v43 = v68 + 1;
        }
        v66 = (uint32_t)v46 << 4;
        v67 = v66;
        v38 = v67 >> 4;
        v37 = v67 & 0xf;
        return ((char *)(v20)) + v38 * 400 + v37 * 24 + 24;
    }
    if (((uint8_t)(a2->f0x18_32 ^ *(uint32_u *)(((char *)(v20)) + (v39 + 16) + 12)) & 0xf) != 0) {
        return NULL;
    }
    return ((char *)(v20)) + v38 * 400 + v37 * 24 + 24;
}

void sub_145105bb0(struct s_145105bb0_0 *a1)
{
    a1->f0x8_8 = (a1->f0x8_8 & 0xfc) + 1;
    return;
}

int8_t sub_145105bc0(struct s_145105bc0_0 *a1, struct s_145105bc0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v10, v11, v14, v15, v18, v19;
    int32_t v4;
    uint8_t v8, v9, v12, v13, v16, v17, v20, v21;

    v1 = a1->f0x4_32;
    if (((uint8_t)v1 & 0xf) == 0) {
        v2 = v1 | (a2->f0x4_32 & 0xf);
        a1->f0x4_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v3 << 28;
    if ((uint32_t)v4 != a2->f0x4_32 << 28) {
        return 0;
    }
    v5 = (v4 >> 28) - 1;
    if (v5 > 3) {
        return 0;
    }
    switch ((uint64_t)v5) {
    case 0:
        if (((uint8_t)v3 & 0xf) == 0) {
            v6 = v3 | 1;
            a1->f0x4_32 = v6;
            v3 = v6;
        }
        v7 = v3 & 0xf;
        if (v7 == 1) {
            v8 = a1->f0x8_8;
            if ((v8 & 2) == 0) {
                v9 = v8 & 0xfc;
                a1->f0x8_8 = v9;
                sub_145105cf0(a1, a2->f0x0_8);
                return 1;
            }
        }
        break;
    case 1:
        if (((uint8_t)v3 & 0xf) == 0) {
            v10 = v3 | 2;
            a1->f0x4_32 = v10;
            v3 = v10;
        }
        v11 = v3 & 0xf;
        if (v11 == 2) {
            v12 = a1->f0x8_8;
            if ((v12 & 2) == 0) {
                v13 = v12 & 0xfc;
                a1->f0x8_8 = v13;
                sub_144edcae0(a1, a2->f0x0_32);
                return 1;
            }
        }
        break;
    case 2:
        if (((uint8_t)v3 & 0xf) == 0) {
            v14 = v3 | 3;
            a1->f0x4_32 = v14;
            v3 = v14;
        }
        v15 = v3 & 0xf;
        if (v15 == 3) {
            v16 = a1->f0x8_8;
            if ((v16 & 2) == 0) {
                v17 = v16 & 0xfc;
                a1->f0x8_8 = v17;
                sub_1404610e0(a1, a2->f0x0_32);
                return 1;
            }
        }
        break;
    case 3:
        if (((uint8_t)v3 & 0xf) == 0) {
            v18 = v3 | 4;
            a1->f0x4_32 = v18;
            v3 = v18;
        }
        v19 = v3 & 0xf;
        if (v19 == 4) {
            v20 = a1->f0x8_8;
            if ((v20 & 2) == 0) {
                v21 = v20 & 0xfc;
                a1->f0x8_8 = v21;
                sub_1404610e0(a1, a2->f0x0_32);
                return 1;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

void sub_145105cf0(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = a2;
    return;
}

uint64_t class_146336200__vf5(struct class_146336200 *self, struct s_145105d00_1 *a2, uint64_t a3, struct s_145105d00_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v9, *v10, *v23;
    uint8_t v2;
    uint64_t v3, v4, v5, v12, v13, v14, v15, v16, v20, v21;
    struct s_1450467f0_0 *v6, *v17;
    uint32_t v7, v8, v18, v22;
    uint128_t v11, v19;
    struct s_145105d00_32 *v24;
    uint8_t local_f9;
    uint8_t local_f8[24];
    uint8_t local_d8[48];
    uint8_t local_a0[16];
    uint8_t local_80[24];
    uint8_t local_60[24];

    v1 = (void *)sub_1452c83d0(a2->f0x15f0_8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x15e9_8;
    if (v2 != 2) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    sub_1450467f0(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_a0)));
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    v5 = a4->f0x28_64;
    v6 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_d8)), v3, v6, ((void *)(v5)), v4);
    v7 = *(uint32_u *)sub_140252dd0(&g_149e48560, ((struct s_140252dd0_1 *)(local_d8)));
    sub_140252ef0(((struct class_146334668 *)(local_a0)), ((uint64_t)(local_f8)), v7);
    if (*(uint64_u *)&local_f8[8] == 0 || *(uint64_u *)&local_f8[16] == 0) {
        v1 = (void *)a6;
        *(uint8_t *)v1 = 1;
        return (uint64_t)v1;
    }
    ((struct class_146334660 *)((struct class_146334660 *)local_60))->ctor_3(((struct s_1404184a0_37 *)(local_f8)));
    v8 = a2->f0x44_32;
    v9 = ((char *)((void *)a2)) + 72;
    if (v8 == 0) {
        v10 = v9;
    } else {
        v11 = *(uint128_u *)&local_60[8];
        v12 = (uint64_t)v8 << 5;
        v10 = v9;
        v13 = v12;
        for (;;) {
            if (v11 == *(uint128_u *)(((char *)(v10)) + 8)) break;
            if (v13 == 32) {
                v10 = ((char *)((void *)a2)) + v12 + 72;
                break;
            }
            v10 = ((char *)(v10)) + 32;
            v13 = v13 - 32;
        }
    }
    if ((uint64_t)v10 == ((uint64_t)a2->f0x44_32 << 5) + (uint64_t)v9) {
        v1 = (void *)a6;
        *(uint8_t *)v1 = 1;
        return (uint64_t)v1;
    }
    v14 = a4->f0x0_64;
    v15 = a4->f0x8_64;
    v16 = a4->f0x28_64;
    v17 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_d8)), v14, v17, ((void *)(v16)), v15);
    v1 = (void *)sub_14502f880(&g_149e48568, ((struct s_140252dd0_1 *)(local_d8)));
    if (*(uint8_t *)v1 != 1) {
        return (uint64_t)v1;
    }
    ((struct class_146334660 *)((struct class_146334660 *)local_80))->ctor_3(((struct s_1404184a0_37 *)(local_f8)));
    v18 = a2->f0x44_32;
    if (v18 == 0) {
        v1 = v9;
    } else {
        v19 = *(uint128_u *)&local_80[8];
        v20 = (uint64_t)v18 << 5;
        v1 = v9;
        v21 = v20;
        while (v19 != *(uint128_u *)(((char *)(v1)) + 8)) {
            if (v21 == 32) {
                v1 = ((char *)((void *)a2)) + v20 + 72;
                break;
            }
            v1 = ((char *)(v1)) + 32;
            v21 = v21 - 32;
        }
    }
    if ((uint64_t)v1 == ((uint64_t)a2->f0x44_32 << 5) + (uint64_t)v9) {
        return (uint64_t)v1;
    }
    v22 = a2->f0x44_32;
    if (v22 == 0) {
        return v22;
    }
    v23 = v9;
    do {
        if (*(uint128_u *)&local_f8[8] != *(uint128_u *)(((char *)(v23)) + 8)) {
            v24 = ((struct s_141896810_32 *)(*(ptr_u *)sub_145105480(a4)));
            local_f9 = 0;
            *(ptr_u *)local_d8 = local_a0;
            *(ptr_u *)local_a0 = &local_f9;
            *(ptr_u *)&local_a0[8] = v23;
            *(ptr_u *)&local_d8[8] = (void *)sub_142b85b80;
            *(ptr_u *)&local_d8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            sub_141896c30(((struct s_14024a9a0_32 *)(v24->f0x8_64)), ((struct s_14061c510_35 *)(v24->f0x10_64)), v24->f0x1c_32, ((struct s_140007b80_0 *)(local_d8)));
            if (local_f9 != 0) {
                v1 = (void *)a6;
                *(uint8_t *)v1 = 1;
                return (uint64_t)v1;
            }
        }
        v23 = ((char *)(v23)) + 32;
        v1 = ((char *)(v9)) + ((uint64_t)a2->f0x44_32 << 5);
    } while (v23 != v1);
    return (uint64_t)v1;
}

struct class_146334660 *class_146334660::ctor_3(struct s_1404184a0_37 *a2)
{
    this->vt = ((struct class_146334660_vtbl *)((void *)&g_146334660));
    sub_145105fd0(this, a2);
    return this;
}

uint64_t sub_145105fd0(struct s_145105fd0_0 *a1, struct s_145105fd0_1 *a2)
{
    uint64_t v1;

    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    v1 = a2->f0x18_64;
    a1->f0x18_64 = v1;
    return v1;
}

void class_146336190__vf5(uint64_t a1, struct s_145105ff0_1 *a2, uint64_t a3, struct s_145105ff0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46;
    struct s_1452f6e20_2 *v5, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39, *v43, *v47;
    void *v7;
    uint8_t local_58[48];

    v1 = a2->f0x180c_32;
    if (v1 == 2) {
        v2 = a4->f0x8_64;
        v3 = a4->f0x28_64;
        v4 = a4->f0x0_64;
        v5 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v4, v5, ((void *)(v3)), v2);
        v6 = (uint64_t)local_58;
        v7 = (void *)&g_149e48508;
    } else if (v1 == 3) {
        v8 = a4->f0x8_64;
        v9 = a4->f0x28_64;
        v10 = a4->f0x0_64;
        v11 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v10, v11, ((void *)(v9)), v8);
        v6 = (uint64_t)local_58;
        v7 = (void *)&g_149e48510;
    } else if (v1 == 4) {
        v12 = a4->f0x8_64;
        v13 = a4->f0x28_64;
        v14 = a4->f0x0_64;
        v15 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v14, v15, ((void *)(v13)), v12);
        v6 = (uint64_t)local_58;
        v7 = (void *)&g_149e48518;
    } else if (v1 == 5) {
        v16 = a4->f0x8_64;
        v17 = a4->f0x28_64;
        v18 = a4->f0x0_64;
        v19 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v18, v19, ((void *)(v17)), v16);
        v6 = (uint64_t)local_58;
        v7 = (void *)&g_149e48520;
    } else if (v1 == 6) {
        v20 = a4->f0x8_64;
        v21 = a4->f0x28_64;
        v22 = a4->f0x0_64;
        v23 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v22, v23, ((void *)(v21)), v20);
        v6 = (uint64_t)local_58;
        v7 = (void *)&g_149e48528;
    } else if (v1 == 7) {
        v24 = a4->f0x8_64;
        v25 = a4->f0x28_64;
        v26 = a4->f0x0_64;
        v27 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v26, v27, ((void *)(v25)), v24);
        v6 = (uint64_t)local_58;
        v7 = (void *)&g_149e48530;
    } else if (v1 == 8) {
        v28 = a4->f0x8_64;
        v29 = a4->f0x28_64;
        v30 = a4->f0x0_64;
        v31 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v30, v31, ((void *)(v29)), v28);
        v6 = (uint64_t)local_58;
        v7 = (void *)&g_149e48538;
    } else {
        if (v1 == 9) {
            v32 = a4->f0x8_64;
            v33 = a4->f0x28_64;
            v34 = a4->f0x0_64;
            v35 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v34, v35, ((void *)(v33)), v32);
            if (*(uint8_t *)sub_14502f880(&g_149e48540, ((struct s_140252dd0_1 *)(local_58))) != 0) {
                return;
            }
            v36 = a4->f0x0_64;
            v37 = a4->f0x8_64;
            v38 = a4->f0x28_64;
            v39 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v36, v39, ((void *)(v38)), v37);
            if (*(uint8_t *)sub_14502f880(&g_149e48548, ((struct s_140252dd0_1 *)(local_58))) == 0) {
                *(uint8_t *)a6 = 1;
                return;
            }
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0 || (a2->f0x15ea_8 & 8) == 0) {
                *(uint8_t *)a6 = 1;
                return;
            }
            if (!(a2->f0x15b0_f32 > 0.0f)) {
                *(uint8_t *)a6 = 1;
                return;
            }
            return;
        }
        if (v1 != 11) {
            if (v1 != 12) {
                *(uint8_t *)a6 = 1;
                return;
            }
            v40 = a4->f0x8_64;
            v41 = a4->f0x0_64;
            v42 = a4->f0x28_64;
            v43 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v41, v43, ((void *)(v42)), v40);
            v6 = (uint64_t)local_58;
            v7 = (void *)&g_149e48558;
        } else {
            v44 = a4->f0x8_64;
            v45 = a4->f0x28_64;
            v46 = a4->f0x0_64;
            v47 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v46, v47, ((void *)(v45)), v44);
            v6 = (uint64_t)local_58;
            v7 = (void *)&g_149e48550;
        }
    }
    if (*(uint8_t *)sub_14502f880(v7, ((struct s_140252dd0_1 *)(v6))) != 0) {
        return;
    }
    *(uint8_t *)a6 = 1;
    return;
}
