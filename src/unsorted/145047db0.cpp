#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145047db0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d010.h"
#include "unsorted/14006d200.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140193530.h"
#include "unsorted/1401935c0.h"
#include "unsorted/140193690.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1404230e0.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140968760.h"
#include "unsorted/140a64950.h"
#include "unsorted/141a07bf0.h"
#include "unsorted/141a07c20.h"
#include "unsorted/142090430.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/14381aef0.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0b00.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebf7f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1455db8cc.h"

void sub_145047db0(struct s_145047db0_0 *a1, struct s_145047db0_1 *a2, uint64_t a3, struct s_145047db0_3 *a4, uint8_t a5, uint64_t a6)
{
    struct s_145047db0_33 *v1;
    uint8_t v2, v7, v10, v59, v62;
    uint32_t v3, v6, v12, v14, v22, v26, v27, v30, v32, v33, v34, v35, v36, v39, v40, v43, v44, v45, v46,
        v47, v50, v53, v56, v57, v60, v63, v67, v68, v69, v71, v72, v73, v74, v75, v78, v79, v82, v83,
        v84, v85, v88;
    void *v4, *v18, *v37, *v41, *v58, *v61, *v66, *v76, *v80;
    uint64_t v5, v8, v16, v17, v19, v20, v21, v28, v54, v65, v87;
    struct s_145047db0_34 *v9;
    struct s_145047db0_35 *v11;
    struct s_145047db0_36 *v13;
    struct s_145047db0_37 *v15;
    struct s_144e8f3d0_0 *v23;
    float v24, v25, v51;
    bool v29;
    struct s_145047db0_43 *v31;
    uint128_t v38, v42, v48, v77, v81;
    struct s_145047db0_39 *v49;
    struct s_145047db0_40 *v52;
    struct s_145047db0_47 *v55;
    struct s_145047db0_45 *v64;
    struct s_145047db0_41 *v70;
    struct s_145047db0_46 *v86;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_145047db0_33 *)a6;
    if (a2 == NULL) {
        v1->f0x20_32 = 0;
        *(uint128_u *)&v1->f0x10_32 = 0;
        *(uint128_u *)&v1->f0x28_32 = 0;
        v1->f0x36_64 = 0;
    } else {
        *(uint64_u *)&local_68[8] = a3;
        if (a4 == NULL) {
            v2 = 0;
        } else if (sub_1451a56d0(((struct s_14019bd30_0 *)(a4->f0x78_64))) == 0) {
            v2 = sub_144ebf7f0(((struct s_14019bd30_0 *)(a4->f0x90_64))) != 0;
        } else {
            v2 = 1;
        }
        v3 = a2->f0x1c_32;
        v4 = (void *)a2->f0x20_64;
        v5 = sub_145048710(v3, v4);
        v6 = a1->f0x9c_32;
        if (((uint8_t)v5 | a5) == 0) {
            v7 = (v2 | (uint8_t)sub_144dc1de0(v6)) ^ 1;
        } else {
            v7 = 0;
        }
        v8 = sub_1450486f0(v3, v4, 0x74d5e09100000000);
        v9 = (struct s_145047db0_34 *)sub_1450572a0(v6);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = (v9->f0x12_8 & 0x10) >> 4;
        }
        v11 = (struct s_145047db0_35 *)sub_145048680(v6);
        if (v11 != NULL) {
            v7 = v7 & ((v11->f0x10_8 & 2) == 0);
        }
        v1->f0x0_64 = 0;
        v12 = (uint8_t)v8 == 0 ? (uint32_t)(v7 ^ 1) : 2;
        v13 = (struct s_145047db0_36 *)sub_1450486d0(a2->f0x8_64);
        v14 = v13->f0x4_32;
        if (v14 != 0) {
            v15 = (struct s_145047db0_37 *)v13->f0x8_64;
            v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 5);
            do {
                v17 = ((uint64_t)v15->f0x0_32 << 32) | v15->f0x4_32;
                if (v17 != 0x74d5e091) goto continue_145047ebb;
                v18 = (void *)v15->f0x18_64;
                if (v18 == NULL) break;
                v19 = *(uint64_u *)(*(uint64_u *)v18 + 8);
                if (v19 != (uint64_t)class_14638be60__vf1) {
                    v20 = ((fn_t)v19)(v18, v17);
                    v21 = *(uint64_u *)&g_146bcad48;
                    v18 = (void *)v15->f0x18_64;
                } else {
                    v20 = *(uint64_u *)&g_146bcad48;
                    v21 = v20;
                }
                if (v20 != v21 || v18 == NULL) break;
                goto L_b20;
            continue_145047ebb:
                v15 = ((struct s_14381aef0_36 *)(((char *)((void *)v15)) + 40));
                v16 = v16 - 40;
            } while (v16 != 0);
        }
        if (*(int32_u *)&g_1476413e0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v18 = (void *)&g_147641358;
        } else {
            sub_1455db8cc(&g_1476413e0);
            if (*(uint32_u *)&g_1476413e0 != -1) {
                v18 = (void *)&g_147641358;
            } else {
                ((struct class_14638be60 *)((struct class_14638be60 *)&g_147641358))->ctor();
                sub_1455db934(&g_1476413e0);
                v18 = (void *)&g_147641358;
            }
        }
    L_b20:
        v1->f0x8_64 = (uint64_t)v18;
        v1->f0x10_32 = (uint32_t)sub_144ec2d60(a2);
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v22 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v22, v22 >> 16) != 0) {
                v23 = (struct s_144e8f3d0_0 *)sub_144f57850(v22);
                if (v23 != NULL) {
                    if ((uint8_t)sub_144e8f2f0(v23, ((struct s_140001830_35 *)(&g_14788f910))) != 0) {
                        v1->f0x10_f32 = v1->f0x10_f32 * 0.5f;
                    }
                }
            }
        }
        if (a5 != 0) {
            v24 = v1->f0x10_f32;
            if (0.0f > v24 && v24 > -0.1f) {
                v1->f0x10_32 = 0;
            }
        }
        if (a1->f0xfa_8 == 8) {
            v25 = v1->f0x10_f32;
            v26 = a2->f0xe8_32;
            local_6c = v26;
            if (v26 != 2 && a2->f0xf0_8 == 0) {
                v25 = f32_min_x86(0.0f, v25);
                v1->f0x10_f32 = v25;
            }
            v27 = a1->f0x9c_32;
            v28 = ((uint64_t)(sub_144db7a10(v27)));
            v29 = v28 == 0;
            if (v29 || !(v25 > 0.0f) || *(int8_t *)(v28 + 1233) >= 0) {
                v30 = v27;
            } else {
                v1->f0x10_32 = 0;
                v30 = a1->f0x9c_32;
                v25 = 0.0f;
            }
            v31 = (struct s_145047db0_43 *)sub_144fe37f0(v30);
            v32 = v31->f0x30_32;
            if (v32 != 0) {
                v33 = *(uint32_u *)(*(uint64_u *)&g_146c3e630 + 104);
                v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                v36 = (v35 >> 16) ^ v35;
                v37 = (void *)v31->f0x38_64;
                v38 = (uint8_t)v36 & 0x7f;
                v39 = v36 >> 7;
                for (;;) {
                    v40 = v39 & (v32 - 1);
                    v41 = ((char *)(v37)) + (uint64_t)v40 * 144;
                    v42 = *(uint128_t *)v41;
                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v43 != 0) {
                        v44 = (uint16_t)v43;
                        do {
                            v45 = ctz32(v44);
                            if (*(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 3) + 16) != v33) goto continue_145048379;
                            v46 = (v40 << 4) | v45;
                            if (v46 == -1 || *(uint64_u *)(v31->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + (uint64_t)(v46 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 20) << 3)) == 0 || !(0.0f > v25)) goto break_145047fb4;
                            if (v29) {
                                if (local_6c == 0) goto break_145047fb4;
                            } else if (local_6c == 0 && (*(uint8_t *)(v28 + 1234) & 1) == 0) goto break_145047fb4;
                            v1->f0x10_32 = 0;
                            goto break_145047fb4;
                        continue_145048379:
                            v47 = (v44 - 1) & v44;
                            v44 = v47;
                        } while (v44 != 0);
                    }
                    if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                    v39 = v40 + 1;
                }
            }
        }
    break_145047fb4:
        v1->f0x14_32 = (uint32_t)sub_144ec2f00(a2);
        v48 = sub_145048740(a2);
        v49 = ((struct s_1408eeb30_33 *)(*(ptr_u *)&local_68[8]));
        v1->f0x18_32 = v48;
        if (v49 == NULL) {
            if (v10 != 0) {
                v50 = 0x3f800000;
                v51 = 0.0f;
            } else {
                v50 = 0;
                v51 = 0.0f;
            }
        } else {
            v50 = (uint32_t)sub_145048810(((struct s_140104bc0_38 *)(v49)));
            if (v10 != 0) {
                v50 = 0x3f800000;
            }
            v51 = v49->f0xf0_f32;
        }
        v1->f0x1c_32 = v50;
        sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_68)), 0x74d5e09100000000);
        v1->f0x20_f32 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_68, *(uint32_u *)&local_68[4])) - v51;
        sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_68)), 0xcf46bc1a00000000);
        v1->f0x28_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_68, *(uint32_u *)&local_68[4]);
        v52 = (struct s_145047db0_40 *)a2->f0xe0_64;
        if (v52 != NULL) {
            v53 = v52->f0xc_32;
            if (v53 != 0) {
                v54 = 0;
                do {
                    v55 = ((struct s_140968f40_33 *)(*(ptr_u *)(((char *)((void *)v52)) + v54 + 16)));
                    if (v55 == NULL) goto continue_b102;
                    if ((uint8_t)VCALL(v55, 0)(v55, 0xad173297)   == 0) goto continue_b102;
                    if ((uint8_t)VCALL(v55, 0)(v55, 0xad173297)   == 0) break;
                    v56 = v55->f0xd4_32;
                    goto L_b31;
                continue_b102:
                    v54 = v54 + 8;
                } while ((uint64_t)v53 << 3 != v54);
            }
        }
        if ((uint8_t)sub_145048660(a2->f0x1c_32, ((void *)(a2->f0x20_64)), 0x2f9d356200000000) == 0) {
            v56 = v1->f0x20_32;
        } else {
            sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_68)), 0x2f9d356200000000);
            v56 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_68, *(uint32_u *)&local_68[4]);
        }
    L_b31:
        v1->f0x24_32 = v56;
        v57 = v1->f0x20_32;
        if ((int32_t)(v57 & 0x7fffffff) > 2139095039) {
            v1->f0x20_32 = 0;
            v57 = 0;
        }
        if ((int32_t)(v1->f0x28_32 & 0x7fffffff) > 2139095039) {
            v1->f0x28_32 = 0;
        }
        if ((int32_t)(v56 & 0x7fffffff) > 2139095039) {
            v1->f0x24_32 = 0;
        }
        if (a2->f0xf0_8 != 0) {
            v58 = ((char *)((void *)a2)) + 236;
            v59 = a1->f0xfa_8;
            v60 = *(uint32_u *)v58;
        } else if ((a2->f0xf1_8 & 1) != 0) {
            v61 = ((char *)((void *)a2)) + 236;
            v59 = a1->f0xfa_8;
            v60 = *(uint32_u *)v61;
        } else {
            v62 = a1->f0xfa_8;
            if (v62 == 8) {
                v63 = a1->f0x9c_32;
                v64 = (struct s_145047db0_45 *)sub_144eb3750(v63);
                if (v64 != NULL) {
                    if ((uint8_t)sub_144e52860(v64->f0x9c_32) == 0) {
                        v65 = sub_144e24670(v63);
                        if (v65 != 0) {
                            v66 = (void *)(v65 + 4264);
                            v59 = 8;
                            v60 = *(uint32_u *)v66;
                            goto L_b37;
                        }
                    }
                }
                v1->f0x30_32 = 0;
                v1->f0x34_32 = v12;
                v67 = v57 ^ 0x80000000;
                goto L_b39;
            }
            v60 = 0;
            v59 = v62;
        }
    L_b37:
        v1->f0x30_32 = v60;
        v1->f0x34_32 = v12;
        if (v59 == 1) {
            v67 = (uint32_t)sub_1450487e0(a2);
        } else {
            v67 = v57 ^ 0x80000000;
        }
    L_b39:
        v1->f0x2c_32 = v67;
        v68 = (uint32_t)sub_145048770(a2);
        v1->f0x38_32 = v68;
        v69 = a2->f0xfc_32 & 2;
        v1->f0x3c_8 = (uint8_t)(v69 >> 1);
        if (((v68 != 0) | (v69 == 0)) == 0) {
            v1->f0x38_32 = 1;
        }
        v1->f0x3d_8 = 0;
        v70 = (struct s_145047db0_41 *)sub_144fe37f0(a1->f0x9c_32);
        v71 = v70->f0x30_32;
        if (v71 == 0) {
            return;
        }
        v72 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v73 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
        v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
        v75 = (v74 >> 16) ^ v74;
        v76 = (void *)v70->f0x38_64;
        v77 = (uint8_t)v75 & 0x7f;
        v78 = v75 >> 7;
        for (;;) {
            v79 = v78 & (v71 - 1);
            v80 = ((char *)(v76)) + (uint64_t)v79 * 144;
            v81 = *(uint128_t *)v80;
            v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v82 != 0) {
                v83 = (uint16_t)v82;
                do {
                    v84 = ctz32(v83);
                    if (*(uint32_u *)(((char *)(v80)) + ((uint64_t)v84 << 3) + 16) != v72) goto continue_14504820b;
                    v85 = (v79 << 4) | v84;
                    if (v85 == -1) {
                        return;
                    }
                    v86 = ((struct s_140007340_32 *)(*(ptr_u *)(v70->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v76)) + (uint64_t)(v85 >> 4) * 144 + ((uint64_t)(v84 & 0xf) << 3) + 20) << 3))));
                    if (v86 == NULL) {
                        return;
                    }
                    if (v86->f0x18_8 != 1) {
                        v87 = 0;
                    } else {
                        v87 = sub_140193690(a2->f0x8_64);
                    }
                    v1->f0x3d_8 = v87;
                    return;
                continue_14504820b:
                    v88 = (v83 - 1) & v83;
                    v83 = v88;
                } while (v83 != 0);
            }
            if (movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0)) != 0) break;
            v78 = v79 + 1;
        }
    }
    return;
}

int8_t sub_145048660(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_145048660_32 *v1;
    uint8_t v2;

    v1 = (struct s_145048660_32 *)sub_144ec2e20(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x6_8 & 2) >> 1;
    }
    return v2;
}

void *sub_145048680(uint32_t a1)
{
    uint16_t v1;
    struct s_145048680_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 27) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_145048680_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x1b8_64 + v2->f0x1b0_64);
        }
    }
    return NULL;
}

uint64_t sub_1450486d0(uint64_t a1)
{
    uint32_t local_c;

    sub_140193530(a1, &local_c);
    return sub_1401935c0(local_c);
}

int8_t sub_1450486f0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1450486f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1450486f0_32 *)sub_144ec2e20(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x6_8 & 4) >> 2;
    }
    return v2;
}

int8_t sub_145048710(uint32_t a1, void *a2)
{
    struct s_145048710_32 *v1;
    uint8_t v2;

    v1 = (struct s_145048710_32 *)sub_144ec2e20(a1, a2, 0x74d5e09100000000);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x6_8 & 8) >> 3;
    }
    return v2;
}

uint128_t sub_145048740(struct s_144ec2da0_0 *a1)
{
    uint8_t local_10[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_10)), 0x7251070400000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_10[4]);
}

int32_t sub_145048770(struct s_145048770_0 *a1)
{
    float v1;
    uint32_t v2;
    uint8_t local_18[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_18)), 0x6c30709d00000000);
    if ((uint32_t)sub_1450487d0(*(uint32_u *)local_18, *(uint32_u *)&local_18[4]) != 0) {
        v1 = a1->f0x144_f32;
        if (v1 != 0.0f) {
            v2 = (uint32_t)(v1 > 0.0f) ^ 3;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1450487d0(uint32_t a1, uint32_t a2)
{
    return a2 == 1 ? a1 : 0xffffffff;
}

uint128_t sub_1450487e0(struct s_144ec2da0_0 *a1)
{
    uint8_t local_10[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_10)), 0xfdffbe3000000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_10[4]);
}

float sub_145048810(struct s_145048810_0 *a1)
{
    void *v1, *v2, *v12, *v19, *v25, *v40, *v71, *v79;
    uint32_t v3, v8, v9, v11, v13, v14, v15, v17, v18, v21, v22, v23, v24, v27, v29, v32, v34, v35, v36,
        v38, v39, v42, v43, v44, v45, v48, v52, v70, v72, v73, v74, v75, v77, v78, v81, v82, v83, v85,
        v86;
    struct s_145048810_32 *v4;
    struct s_145048810_33 *v5;
    struct s_144ec2da0_0 *v6;
    uint128_t v7, v16, v20, v37, v41, v46, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v76, v80;
    bool v10;
    uint8_t v26;
    float v28, v30, v33, v47, v66, v67, v68, v69, v84;
    struct s_145048810_35 *v31;
    uint8_t local_88[16];

    for (;;) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = ((char *)(v1)) + 156;
        v3 = *(uint32_u *)v2;
        v4 = (struct s_145048810_32 *)sub_1450bb780(v3);
        if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
            return 0.0f;
        }
        if ((uint8_t)sub_144dd0b00(((struct s_1400016d0_33 *)(v1))) != 0 && *(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c37) == 0) goto continue_145048de6;
        v5 = (struct s_145048810_33 *)sub_144fe37f0(v3);
        v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v3);
        if (v6 == NULL) {
            return 0.0f;
        }
        sub_144ec2da0(v6, ((struct s_140005030_32 *)(local_88)), 0x281e61a500000000);
        v7 = sub_144ec2d90(*(uint32_u *)local_88, *(uint32_u *)&local_88[4]);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v2))), local_88);
        if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
            v8 = v5->f0x30_32;
            v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v10 = v8 == 0;
            if (v10) {
                v11 = 0xffffffff;
                v12 = (void *)v5->f0x38_64;
            } else {
                v12 = (void *)v5->f0x38_64;
                v13 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & (v8 - 1);
                    v19 = ((char *)(v12)) + (uint64_t)v18 * 144;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) == v9) {
                                v11 = v23 | (v18 << 4);
                                goto break_b32;
                            }
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v11 = 0xffffffff;
                        break;
                    }
                    v17 = v18 + 1;
                }
            }
        break_b32:
            v25 = (void *)v5->f0x28_64;
            v26 = *(uint8_t *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20) << 3)) + 523);
            if ((v26 & 1) == 0) {
                v27 = a1->f0xe0_32;
                if (v27 != 0) {
                    v28 = f32_fma(as_f32((uint32_t)as_u128(expf((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v27) * -0.0025f))), 0.5f, 0.5f);
                    v29 = (uint32_t)sub_14519e820(v8, v12, v9);
                    v30 = v28 * as_f32((uint32_t)v7);
                    v31 = ((struct s_140423380_32 *)(*(ptr_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3))));
                    return v30 * v31->f0xcc_f32;
                }
            }
            if (v10) {
                v32 = 0xffffffff;
                v33 = *(float_u *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3)) + 204);
                return as_f32((uint32_t)v7) * v33;
            }
            v34 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
            v36 = (v35 >> 16) ^ v35;
            v37 = (uint8_t)v36 & 0x7f;
            v38 = v36 >> 7;
            for (;;) {
                v39 = v38 & (v8 - 1);
                v40 = ((char *)(v12)) + (uint64_t)v39 * 144;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    v43 = (uint16_t)v42;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 3) + 16) == v9) {
                            v32 = v44 | (v39 << 4);
                            v33 = *(float_u *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3)) + 204);
                            return as_f32((uint32_t)v7) * v33;
                        }
                        v45 = (v43 - 1) & v43;
                        v43 = v45;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                    v32 = 0xffffffff;
                    break;
                }
                v38 = v39 + 1;
            }
            v33 = *(float_u *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3)) + 204);
            return as_f32((uint32_t)v7) * v33;
        }
        v46 = *(uint128_t *)local_88;
        v47 = as_f32((uint32_t)sub_144ec2d60(v6));
        if (v47 != 0.0f) {
            v48 = 0;
            break;
        }
        v49 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (!(2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))))) {
            v48 = 0;
            break;
        }
        if ((int32_t)sub_14519bff0(a1, 0) < 1) {
            v48 = 0;
            break;
        }
        v51 = *(uint128_t *)(((char *)(v1)) + 80);
        v52 = v5->f0x30_32;
        v53 = v_fmul32x4(v51, v51);
        v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = rsqrtps(v55);
        v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
        v58 = v_fcmp_olt32x4(*(uint128_t *)(((char *)(v1)) + 96), 0);
        v59 = v_select32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
        v60 = *(uint32_u *)(((char *)(v1)) + 88);
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = rcpps(v59);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v61);
        v64 = rcpps(v63);
        v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v66 = as_f32((uint32_t)v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63));
        v67 = v66 * v66;
        v68 = v67 * v67;
        v69 = f32_fma(v68 * v68 * v66, f32_fma(v67, f32_fma(v67, f32_fma(v67, f32_fma(v67, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v67 * v66, f32_fma(v67, f32_fma(v67, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v65 & (((uint32_t)v63 & 0x80000000) | 0x3fc90fdb)) + v66));
        if (v52 == 0) {
            v70 = 0xffffffff;
            v71 = (void *)v5->f0x38_64;
        } else {
            v72 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v73 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
            v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
            v75 = (v74 >> 16) ^ v74;
            v71 = (void *)v5->f0x38_64;
            v76 = (uint8_t)v75 & 0x7f;
            v77 = v75 >> 7;
            for (;;) {
                v78 = v77 & (v52 - 1);
                v79 = ((char *)(v71)) + (uint64_t)v78 * 144;
                v80 = *(uint128_t *)v79;
                v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v81 != 0) {
                    v82 = (uint16_t)v81;
                    do {
                        v83 = ctz32(v82);
                        if (*(uint32_u *)(((char *)(v79)) + ((uint64_t)v83 << 3) + 16) == v72) {
                            v70 = v83 | (v78 << 4);
                            v84 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v69 + as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v69), 0, 32))) & 0x7fffffff), 5.263158f, -0.052631576f);
                            v30 = f32_min_x86(f32_max_x86(v84, 0.0f), 1.0f);
                            v31 = ((struct s_140423380_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v70 >> 4) * 144 + ((uint64_t)(v70 & 0xf) << 3) + 20) << 3))));
                            return v30 * v31->f0xcc_f32;
                        }
                        v85 = (v82 - 1) & v82;
                        v82 = v85;
                    } while (v82 != 0);
                }
                if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) {
                    v70 = 0xffffffff;
                    break;
                }
                v77 = v78 + 1;
            }
        }
        v84 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v69 + as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v69), 0, 32))) & 0x7fffffff), 5.263158f, -0.052631576f);
        v30 = f32_min_x86(f32_max_x86(v84, 0.0f), 1.0f);
        v31 = ((struct s_140423380_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v71)) + (uint64_t)(v70 >> 4) * 144 + ((uint64_t)(v70 & 0xf) << 3) + 20) << 3))));
        return v30 * v31->f0xcc_f32;
    continue_145048de6:
        v86 = *(uint32_u *)(((char *)(sub_144e72cf0(v3))) + 156);
        a1 = (struct s_145048810_0 *)sub_14515d910(v86);
        if (a1 == NULL) {
            return 0.0f;
        }
    }
    return as_f32(v48);
}
