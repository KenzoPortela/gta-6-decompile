#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513cab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140014c20.h"
#include "unsorted/140017050.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400485b0.h"
#include "unsorted/14004bd60.h"
#include "unsorted/14005acb0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140088c70.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402740d0.h"
#include "unsorted/140274120.h"
#include "unsorted/1402ba4c0.h"
#include "unsorted/1402ba4e0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144ed6550.h"
#include "unsorted/144ed66c0.h"
#include "unsorted/144f22a30.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145185ae0.h"

int32_t sub_14513cab0(struct s_14513cab0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t r12;
    uint64_t rbp;
    uint32_t v1, v2, v6;
    uint64_t v3, v5, v8, v9, v10, v11, v12;
    uint8_t v4;
    void *v7;
    uint8_t local_50[16];

    if (((a4 != 1) | a5) == 0) {
        if ((uint8_t)sub_14513cc60(a1->f0x0_64) == 0) {
            return 0;
        }
    }
    if (a1->f0x58_32 == a4 && a1->f0x5c_32 == *(uint32_u *)&g_14abbef44 && a1->f0x48_64 == a2 && a1->f0x50_64 == a3) {
        return (rbp & 0xffffffffffffff00) | a1->f0x60_8;
    }
    v1 = a1->f0x1c_32;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        if (a4 == 0) {
            v3 = 0;
            v4 = a3;
            v5 = 0;
            v6 = v1;
            for (;;) {
                v7 = (void *)(a1->f0x20_64 + v3);
                if ((*(uint8_t *)(v7 + 36) & 0x7f) == 0) {
                    *(uint8_t *)&local_50[6] = v4 & 0xef;
                    sub_14513ccb0(local_50, 0);
                    v8 = *(uint64_u *)local_50;
                    if ((uint8_t)sub_14513cd50(v7, 0, a1, v8, 0, a2, a3, 0) == 0) {
                        v2 = 0;
                        break;
                    }
                    v6 = a1->f0x1c_32;
                    v4 = v8 >> 48;
                }
                v5 = v5 + 1;
                if (v5 >= v6) break;
                v3 = v3 + 40;
            }
        } else {
            *(uint64_u *)&local_50[8] = a2;
            v9 = 0;
            v10 = 0;
            do {
                v11 = a1->f0x20_64;
                *(uint8_t *)&local_50[6] = (uint8_t)r12 & 0xef;
                sub_14513ccb0(local_50, 0);
                v12 = *(uint64_u *)local_50;
                if ((uint8_t)sub_14513cd50(v11 + v9, 0, a1, v12, 0, *(uint64_u *)&local_50[8], a3, a4) == 0) {
                    v2 = 0;
                    break;
                }
                v10 = v10 + 1;
                r12 = v12 >> 48;
                v9 = v9 + 40;
            } while (v10 < a1->f0x1c_32);
            a2 = *(uint64_u *)&local_50[8];
        }
    }
    a1->f0x5c_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x48_64 = a2;
    a1->f0x50_64 = a3;
    a1->f0x58_32 = a4;
    a1->f0x60_8 = v2;
    return v2;
}

int8_t sub_14513cc60(struct s_14513cc60_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = sub_14513cc90(a1);
        v1 = (uint32_t)v2 > (uint32_t)a1->f0xa_16 * 1000;
    }
    return v1;
}

int32_t sub_14513cc90(struct s_14513cc90_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)&g_14aa31a7c - a1->f0xc_32;
}

int32_t sub_14513ccb0(struct s_14513ccb0_0 *a1, struct s_14513ccb0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 != NULL) {
        v1 = a1->f0x6_8;
        v2 = (uint32_t)a2->f0x7e_8 & 0xf;
        a1->f0x6_8 = (v1 & 0xf0) | (uint8_t)v2;
        a1->f0x4_16 = (a1->f0x4_32 & 0xfffff800) | ((uint32_t)(((uint64_t)a2 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88) & 0x7ff);
        if ((v1 & 0x10) != 0) {
            v3 = sub_1402740d0(a2);
        } else {
            v3 = sub_14513d130(a2);
        }
    } else {
        a1->f0x6_8 = a1->f0x6_8 | 0xf;
        a1->f0x4_16 = a1->f0x4_16 | 0x7ff;
        v3 = 0;
    }
    a1->f0x0_32 = v3;
    return v3;
}

uint64_t sub_14513cd50(struct s_14513cd50_0 *a1, struct s_14513d430_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v7, v10;
    uint32_t v4, v6;
    struct s_14513cd50_32 *v5;
    uint8_t v8, v11;
    struct s_14513ce90_0 *v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (struct s_14513cd50_32 *)sub_14513ce60(a1->f0x20_32);
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v7;
        }
        v8 = v5->f0x4_8;
    } else {
        v9 = (struct s_14513ce90_0 *)a1->f0x8_64;
        if (v5 == NULL) {
            return sub_14513ce90(v9, a2, a3, a4, v1, v2, v3, a8);
        }
        v10 = (uint64_t)v6 << 4;
        do {
            v7 = sub_14513ce90(v9, a2, a3, a4, v1, v2, v3, v4);
            v11 = v5->f0x4_8;
            if ((uint8_t)v7 != 0) {
                v7 = (v7 & 0xffffffffffffff00) | 1;
                if (v11 == 1) {
                    return v7;
                }
                if (v11 != 2) goto continue_b6;
            } else if (v11 != 0) goto continue_b6;
            return 0;
        continue_b6:
            v9 = (void *)v9 + 16;
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = v11;
    }
    return (v7 & 0xffffffffffffff00) | (uint8_t)(v8 != 1);
}

uint64_t sub_14513ce60(uint32_t a1)
{
    return sub_144dd3550(sub_144ddb100(0), a1, 277);
}

uint64_t sub_14513ce90(struct s_14513ce90_0 *a1, struct s_14513d430_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_14513ce90_32 *v1;
    uint64_t v2, v7, v9;
    uint32_t v3, v10, v17;
    uint8_t v4, v11, v12;
    void *v5;
    struct s_14513d180_2 *v6;
    uint128_t v8, v13;
    float v14, v15, v16;
    uint8_t local_51;
    uint64_t local_50;

    local_50 = a4;
    v1 = (struct s_14513ce90_32 *)sub_14513d100(a1->f0x8_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x4_32;
    if (a8 == 2 && (v3 & 3) == 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((uint8_t)v3 >> 2) & 3;
    if (v4 != 2) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v4 == 1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v1->f0x8_32 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_51 = 0;
    v5 = (void *)a1->f0x0_64;
    if (v5 == NULL) {
        v6 = (struct s_14513d180_2 *)a6;
        v7 = sub_14513d180(a1->f0x8_32, a7, v6);
        if (v7 != 0) {
            v8 = *(uint32_u *)v7;
        } else {
            v9 = a5;
            if (a3 != NULL || a2 != NULL || v9 != 0 || v6 != NULL) {
                ((__regs_t (*)(FD_ANYARGS))sub_14513d430)(a1->f0x8_32, a2, a3, v6, v9, &local_51,   &v8);
                if ((local_51 & 1) != 0) goto L_b7;
            } else {
                v8 = 0;
            }
            if (sub_144da31b0(&local_50) != 0) {
                v8 = sub_140274120(a1->f0x8_32, a4, &local_51);
            }
        }
    } else {
        v8 = *(uint32_u *)v5;
    }
L_b7:
    v10 = v1->f0x14_32;
    if (v10 != 0) {
        v11 = v1->f0xc_8;
        if (v11 == 5) {
            v2 = v10 != (uint32_t)v8;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v11 != 4) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = v10 == (uint32_t)v8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = v1->f0xc_8;
    if ((v12 & 0xfe) == 6) {
        v13 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - (uint32_t)v8)), 0, 32);
        if ((uint32_t)v8 == 0 && v12 == 6) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = v13;
    }
    if (v12 > 7) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = v1->f0x10_f32;
    v1 = (void *)g_14676e2b0 + *(int32_u *)(g_14676e2b0 + ((uint64_t)v12 << 2));
    switch ((uint64_t)v12) {
    case 0: case 6:
        v15 = v14 + -0.0001f;
        if (!(v15 > as_f32((uint32_t)v8))) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 1:
        v15 = v14 + 0.0001f;
        if (!(v15 > as_f32((uint32_t)v8))) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 2:
        v16 = v14 + 0.0001f;
        if (as_f32((uint32_t)v8) > v16) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 3: case 7:
        v16 = v14 + -0.0001f;
        if (as_f32((uint32_t)v8) > v16) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 4:
        v17 = v_fcmp_olt32x4((uint128_t)as_u32(v14 + -0.0001f), v8) & v_fcmp_olt32x4(v8, (uint128_t)as_u32(v14 + 0.0001f));
        break;
    case 5:
        v17 = v_fcmp_uge32x4((uint128_t)as_u32(v14 + -0.0001f), v8) | v_fcmp_uge32x4(v8, (uint128_t)as_u32(v14 + 0.0001f));
        break;
    default:
        __unreachable();
    }
    v2 = v17;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_14513d100(uint32_t a1)
{
    return sub_144dd3550(sub_144ddb100(0), a1, 164);
}

int32_t sub_14513d130(struct s_14513d130_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint16_t v3;
    uint32_t v4;

    v1 = a1->f0x7e_8;
    v2 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)v1 * 0x8ad0;
    v3 = ((uint64_t)a1 - *(uint64_u *)(v2 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
    if (v1 == 255) {
        v4 = 0;
    } else if (v3 == 0xffff) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(v2 + ((uint64_t)v3 << 2) + 0x6208);
    }
    return v4;
}

void *sub_14513d180(uint32_t a1, struct s_14513d180_1 *a2, struct s_14513d180_2 *a3)
{
    struct s_14513d180_32 *v1;
    uint64_t v2, v7, v12, v14;
    struct s_14513d180_33 *v3;
    uint8_t v4;
    uint32_t v5, v8, v10, v13, v16, v17, v18, v19;
    void *v6, *v9, *v11, *v20, *v21;
    struct s_14513d180_34 *v15;
    struct s_14513d180_35 *v22;
    int16_t v23;

    v1 = (struct s_14513d180_32 *)sub_14513d100(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (a2 != NULL) {
            v3 = (struct s_14513d180_33 *)a2->f0x10_64;
            if (v3 != NULL) {
                v4 = v3->f0x40_8;
                if (v4 != 0) {
                    v5 = v1->f0x8_32;
                    v6 = (void *)v3 + 76;
                    v2 = 0;
                    v7 = v4;
                    do {
                        v2 = *(uint32_u *)(v6 - 8) == v5 ? (uint64_t)v6 : v2;
                        v6 = v6 + 12;
                        v7 = v7 - 1;
                    } while (v7 != 0);
                    if (v2 != 0) {
                        return (void *)v2;
                    }
                }
            }
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                v9 = (void *)a2->f0x8_64;
                v10 = v1->f0x8_32;
                v11 = v9;
                v2 = 0;
                do {
                    v2 = *(uint32_u *)v11 == v10 ? (uint64_t)v11 + 4 : v2;
                    v11 = v11 + 12;
                } while ((uint64_t)v11 != (uint64_t)v9 + (uint64_t)v8 * 12);
                if (v2 != 0) {
                    return (void *)v2;
                }
            }
        }
        v12 = sub_14513d310(a3, v1->f0x8_32);
        if (v12 == 0) {
            v13 = a3->f0xcc_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                return sub_144f22cb0(v1->f0x8_32);
            }
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 == NULL) {
                return sub_144f22cb0(v1->f0x8_32);
            }
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v17 = (v16 >> 17) & 0x3ff;
            if (v17 != v13 >> 22) {
                return sub_144f22cb0(v1->f0x8_32);
            }
            v18 = v15->f0x30_32;
            v19 = v16 & v18;
            if (v19 != v18) {
                return sub_144f22cb0(v1->f0x8_32);
            }
            v20 = (void *)v15->f0x0_64;
            if (v20 == NULL) {
                return sub_144f22cb0(v1->f0x8_32);
            }
            v21 = v20 + (uint32_t)v14 * v15->f0x8_32;
            v22 = (struct s_14513d180_35 *)VCALL(v21, 44)(v21, v20, v19, v17);
            if (v22 != NULL) {
                v23 = v22->f0xa2_16;
                if (v23 >= 0) {
                    v2 = sub_144ebef40(g_149eddf08 + (int64_t)v23 * 144, v1->f0x8_32);
                    if (v2 != 0) {
                        return (void *)v2;
                    }
                }
            }
            return sub_144f22cb0(v1->f0x8_32);
        }
        v2 = v12 + 8;
    }
    return (void *)v2;
}

void *sub_14513d310(struct s_14513d310_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7;
    void *v2;
    uint64_t v3, v6, v8;
    struct s_144ed6550_0 *v4;
    uint8_t local_180[108];
    uint8_t local_100[232];

    *(uint32_u *)&local_100[128] = 0;
    *(uint64_u *)&local_100[136] = 0;
    *(uint32_u *)&local_100[144] = 0;
    *(uint64_u *)&local_100[152] = 0;
    *(uint32_u *)&local_100[160] = 0;
    *(uint64_u *)&local_100[168] = 0;
    *(uint32_u *)&local_100[176] = 0;
    *(uint64_u *)&local_100[184] = 0;
    *(uint32_u *)&local_100[192] = 0;
    *(uint64_u *)&local_100[200] = 0;
    *(uint32_u *)&local_100[208] = 0;
    *(uint128_u *)&local_100[216] = 0;
    sub_144ed66c0(a1->f0x10_64, local_100);
    v1 = *(uint32_u *)&local_100[192];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_100[184];
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        for (;;) {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            if (v3 == 20) break;
            v2 = v2 + 20;
            v3 = v3 - 20;
        }
    }
    v4 = (struct s_144ed6550_0 *)a1->f0x20_64;
    if (v4 != NULL) {
        *(uint64_u *)&local_180[96] = 0;
        *(uint32_u *)&local_180[104] = 0;
        sub_144ed6550(v4, local_180);
        v5 = *(uint32_u *)&local_180[104];
        if (v5 != 0) {
            v2 = *(ptr_u *)&local_180[96];
            v6 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 4);
            for (;;) {
                if (*(uint32_u *)v2 == a2) {
                    return v2;
                }
                if (v6 == 20) break;
                v2 = v2 + 20;
                v6 = v6 - 20;
            }
        }
    }
    v7 = a1->f0xa4_32;
    if (v7 != 0) {
        v2 = (void *)a1->f0xa8_64;
        v8 = v7;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 20;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return NULL;
}

__regs_t sub_14513d430(uint32_t a1, struct s_14513d430_1 *a2, void *a3, struct s_14513d430_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14513d430_32 *v1;
    uint128_t v2, v4, v21, v33, v34, v35, v43, v51, v59, v60, v61, v62, v63, v65, v73, v74, v75, v76,
        v77, v85, v86, v87, v88, v89, v92, v93, v96, v97, v101, v102, v103, v104, v105, v106, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150;
    uint32_t v3, v7, v11, v12, v14, v15, v16, v23, v24, v26, v28, v29, v36, v38, v39, v44, v46, v47, v52,
        v54, v55, v66, v68, v69, v78, v80, v81;
    void *v5, *v9, *v17, *v19, *v30, *v31, *v40, *v41, *v48, *v49, *v56, *v57, *v70, *v71, *v82, *v83;
    struct s_14513d430_33 *v6;
    float v8, v25, v64, v98, v107, v108, v130;
    struct s_14513d430_34 *v10;
    struct s_14513d430_41 *v13;
    uint8_t v18, v99;
    uint64_t v20, v22, v32, v42, v50, v58, v72, v84, v90, v94, v95;
    struct s_14513d430_42 *v27;
    struct s_14513d430_43 *v37;
    struct s_14513d430_44 *v45;
    struct s_14513d430_45 *v53;
    struct s_14513d430_46 *v67;
    struct s_14513d430_47 *v79;
    int32_t v91;
    struct s_14513d430_38 *v100, *v131;
    uint8_t local_1b8[16];
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = (struct s_14513d430_32 *)((uint64_t (*)(FD_ANYARGS))sub_14513d100)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   0);
    }
    v3 = (uint32_t)sub_14513e260(v1->f0x8_32) - 1;
    if (v3 >= 22) {
        v4 = 0;
        return __regs(  v3,   v4);
    }
    v5 = (void *)a6;
    v6 = (struct s_14513d430_33 *)a5;
    v1 = (void *)g_14676e2d0 + *(int32_u *)(g_14676e2d0 + ((uint64_t)v3 << 2));
    switch ((uint64_t)v3) {
    case 0:
        v1 = (struct s_14513d430_32 *)((uint64_t)a2 | (uint64_t)a3);
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   0);
        }
        v7 = *(uint32_u *)&g_14aa31a7c;
        if (a2 != NULL) {
            v8 = a2->f0x144_f32;
            v9 = (void *)(a2->f0xf0_64 + 48);
        } else {
            v10 = *(ptr_u *)a3;
            v8 = (float)(int32_t)(uint32_t)v10->f0xa_16;
            v9 = (void *)v10 + 12;
        }
        v11 = (uint32_t)f32_to_i64_trunc(v8 * 1000.0f) + *(uint32_u *)v9;
        if (v11 <= v7) {
            v1 = (struct s_14513d430_32 *)(uint64_t)v7;
            v4 = 0;
            *(uint8_t *)v5 = 1;
            return __regs(  (uint64_t)v1,   v4);
        }
        v4 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(v11 - v7) * 0.001f), 0, 32);
        v1 = (struct s_14513d430_32 *)(uint64_t)v7;
        *(uint8_t *)v5 = 1;
        break;
    case 1:
        if (v6 == NULL) {
            v1 = (struct s_14513d430_32 *)a2->f0x100_64;
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v12 = *(uint32_u *)((void *)v1 + 24);
            if (v12 == 0x1ffff) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v12;
                break;
            }
            v13 = *(ptr_u *)&g_149e8e208;
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v12;
                break;
            }
            v16 = v12 & 0xfffe0000;
            if ((v15 & 0x7fe0000) != v16) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v16;
                break;
            }
            v17 = (void *)v13->f0x0_64;
            v18 = v17 == NULL;
            if (((a4 == NULL) | v18) != 0) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(((uint64_t)v16 & 0xffffffffffffff00) | v18);
                break;
            }
            v1 = (struct s_14513d430_32 *)sub_145110600();
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v19 = v17 + v14 * v13->f0x8_32;
            v20 = *(uint64_u *)(v19 + 4);
            v21 = *(uint32_u *)v19;
            local_198 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v21, 0, 1, 2, 4);
            v22 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a4->f0x103_8 == 1);
        } else {
            v1 = (struct s_14513d430_32 *)sub_145110600();
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            local_188 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_188, &local_198);
            sub_144dece10(local_1b8, v6);
            v22 = (uint32_t)sub_144d9d7a0(*(uint16_u *)local_1b8, *(uint16_u *)&local_1b8[2]);
        }
        ((uint128_t (*)(FD_ANYARGS))sub_144db03a0)(v1, &local_198, v22,   &v1,   &v4);
        *(uint8_t *)v5 = 1;
        break;
    case 2:
        if (v6 != NULL) {
            sub_144dece10(local_1b8, v6);
            v1 = (struct s_14513d430_32 *)sub_144d9d7a0(*(uint16_u *)local_1b8, *(uint16_u *)&local_1b8[2]);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v4 = 0x3f800000;
                *(uint8_t *)v5 = 1;
                return __regs(  (uint64_t)v1,   v4);
            }
            v4 = 0;
            *(uint8_t *)v5 = 1;
            return __regs(  (uint64_t)v1,   v4);
        }
        if (a2 == NULL) {
            return __regs(  (uint64_t)v1,   0);
        }
        v1 = (struct s_14513d430_32 *)a2->f0x100_64;
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   0);
        }
        v23 = *(uint32_u *)((void *)v1 + 24);
        if (v23 == 0x1ffff) {
            return __regs(  (uint64_t)v1,   0);
        }
        v1 = *(ptr_u *)&g_149e8e208;
        v24 = *(uint32_u *)(*(uint64_u *)((void *)v1 + 40) + ((uint64_t)(v23 & 0x1ffff) << 2));
        if ((~v24 & *(uint32_u *)((void *)v1 + 48)) != 0 || (v24 & 0x7fe0000) != (v23 & 0xfffe0000) || a4 == NULL || *(uint64_u *)v1 == 0) {
            v4 = 0;
        } else {
            if (a4->f0x103_8 != 1) {
                v4 = 0;
                *(uint8_t *)v5 = 1;
                return __regs(  (uint64_t)v1,   v4);
            }
            v4 = 0x3f800000;
            *(uint8_t *)v5 = 1;
        }
        break;
    case 3:
        if (v6 == NULL) {
            v4 = 0;
        } else {
            *(uint32_u *)local_1b8 = 0;
            local_19c = 0;
            v1 = (struct s_14513d430_32 *)sub_1402ba4e0(v6, local_1b8, &local_19c);
            v25 = as_f32(local_19c);
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 != 0.0f), (uint128_t)as_u32(*(float_u *)local_1b8 / v25), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint8_t *)v5 = 1;
        }
        break;
    case 4:
        if (v6 == NULL) {
            v1 = (struct s_14513d430_32 *)a2->f0x100_64;
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v26 = *(uint32_u *)((void *)v1 + 24);
            if (v26 == 0x1ffff) {
                v4 = 0;
                break;
            }
            v27 = *(ptr_u *)&g_149e8e208;
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0 || (v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v28;
                break;
            }
            v30 = (void *)v27->f0x0_64;
            if (v30 == NULL) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v28;
                break;
            }
            v1 = (struct s_14513d430_32 *)(uint64_t)(v28 * v27->f0x8_32);
            v31 = v30 + (uint64_t)v1;
            v32 = *(uint64_u *)(v31 + 4);
            v33 = *(uint32_u *)v31;
            v34 = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
        } else {
            local_178 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_178, local_1b8);
            v34 = *(uint128_t *)local_1b8;
        }
        v35 = *(uint128_u *)&g_14aa31cc8;
        goto L_b63;
    case 5:
        if (v6 == NULL) {
            v1 = (struct s_14513d430_32 *)a2->f0x100_64;
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v36 = *(uint32_u *)((void *)v1 + 24);
            if (v36 == 0x1ffff) {
                v4 = 0;
                break;
            }
            v37 = *(ptr_u *)&g_149e8e208;
            v38 = v36 & 0x1ffff;
            v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
            if ((~v39 & v37->f0x30_32) != 0 || (v39 & 0x7fe0000) != (v36 & 0xfffe0000)) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v38;
                break;
            }
            v40 = (void *)v37->f0x0_64;
            if (v40 == NULL) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v38;
                break;
            }
            v1 = (struct s_14513d430_32 *)(uint64_t)(v38 * v37->f0x8_32);
            v41 = v40 + (uint64_t)v1;
            v42 = *(uint64_u *)(v41 + 4);
            v43 = *(uint32_u *)v41;
            v34 = v_shuffle32x4(v_shuffle32x4(insert128(v43, v42, 64, 64), (uint128_t)v42, 0, 2, 5, 7), v43, 0, 1, 2, 4);
        } else {
            local_168 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_168, local_1b8);
            v34 = *(uint128_t *)local_1b8;
        }
        v35 = *(uint128_u *)&g_14aa31ccc;
        goto L_b63;
    case 6:
        if (v6 == NULL) {
            v1 = (struct s_14513d430_32 *)a2->f0x100_64;
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v44 = *(uint32_u *)((void *)v1 + 24);
            if (v44 == 0x1ffff) {
                v4 = 0;
                break;
            }
            v45 = *(ptr_u *)&g_149e8e208;
            v46 = v44 & 0x1ffff;
            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
            if ((~v47 & v45->f0x30_32) != 0 || (v47 & 0x7fe0000) != (v44 & 0xfffe0000)) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v46;
                break;
            }
            v48 = (void *)v45->f0x0_64;
            if (v48 == NULL) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v46;
                break;
            }
            v1 = (struct s_14513d430_32 *)(uint64_t)(v46 * v45->f0x8_32);
            v49 = v48 + (uint64_t)v1;
            v50 = *(uint64_u *)(v49 + 4);
            v51 = *(uint32_u *)v49;
            v34 = v_shuffle32x4(v_shuffle32x4(insert128(v51, v50, 64, 64), (uint128_t)v50, 0, 2, 5, 7), v51, 0, 1, 2, 4);
        } else {
            local_158 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_158, local_1b8);
            v34 = *(uint128_t *)local_1b8;
        }
        v35 = *(uint128_t *)&g_14aa31cd0;
        goto L_b63;
    case 7:
        if (v6 == NULL) {
            v1 = (struct s_14513d430_32 *)a2->f0x100_64;
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v52 = *(uint32_u *)((void *)v1 + 24);
            if (v52 == 0x1ffff) {
                v4 = 0;
                break;
            }
            v53 = *(ptr_u *)&g_149e8e208;
            v54 = v52 & 0x1ffff;
            v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
            if ((~v55 & v53->f0x30_32) != 0 || (v55 & 0x7fe0000) != (v52 & 0xfffe0000)) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v54;
                break;
            }
            v56 = (void *)v53->f0x0_64;
            if (v56 == NULL) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v54;
                break;
            }
            v1 = (struct s_14513d430_32 *)(uint64_t)(v54 * v53->f0x8_32);
            v57 = v56 + (uint64_t)v1;
            v58 = *(uint64_u *)(v57 + 4);
            v59 = *(uint32_u *)v57;
            v60 = v_shuffle32x4(v_shuffle32x4(insert128(v59, v58, 64, 64), (uint128_t)v58, 0, 2, 5, 7), v59, 0, 1, 2, 4);
        } else {
            local_148 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_148, local_1b8);
            v60 = *(uint128_t *)local_1b8;
        }
        v61 = *(uint32_u *)&g_14aa31cc8;
        v62 = v_shuffle32x4(v60, v60, 1, 1, 3, 3);
        v63 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v64 = as_f32((uint32_t)v60) * *(float_u *)&g_14aa31cc8;
        v65 = v_fmul32x4(v62, v63);
        goto L_b53;
    case 8:
        if (v6 == NULL) {
            v1 = (struct s_14513d430_32 *)a2->f0x100_64;
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v66 = *(uint32_u *)((void *)v1 + 24);
            if (v66 == 0x1ffff) {
                v4 = 0;
                break;
            }
            v67 = *(ptr_u *)&g_149e8e208;
            v68 = v66 & 0x1ffff;
            v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
            if ((~v69 & v67->f0x30_32) != 0 || (v69 & 0x7fe0000) != (v66 & 0xfffe0000)) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v68;
                break;
            }
            v70 = (void *)v67->f0x0_64;
            if (v70 == NULL) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v68;
                break;
            }
            v1 = (struct s_14513d430_32 *)(uint64_t)(v68 * v67->f0x8_32);
            v71 = v70 + (uint64_t)v1;
            v72 = *(uint64_u *)(v71 + 4);
            v73 = *(uint32_u *)v71;
            v74 = v_shuffle32x4(v_shuffle32x4(insert128(v73, v72, 64, 64), (uint128_t)v72, 0, 2, 5, 7), v73, 0, 1, 2, 4);
        } else {
            local_138 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_138, local_1b8);
            v74 = *(uint128_t *)local_1b8;
        }
        v75 = *(uint32_u *)&g_14aa31ccc;
        v76 = v_shuffle32x4(v74, v74, 1, 1, 3, 3);
        v77 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v64 = as_f32((uint32_t)v74) * *(float_u *)&g_14aa31ccc;
        v65 = v_fmul32x4(v76, v77);
        goto L_b53;
    case 9:
        if (v6 == NULL) {
            v1 = (struct s_14513d430_32 *)a2->f0x100_64;
            if (v1 == NULL) {
                v4 = 0;
                break;
            }
            v78 = *(uint32_u *)((void *)v1 + 24);
            if (v78 == 0x1ffff) {
                v4 = 0;
                break;
            }
            v79 = *(ptr_u *)&g_149e8e208;
            v80 = v78 & 0x1ffff;
            v81 = *(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2));
            if ((~v81 & v79->f0x30_32) != 0 || (v81 & 0x7fe0000) != (v78 & 0xfffe0000)) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v80;
                break;
            }
            v82 = (void *)v79->f0x0_64;
            if (v82 == NULL) {
                v4 = 0;
                v1 = (struct s_14513d430_32 *)(uint64_t)v80;
                break;
            }
            v1 = (struct s_14513d430_32 *)(uint64_t)(v80 * v79->f0x8_32);
            v83 = v82 + (uint64_t)v1;
            v84 = *(uint64_u *)(v83 + 4);
            v85 = *(uint32_u *)v83;
            v86 = v_shuffle32x4(v_shuffle32x4(insert128(v85, v84, 64, 64), (uint128_t)v84, 0, 2, 5, 7), v85, 0, 1, 2, 4);
        } else {
            local_128 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_128, local_1b8);
            v86 = *(uint128_t *)local_1b8;
        }
        v87 = *(uint32_u *)&g_14aa31cd0;
        v88 = v_shuffle32x4(v86, v86, 1, 1, 3, 3);
        v89 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
        v64 = as_f32((uint32_t)v86) * *(float_u *)&g_14aa31cd0;
        v65 = v_fmul32x4(v88, v89);
        goto L_b53;
    case 10:
        if (a4 == NULL) {
            v4 = 0;
        } else {
            v4 = a4->f0xdc_32;
            *(uint8_t *)v5 = 1;
        }
        break;
    case 11:
        if (a4 == NULL) {
            v4 = 0;
        } else {
            sub_144e523e0(local_1b8, a4->f0xf4_32);
            v90 = *(uint64_u *)local_1b8;
            v91 = ((uint32_t)(v90 >> 32) + (uint32_t)v90 * 0x5cfaa7) & 0x7fffff;
            v4 = insert128(v2, as_u32((float)v91 * 1.1920929e-7f), 0, 32);
            v1 = (struct s_14513d430_32 *)(uint64_t)(uint32_t)v91;
            *(uint8_t *)v5 = 1;
        }
        break;
    case 12:
        if (a4 != NULL) {
            v92 = *(uint32_u *)&g_14aa31cc8;
            v1 = (struct s_14513d430_32 *)a4->f0x68_64;
            v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
            v94 = (uint64_t)local_118;
            v95 = (uint64_t)local_108;
            goto L_b45;
        }
        v4 = 0;
        break;
    case 13:
        if (a4 != NULL) {
            v96 = *(uint32_u *)&g_14aa31ccc;
            v1 = (struct s_14513d430_32 *)a4->f0x68_64;
            v93 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
            v94 = (uint64_t)local_f8;
            v95 = (uint64_t)local_e8;
            goto L_b45;
        }
        v4 = 0;
        break;
    case 14:
        if (a4 != NULL) {
            v97 = *(uint32_u *)&g_14aa31cd0;
            v1 = (struct s_14513d430_32 *)a4->f0x68_64;
            v93 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v94 = (uint64_t)local_d8;
            v95 = (uint64_t)local_c8;
            goto L_b45;
        }
        v4 = 0;
        break;
    case 15:
        if (a4 != NULL) {
            v1 = (struct s_14513d430_32 *)a4->f0x68_64;
            v98 = *(float_u *)&g_14aa31cc8;
            goto L_b52;
        }
        v4 = 0;
        break;
    case 16:
        if (a4 != NULL) {
            v1 = (struct s_14513d430_32 *)a4->f0x68_64;
            v98 = *(float_u *)&g_14aa31ccc;
            goto L_b52;
        }
        v4 = 0;
        break;
    case 17:
        if (a4 != NULL) {
            v1 = (struct s_14513d430_32 *)a4->f0x68_64;
            v98 = *(float_u *)&g_14aa31cd0;
            goto L_b52;
        }
        v4 = 0;
        break;
    case 18:
        if (v6 == NULL || v6->f0x30_8 != 4) {
            v4 = 0;
        } else {
            if ((v6->f0xb0_8 & 2) != 0 || (v6->f0x34_8 & 1) == 0) {
                v4 = 0x3f800000;
                *(uint8_t *)v5 = 1;
                return __regs(  (uint64_t)v1,   v4);
            }
            v4 = 0;
            *(uint8_t *)v5 = 1;
        }
        break;
    case 19:
        if (v6 == NULL) {
            v4 = 0;
        } else {
            if (v6->f0x30_8 == 4) {
                ((float (*)(FD_ANYARGS))sub_14004bd60)(v6->f0xbc_32,   &v4,   &v1);
                *(uint8_t *)v5 = 1;
                return __regs(  (uint64_t)v1,   v4);
            }
            v4 = 0;
            v1 = (struct s_14513d430_32 *)v6;
        }
        break;
    case 20:
        if (v6 == NULL) {
            v4 = 0;
        } else {
            v1 = (struct s_14513d430_32 *)sub_145186450(v6->f0x9c_32);
            if (v1 == NULL) {
                v4 = 0;
                *(uint8_t *)v5 = 1;
                return __regs(  (uint64_t)v1,   v4);
            }
            ((float (*)(FD_ANYARGS))sub_1402ba4c0)(*(uint64_u *)((void *)v1 + 456),   &v4);
            *(uint8_t *)v5 = 1;
        }
        break;
    case 21:
        if (v6 == NULL) {
            v4 = 0;
        } else {
            v1 = (struct s_14513d430_32 *)sub_144e258f0(v6);
            if (v1 == NULL) {
                v4 = 0;
                *(uint8_t *)v5 = 1;
                return __regs(  (uint64_t)v1,   v4);
            }
            v99 = (uint8_t)sub_144e34620(*(uint64_u *)((void *)v1 + 368));
            v4 = insert128(v2, as_u32((float)(int32_t)(uint32_t)v99), 0, 32);
            v1 = (struct s_14513d430_32 *)(uint64_t)v99;
            *(uint8_t *)v5 = 1;
        }
        break;
    default:
        __unreachable();
    }
    return __regs(  (uint64_t)v1,   v4);
L_b45:
    v100 = *(ptr_u *)v1;
    v101 = *(uint64_u *)((void *)v1 + 24);
    v102 = *(uint32_u *)((void *)v1 + 20);
    v103 = v100->f0x8_64;
    v104 = v100->f0x4_32;
    *(uint128_t *)v94 = v93;
    v105 = v_shuffle32x4(v102, v101, 0, 0, 4, 5);
    v106 = v_shuffle32x4(v104, v103, 0, 0, 4, 5);
    *(uint128_t *)v95 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 7, 5), v_shuffle32x4(v105, v105, 0, 2, 7, 5));
    sub_14486a1b0(local_1b8, v95, v94);
    v4 = *(uint32_u *)local_1b8;
    *(uint8_t *)v5 = 1;
    return __regs(  (uint64_t)v1,   v4);
L_b63:
    v107 = as_f32((uint32_t)v35) * as_f32((uint32_t)v34);
    v108 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 3, 3), v35));
    v109 = (uint128_t)as_u32(v107 * 0.62f);
    v110 = (uint128_t)as_u32(v108 * 0.35f);
    v111 = v_shuffle32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v109, v109, 0, 0, 0, 0), 0, 4, 1, 5);
    v112 = v_fround_rne32x4(v_fmul32x4(v111, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v113 = v_fmuladd32x4(v112, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v111);
    v114 = v_fmul32x4(v113, v113);
    v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v116 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v112) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v115, v113), v_fmuladd32x4(v_fneg32x4(v113), v115, u128(0x8000000080000000, 0x8000000080000000)));
    v117 = v_fmul32x4(v116, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v118 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v116), 1.65f, v107));
    v119 = v_shuffle32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v117, v117, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v108), (uint128_t)as_u32(v108), 0, 0, 0, 0)), 0, 4, 1, 5);
    v120 = v_fround_rne32x4(v_fmul32x4(v119, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v121 = v_fmuladd32x4(v120, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v119);
    v122 = v_fmul32x4(v121, v121);
    v123 = v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v124 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v120) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v123, v121), v_fmuladd32x4(v_fneg32x4(v121), v123, u128(0x8000000080000000, 0x8000000080000000)));
    v125 = (uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v127 = (v126 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v128 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v126, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v127, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v126, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v129 = v_ftosi_rne32x4(v_fadd32x4(v128, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v130 = as_f32((uint32_t)v128) - as_f32((uint32_t)v_sitof32x4(v129));
    v4 = insert128(0x3c5dbe69, as_u32(f32_fma(v130, f32_fma(v130, f32_fma(v130, f32_fma(v130, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v129, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 32);
    *(uint8_t *)v5 = 1;
    return __regs(  (uint64_t)v1,   v4);
L_b52:
    v131 = *(ptr_u *)v1;
    v132 = (uint128_t)as_u32((v131->f0x8_f32 + *(float_u *)((void *)v1 + 24)) * v98);
    v64 = (v131->f0x4_f32 + *(float_u *)((void *)v1 + 20)) * v98;
    v65 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
L_b53:
    v133 = v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0);
    v134 = v_shuffle32x4(v133, v65, 0, 4, 1, 5);
    v135 = v_fround_rne32x4(v_fmul32x4(v134, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v136 = v_fmuladd32x4(v135, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v134);
    v137 = v_fmul32x4(v136, v136);
    v138 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v139 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v135) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v138, v136), v_fmuladd32x4(v_fneg32x4(v136), v138, u128(0x8000000080000000, 0x8000000080000000)));
    v140 = (uint128_t)as_u32(as_f32((uint32_t)v133) * 0.5f);
    v141 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v65), as_f32((uint32_t)v139) * 0.35f));
    v142 = v_fmul32x4(v139, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v143 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v142, v142, 1, 1, 3, 3), v_shuffle32x4(v140, v140, 0, 0, 0, 0)), v_shuffle32x4(v141, v141, 0, 0, 0, 0), 0, 4, 1, 5));
    v144 = (uint32_t)v143;
    v145 = v_fmuladd32x4(v_shuffle32x4(v143, v143, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v144, v144, 0, 0, 0, 0));
    v146 = v_fround_rne32x4(v_fmul32x4(v145, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v147 = v_fmuladd32x4(v146, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v145);
    v148 = v_fmul32x4(v147, v147);
    v149 = v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v150 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v146) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v147, v149), v_fmuladd32x4(v_fneg32x4(v147), v149, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = insert128(v150, as_u32(as_f32((uint32_t)v150) - as_f32((uint32_t)v_fround_rdn32x4(v150))), 0, 32);
    *(uint8_t *)v5 = 1;
    return __regs(  (uint64_t)v1,   v4);
}

int32_t sub_14513e260(int32_t a1)
{
    if (a1 <= 652009438) {
        if (a1 < 47703505) {
            if (a1 >= -857724088) {
                if (a1 == -589384359) {
                    return 22;
                }
                if (a1 == -857724088) {
                    return 12;
                }
                if (a1 != -428588209) {
                    return 0;
                }
                return 18;
            }
            if (a1 < -1319127893) {
                if (a1 > -1666606188) {
                    if (a1 == -1666606187) {
                        return 16;
                    }
                    if (a1 != -1336571291) {
                        return 0;
                    }
                } else {
                    if (a1 == -2138418753) {
                        return 17;
                    }
                    if (a1 != -2041315724) {
                        return 0;
                    }
                }
                return 15;
            }
            if (a1 == -963689738) {
                return 4;
            }
            if (a1 == -1319127893) {
                return 13;
            }
            if (a1 != -1123373048) {
                return 0;
            }
            return 16;
        }
        if (a1 == 332714331) {
            return 3;
        }
        if (a1 != 47703505) {
            if (a1 == 91412197) {
                return 14;
            }
            return 0;
        }
        return 13;
    }
    if (a1 >= 1699478885) {
        if (a1 == 1699478885) {
            return 1;
        }
        if (a1 == 2141460596) {
            return 19;
        }
        if (a1 != 2038047148) {
            return 0;
        }
        return 21;
    }
    if (a1 < 1313894451) {
        if (a1 == 652009439) {
            return 17;
        }
        if (a1 == 836848443) {
            return 14;
        }
        if (a1 != 912847095) {
            return 0;
        }
        return 2;
    }
    if (a1 == 1313894451) {
        return 11;
    }
    if (a1 == 1662684954) {
        return 20;
    }
    if (a1 != 1679733410) {
        return 0;
    }
    return 18;
}
