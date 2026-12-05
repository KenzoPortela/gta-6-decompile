#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb70a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080ae0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14010fb50.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14140f380.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144f98320.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb8060.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1452a3bb0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453a9440.h"

int8_t sub_144fb70a0(struct s_144fb70a0_0 *a1, struct s_144fb76e0_1 *a2)
{
    struct s_14048ab40_0 *r15;
    int32_t v1, v3;
    struct s_144fb70a0_32 *v2;
    uint64_t v4, v19, v20, v21, v40, v41, v42;
    uint8_t v5, v6, v13, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v45;
    void *v7, *v8, *v14, *v23, *v24, *v35, *v44;
    uint32_t v9, v11, v12, v16, v17, v18, v37, v38, v39;
    bool v10, v22, v43;
    struct s_144fb70a0_33 *v15;
    struct s_144fb70a0_34 *v36;

    v1 = a1->f0x18c4_32;
    if (v1 < 0) {
        v2 = NULL;
        v3 = 0xffffffff;
    } else {
        v2 = (struct s_144fb70a0_32 *)sub_1452a3bb0(a1, (uint32_t)v1);
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v3 = v2->f0x240_32;
        }
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)a1 + 64 + v4 * 608;
        v8 = v7 + 416;
        v9 = *(uint32_u *)v8;
        v10 = v2 == v7;
        v11 = ((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)v10;
        if (v9 != 0) {
            v12 = *(uint32_u *)(v7 + 424);
            if (v12 != -1) {
                if ((uint8_t)sub_144db7770(v12 + v9 + *(uint32_u *)(v7 + 420)) != 0) goto L_b5;
            }
            if ((uint8_t)sub_144fb7da0(v7, a2) != 0) {
                sub_14010fb50(v7);
            }
            if ((uint8_t)sub_144fb7900(v7, a2) == 0) {
                *(uint32_u *)v8 = 0;
                if (a1->f0x19d5_8 == 255) {
                    a1->f0x19d5_8 = v4;
                }
                v13 = a1->f0x19d6_8;
                a1->f0x19d6_8 = (v13 & 0xfd) | (uint8_t)(v2 != v7 ? (uint32_t)(v13 & 2) : 2);
                v14 = v7 + 392;
                r15 = *(ptr_u *)v14;
                if (r15 != NULL) {
                    sub_14048aae0(r15);
                    v15 = *(ptr_u *)&g_14a02df88;
                    v16 = ((uint64_t)r15 - v15->f0x0_64) / v15->f0x8_32;
                    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                    v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                    v19 = v15->f0x20_64;
                    v15->f0x10_32 = v15->f0x10_32 - 1;
                    v20 = v18 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v18 & 0xfffe0000);
                        v21 = v15->f0x20_64;
                        v22 = v19 == v21;
                        v15->f0x20_64 = v22 ? ((v19 & 0xffffffff00000000) + 0x100000000) | v20 : v21;
                        if (v19 != v21) {
                            v19 = v22 ? v19 : v21;
                        } else {
                            break;
                        }
                    }
                    if (v15->f0x18_64 != 0) {
                        sub_140189080(v15, r15);
                    }
                }
                *(uint64_u *)v14 = 0;
                v23 = v7 + 405;
                *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfd;
                goto continue_b8;
            }
            v24 = v7 + 598;
            v25 = *(uint8_t *)(v7 + 596);
            v26 = *(uint8_t *)v24 & 0x50;
            if ((uint8_t)sub_144fb7590(v7, a1) != (uint8_t)(v26 != 0)) {
                if (v26 == 0) {
                    v27 = v11;
                } else {
                    v27 = *(int32_u *)(v7 + 576) > v3;
                }
                v28 = a1->f0x19d6_8;
                a1->f0x19d6_8 = (v28 & 0xfd) | (uint8_t)(v27 != 0 ? 2 : (uint32_t)(v28 & 2));
            }
            if (*(uint32_u *)(v7 + 580) == 1) {
                sub_14010fb80(a1->f0x8_64, v7);
            }
            v29 = *(uint8_t *)v24;
            if ((uint8_t)sub_144fb7750(*(uint8_t *)(v7 + 597), v29) != 0) {
                if ((uint8_t)sub_144fb76e0(v7, a2) != 0) {
                    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xbf;
                    r15 = (struct s_14048ab40_0 *)(uint64_t)v11;
                    v5 = 1;
                    v6 = v6 | (v25 >> 4);
                    goto continue_b8;
                }
                v11 = ((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)(v7 + 576) > v3);
                v30 = a1->f0x19d6_8;
                a1->f0x19d6_8 = (v30 & 0xfd) | (uint8_t)((uint8_t)v11 != 0 ? 2 : (uint32_t)(v30 & 2));
            } else {
                v31 = v29 & 0x40;
                if ((uint8_t)sub_144fb76e0(v7, a2) == v31 >> 6) {
                    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xbf;
                    r15 = (struct s_14048ab40_0 *)(uint64_t)v11;
                    v5 = 1;
                    v6 = v6 | (v25 >> 4);
                    goto continue_b8;
                }
                if (v31 != 0) {
                    r15 = (struct s_14048ab40_0 *)(((uint64_t)r15 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)(v7 + 576) > v3));
                    v32 = a1->f0x19d6_8;
                    a1->f0x19d6_8 = (v32 & 0xfd) | (uint8_t)((uint8_t)(uint64_t)r15 != 0 ? 2 : (uint32_t)(v32 & 2));
                    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xbf;
                    v5 = 1;
                    v6 = v6 | (v25 >> 4);
                    goto continue_b8;
                }
                v33 = a1->f0x19d6_8;
                a1->f0x19d6_8 = (v33 & 0xfd) | (uint8_t)((uint8_t)v11 != 0 ? 2 : (uint32_t)(v33 & 2));
            }
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xbf;
            r15 = (struct s_14048ab40_0 *)(uint64_t)v11;
            v5 = 1;
            v6 = v6 | (v25 >> 4);
            goto continue_b8;
        }
    L_b5:
        *(uint32_u *)v8 = 0;
        if (a1->f0x19d5_8 == 255) {
            a1->f0x19d5_8 = v4;
        }
        v34 = a1->f0x19d6_8;
        a1->f0x19d6_8 = (v34 & 0xfd) | (uint8_t)(v10 ? 2 : (uint32_t)(v34 & 2));
        v35 = v7 + 392;
        r15 = *(ptr_u *)v35;
        if (r15 != NULL) {
            sub_14048aae0(r15);
            v36 = *(ptr_u *)&g_14a02df88;
            v37 = ((uint64_t)r15 - v36->f0x0_64) / v36->f0x8_32;
            v38 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
            v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
            v40 = v36->f0x20_64;
            v36->f0x10_32 = v36->f0x10_32 - 1;
            v41 = v39 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v36->f0x28_64 + (v41 << 2)) = ((uint32_t)v40 & 0x1ffff) | (v39 & 0xfffe0000);
                v42 = v36->f0x20_64;
                v43 = v40 == v42;
                v36->f0x20_64 = v43 ? ((v40 & 0xffffffff00000000) + 0x100000000) | v41 : v42;
                if (v40 != v42) {
                    v40 = v43 ? v40 : v42;
                } else {
                    break;
                }
            }
            if (v36->f0x18_64 != 0) {
                sub_140189080(v36, r15);
            }
        }
        *(uint64_u *)v35 = 0;
        v44 = v7 + 405;
        *(uint8_t *)v44 = *(uint8_t *)v44 & 0xfd;
    continue_b8:
        v4 = v4 + 1;
    } while (v4 != 10);
    v45 = a1->f0x19d7_8 & 0xfc;
    a1->f0x19d7_8 = (v6 & 1) | ((v5 << 1) & 2) | v45;
    return v45;
}

int32_t sub_144fb7590(struct s_144fb7590_0 *a1, struct s_144fb75c0_0 *a2)
{
    uint64_t v1;

    v1 = sub_144fb75c0(a2, a1);
    a1->f0x256_8 = (a1->f0x256_8 & 0xef) | ((uint8_t)v1 << 4);
    return v1;
}

int32_t sub_144fb75c0(struct s_144fb75c0_0 *a1, struct s_144fb75c0_1 *a2)
{
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint8_t v2;
    int32_t v3, v4;
    uint64_t v5;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((int8_t)a1->f0x19d6_8 < 0) {
        return v1;
    }
    v2 = a1->f0x19d4_8;
    if (v2 == 7) {
        return v1;
    }
    v3 = a1->f0x1864_32;
    if (v3 != -1 && (int32_t)a2->f0x240_32 < v3) {
        return v1;
    }
    if ((uint8_t)sub_144fb7680(a1->f0x8_64, v2) != 0) {
        v4 = a2->f0x24c_32;
        if (v4 >= 0 && (uint32_t)v4 == a1->f0x1800_32) {
            return v1;
        }
    }
    v5 = sub_144fb7650((uint32_t)((rdi & 0xffffffffffffff00) | v2), a2->f0x13c_32, a2->f0x194_8);
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
}

int8_t sub_144fb7650(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (((uint8_t)((a2 >> 10) & 1) & a3) == 1) {
        v1 = sub_1404e3730(a1);
    } else {
        v1 = sub_144fc30b0(a1);
    }
    return (uint8_t)v1 ^ 1;
}

uint64_t sub_144fb7680(uint64_t a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_144fb7680_32 *v2;
    bool v3;
    uint8_t v4;

    if ((a2 & 1) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_144fb7680_32 *)sub_144fa1860(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        v3 = v2 == NULL;
        if (v3) {
            v4 = __clobbered_rcx;
        } else {
            if (v2->f0x1550_32 != 0) {
                v4 = __clobbered_rcx;
            } else {
                v4 = 1;
                if (v2->f0x1554_32 == 0) {
                    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (v3 | v4);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
            if (v2->f0x1558_32 != 0) {
                v4 = 1;
            } else {
                v4 = v2->f0x155c_32 != 0;
            }
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (v3 | v4);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_144fb76e0(struct s_144fb76e0_0 *a1, struct s_144fb76e0_1 *a2)
{
    uint128_t local_28;

    sub_144fb7830(a1);
    sub_144fb7870(a1, a2);
    local_28 = *(uint128_t *)((void *)a2 + 112);
    sub_144fb7fa0(a1, &local_28);
    sub_144fb7e10(a1);
    sub_144fb7770(a1, a2->f0x9c_32);
    sub_144fb77d0(a1, a2->f0x9c_32);
    return sub_144fb7750(a1->f0x255_8, a1->f0x256_8);
}

int8_t sub_144fb7750(uint8_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = 1;
    if ((a1 & 0xcc) == 4) {
        if ((a2 & 4) != 0) {
            v1 = (a2 & 8) == 0;
        }
    }
    return v1;
}

int8_t sub_144fb7770(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    if (*(uint8_t *)(a1 + 476) != 0) {
        v1 = 4;
    } else {
        v2 = sub_144fb77b0(a2);
        v1 = ((uint8_t)v2 ^ 1) << 2;
    }
    v3 = a1 + 598;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfb) | v1;
    return v1;
}

int8_t sub_144fb77b0(uint32_t a1)
{
    struct s_144fb77b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144fb77b0_32 *)sub_144f98910(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32 == 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144fb77d0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    if (*(uint8_t *)(a1 + 477) != 0) {
        v1 = 8;
    } else {
        v2 = sub_144fb7810(a2);
        v1 = ((uint8_t)v2 ^ 1) << 3;
    }
    v3 = a1 + 598;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xf7) | v1;
    return v1;
}

int8_t sub_144fb7810(uint32_t a1)
{
    struct s_144fb7810_32 *v1;
    uint8_t v2;

    v1 = (struct s_144fb7810_32 *)sub_144f98910(a1);
    if (v1 != NULL) {
        v2 = v1->f0x14_32 == 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144fb7830(struct s_144fb7830_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    v1 = a1->f0x1a0_32;
    v2 = 4;
    if (v1 != 0) {
        v3 = v1 + a1->f0x1a4_32;
        if (v3 != 0) {
            v4 = sub_144f982f0(v3);
            v2 = ((uint8_t)v4 ^ 1) << 2;
        }
    }
    a1->f0x255_8 = (a1->f0x255_8 & 0xfb) | v2;
    return;
}

void sub_144fb7870(struct s_144fb7870_0 *a1, struct s_144fb8060_0 *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3, v4;
    uint8_t local_48[16];

    v1 = sub_145311e80(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 8;
    } else {
        v3 = a1->f0x1b8_32;
        v4 = a1->f0x1c0_32;
        sub_144fa06a0(a1, local_48);
        v5 = sub_144fb7ac0(a2, local_48, v3, v4);
        v2 = ((uint8_t)v5 ^ 1) << 3;
    }
    a1->f0x255_8 = (a1->f0x255_8 & 0xf7) | v2;
    return;
}

int32_t sub_144fb7900(struct s_144fb7900_0 *a1, struct s_144fb8060_0 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x1a0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1a8_32;
    if (v2 != -1) {
        if ((uint8_t)sub_144db7770(v2 + v1 + a1->f0x1a4_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144fb79a0(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fb7a30(a1, a2) != 0) {
        v3 = (void *)a2 + 112;
        local_28 = *(uint128_t *)v3;
        if ((uint8_t)sub_144fb7ed0(a1, &local_28) != 0) {
            if ((uint8_t)sub_144fb7ce0(a1) != 0) {
                local_38 = *(uint128_t *)v3;
                v4 = sub_144fb7c30(a1, &local_38);
                return v4;
            }
        }
    }
    return 0;
}

uint64_t sub_144fb79a0(struct s_144fb79a0_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    struct s_144fb79a0_32 *v2;
    struct s_144fb79a0_33 *v4;

    v1 = a1->f0x244_32;
    if (v1 == 0) {
        return sub_145311e80(a1);
    }
    if (v1 != 1) {
        return 0;
    }
    if ((a1->f0x195_8 & 2) == 0) {
        return sub_145311e80(a1);
    }
    v2 = (struct s_144fb79a0_32 *)a1->f0x188_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xc_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_149e407e0;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((v3 ^ v5) <= 0x1ffff) {
            v6 = v4->f0x30_32;
            if ((v5 & v6) == v6) {
                if (v4->f0x0_64 != 0) {
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if ((v2->f0x18_8 & 1) == 0 || v2->f0x10_32 == 0x1ffff) {
        return 0;
    }
    return v2->f0x14_32 != 0x1ffff;
}

int8_t sub_144fb7a30(struct s_144fb7a30_0 *a1, struct s_144fb8060_0 *a2)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_48[16];

    if ((uint8_t)sub_145311e80(a1) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x1b4_32;
        v3 = a1->f0x1bc_32;
        sub_144fa06a0(a1, local_48);
        v4 = sub_144fb7ac0(a2, local_48, v2, v3);
        v1 = (uint8_t)v4 << 1;
    }
    a1->f0x255_8 = (a1->f0x255_8 & 0xfd) | v1;
    return v1 != 0;
}

int32_t sub_144fb7ac0(struct s_144fb8060_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    if ((uint8_t)sub_144fb7b80(a1, &local_38, a3) == 0) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)a2;
        v1 = sub_144fb7b20(a1, &local_48, a4);
    }
    return v1;
}

int8_t sub_144fb7b20(struct s_1453ab030_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    uint8_t v2;
    uint8_t local_29;
    uint128_t local_28;

    if (1.5707964f > a3) {
        local_29 = 0;
        local_28 = *(uint128_t *)a2;
        ((__regs_t (*)(FD_ANYARGS))sub_1453ab030)(a1, &local_28, &local_29,   &v1);
        v2 = (a3 >= as_f32((uint32_t)v1)) & local_29;
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_144fb7b80(struct s_144fb8060_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (!(3.1415927f > a3)) {
        return 1;
    }
    local_59 = 0;
    local_38 = *(uint128_t *)a2;
    if (0.0f > as_f32((uint32_t)sub_144fb8060(a1, &local_38, &local_59))) {
        local_48 = *(uint128_t *)a2;
        v1 = sub_144fb8060(a1, &local_48, &local_59);
        v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        local_58 = *(uint128_t *)a2;
        v2 = sub_144fb8060(a1, &local_58, &local_59);
    }
    return (a3 >= as_f32((uint32_t)v2)) & local_59;
}

int8_t sub_144fb7c30(struct s_144fb7c30_0 *a1, void *a2)
{
    uint64_t rax;
    float v1;
    uint128_t v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x250_32 != 0) {
        v1 = a1->f0x1d0_f32;
        if (v1 > 0.0f) {
            v2 = *(uint128_t *)((void *)a1 + 496);
            local_58 = *(uint128_t *)a2;
            sub_144dc3790(&local_58, &local_48);
            v3 = v_fsub32x4(local_48, v2);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = ((uint64_t)&local_58 & 0xffffffffffffff00) | (uint8_t)(v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
            a1->f0x256_8 = (a1->f0x256_8 & 0xfd) | (uint8_t)(v6 << 1);
            return v6;
        }
    }
    a1->f0x256_8 = a1->f0x256_8 | 2;
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_144fb7ce0(struct s_144fb7ce0_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint128_t v4, v5, v6, v7;
    uint128_t local_38;

    if (a1->f0x250_32 == 0) {
        v1 = a1->f0x256_8 | 1;
        a1->f0x256_8 = v1;
        return v1 & 1;
    }
    if (!(a1->f0x1cc_f32 > 0.0f)) {
        v1 = a1->f0x256_8 | 1;
        a1->f0x256_8 = v1;
        return v1 & 1;
    }
    v2 = sub_145311e80(a1);
    if ((uint8_t)v2 == 0) {
        v3 = a1->f0x256_8 & 0xfe;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 480);
        sub_144fa06a0(a1, &local_38);
        v5 = v_fsub32x4(local_38, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v3 = (a1->f0x256_8 & 0xfe) | (a1->f0x1cc_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    }
    a1->f0x256_8 = v3;
    return v3 & 1;
}

int8_t sub_144fb7da0(struct s_144fb7da0_0 *a1, struct s_144fb8060_0 *a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_38[16];

    v1 = sub_145311e80(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 16;
    } else {
        v3 = a1->f0x1ac_32;
        sub_144fa06a0(a1, local_38);
        v4 = sub_144fb7b80(a2, local_38, v3);
        v2 = ((uint8_t)v4 ^ 1) << 4;
    }
    a1->f0x255_8 = (a1->f0x255_8 & 0xef) | v2;
    return v2 != 0;
}

void sub_144fb7e10(struct s_144fb7e10_0 *a1)
{
    struct s_144fb7e10_32 *v1;
    struct s_144fb7e10_33 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5;

    if (a1->f0x244_32 == 1) {
        if ((a1->f0x195_8 & 2) == 0) {
            a1->f0x255_8 = a1->f0x255_8 | 0x80;
            return;
        }
        v1 = (struct s_144fb7e10_32 *)a1->f0x188_64;
        if (v1 == NULL) {
            a1->f0x255_8 = a1->f0x255_8 | 0x80;
            return;
        }
        v2 = (struct s_144fb7e10_33 *)sub_144ed0b20(v1->f0xc_32);
        if (v2 == NULL) {
            a1->f0x255_8 = a1->f0x255_8 | 0x80;
            return;
        }
        if (v2->f0x204_8 == 1) {
            a1->f0x255_8 = a1->f0x255_8 & 0x7f;
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v2 + 16))) & 7) != 0) {
            v3 = v2->f0x54_32;
            if (v3 != 0) {
                v4 = a1->f0x1d8_32;
                v5 = sub_144fd53c0();
                v6 = (uint32_t)sub_144dc06d0(v3, (uint32_t)v5);
                if (((v6 >= v4) | ((v4 == -1) | (v6 > 0x240c83ff))) == 0) {
                    a1->f0x255_8 = a1->f0x255_8 & 0x7f;
                    return;
                }
            }
        }
        a1->f0x255_8 = a1->f0x255_8 | 0x80;
    } else {
        a1->f0x255_8 = a1->f0x255_8 & 0x7f;
    }
    return;
}

int8_t sub_144fb7ed0(struct s_144fb7ed0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5;
    uint8_t v2, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x1c4_f32 > 0.0f) {
        v1 = *(uint128_t *)a2;
        if ((uint8_t)sub_145311e80(a1) == 0) {
            a1->f0x255_8 = a1->f0x255_8 & 0xdf;
            v2 = 0;
        } else {
            local_58 = v1;
            sub_144dc3790(&local_58, &local_38);
            sub_144fa06a0(a1, &local_48);
            v3 = v_fsub32x4(local_48, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = a1->f0x1c4_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            a1->f0x255_8 = (a1->f0x255_8 & 0xdf) | (v6 << 5);
            v2 = v6;
        }
    } else {
        a1->f0x255_8 = a1->f0x255_8 | 0x20;
        v2 = 1;
    }
    return v2;
}

void sub_144fb7fa0(struct s_144fb7fa0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x1c8_f32 > 0.0f) {
        v1 = *(uint128_t *)a2;
        if ((uint8_t)sub_145311e80(a1) == 0) {
            a1->f0x255_8 = a1->f0x255_8 | 0x40;
        } else {
            local_58 = v1;
            sub_144dc3790(&local_58, &local_38);
            sub_144fa06a0(a1, &local_48);
            v2 = v_fsub32x4(local_48, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            a1->f0x255_8 = (a1->f0x255_8 & 0xbf) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= a1->f0x1c8_f32) << 6);
        }
    } else {
        a1->f0x255_8 = a1->f0x255_8 & 0xbf;
    }
    return;
}
