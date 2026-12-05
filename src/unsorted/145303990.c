#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145303990.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000eac0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040480.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400efff0.h"
#include "unsorted/1400f0070.h"
#include "unsorted/14019a000.h"
#include "unsorted/14055ff80.h"
#include "unsorted/14055ffb0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406908f0.h"
#include "unsorted/141a68d00.h"
#include "unsorted/1448366d0.h"
#include "unsorted/144e702d0.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/145304830.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145303990(struct s_145303990_0 *a1, uint8_t a2)
{
    uint64_t v1, v6, v23, v30, v31, v37;
    struct s_145303990_33 *v2;
    void *v3, *v4, *v22, *v24, *v25, *v28, *v29, *v32, *v33;
    uint32_t v5, v7, v9, v12, v13, v20, v27, v34, v35, v38, v42, v43, v45;
    bool v8, v10, v15, v19, v36, v39, v41, v44, v47;
    int64_t v11, v14, v16, v17, v18, v40, v46;
    uint8_t v21, v26;
    uint64_t local_48;

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = (void *)sub_1400063f0();
        v2->f0x1438_64 = (uint64_t)v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(ptr_u *)v4;
    }
    if ((uint64_t)v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            v6 = v5;
            if ((v5 & 0x10000ff) == 0) {
                v7 = a1->f0x0_32;
                v8 = v5 == v7;
                a1->f0x0_32 = v8 ? v5 | 0x1000000 : v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = a1->f0x0_32;
                v10 = v5 == v9;
                a1->f0x0_32 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = a1->f0x10_64;
                v12 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v14 = a1->f0x10_64;
                        v15 = v11 == v14;
                        a1->f0x10_64 = v15 ? v11 + -4294967296 : v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = a1->f0x10_64;
                    v19 = v17 == v18;
                    a1->f0x10_64 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
                v5 = v6;
            }
        }
        a1->f0x20_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v3 = (void *)sub_1400063f0();
            *(ptr_u *)v4 = v3;
        } else {
            v3 = *(ptr_u *)v4;
        }
        a1->f0x18_64 = (uint64_t)v3;
    }
    v20 = a1->f0x74_32;
    if (v20 == 0) {
        v21 = a1->f0x20_8;
        a1->f0x20_8 = v21 - 1;
    } else {
        v22 = (void *)a1->f0x78_64;
        v23 = 0;
        for (;;) {
            v24 = v22 + v23;
            v25 = v24 + 10;
            if ((*(uint8_t *)v25 & a2) != 0) {
                v26 = *(uint8_t *)(v24 + 8);
                if (v26 <= 10) {
                    switch ((uint64_t)v26) {
                    case 0:
                        sub_140560040(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 1:
                        sub_1448371e0(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 2:
                        sub_144837340(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 3:
                        sub_1448374a0(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 4:
                        sub_144837600(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 5:
                        sub_145303ea0(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 6:
                        sub_144837760(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 7:
                        sub_1448378c0(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 8:
                        sub_1453040e0(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 9:
                        sub_144837a20(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    case 10:
                        sub_144837ba0(a1, *(uint64_u *)v24, *(uint8_t *)(v24 + 9), a2);
                        break;
                    default:
                        __unreachable();
                    }
                }
                *(uint8_t *)v25 = *(uint8_t *)v25 & ~a2;
            }
            v23 = v23 + 16;
            if ((uint64_t)v20 << 4 == v23) break;
        }
        v27 = a1->f0x74_32;
        v28 = (void *)a1->f0x78_64;
        v3 = (void *)((uint64_t)v27 << 4);
        if (v27 == 0) {
            v29 = v28;
        } else {
            v30 = 0;
            for (;;) {
                v29 = v28 + v30;
                if (*(uint8_t *)(v29 + 10) == 0) break;
                v30 = v30 + 16;
                if ((uint64_t)v3 == v30) {
                    v21 = a1->f0x20_8;
                    a1->f0x20_8 = v21 - 1;
                    goto L_b85;
                }
            }
            if ((uint64_t)v3 - 16 != v30) {
                v31 = v30 + 16;
                do {
                    v32 = v28 + v31;
                    if (*(uint8_t *)(v32 + 10) != 0) {
                        *(uint128_u *)v29 = *(uint128_u *)v32;
                        v29 = v29 + 16;
                    }
                    v31 = v31 + 16;
                } while ((uint64_t)v3 != v31);
            }
        }
        v33 = v28 + (uint64_t)v3;
        if (v29 == v33) {
            v21 = a1->f0x20_8;
            a1->f0x20_8 = v21 - 1;
        } else {
            v3 = (void *)memmove(v29, v33, ((uint64_t)a1->f0x74_32 << 4) + a1->f0x78_64 - (uint64_t)v33);
            a1->f0x74_32 = a1->f0x74_32 - (uint32_t)(((uint64_t)v33 - (uint64_t)v29) >> 4);
            v21 = a1->f0x20_8;
            a1->f0x20_8 = v21 - 1;
        }
    }
L_b85:
    if (v21 != 1) {
        return (uint64_t)v3;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v34 = a1->f0x0_32;
    for (;;) {
        v35 = a1->f0x0_32;
        v36 = v34 == v35;
        a1->f0x0_32 = v36 ? v34 & 0xfeffffff : v35;
        v3 = (void *)(v36 ? (uint64_t)v34 : (uint64_t)v35);
        if (v34 != v35) {
            v34 = (uint32_t)(uint64_t)v3;
        } else {
            break;
        }
    }
    if (((uint32_t)(uint64_t)v3 & 0xff0000) != 0) {
        v37 = (uint32_t)(uint64_t)v3 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v37 & 0xff0000) == 0) {
                return (uint64_t)v3;
            }
            v38 = a1->f0x0_32;
            v39 = (uint32_t)v37 == v38;
            a1->f0x0_32 = v39 ? (uint32_t)(v37 - 0x10000) : v38;
            v3 = (void *)(v39 ? (uint64_t)(uint32_t)v37 : (uint64_t)v38);
            if ((uint32_t)v37 != v38) {
                v37 = (uint64_t)v3;
            } else {
                v3 = (void *)a1->f0x10_64;
                for (;;) {
                    local_48 = (uint64_t)v3;
                    for (;;) {
                        if ((int64_t)v3 > -1) {
                            v40 = a1->f0x10_64;
                            v41 = (uint64_t)v3 == (uint64_t)v40;
                            a1->f0x10_64 = v41 ? (uint64_t)v3 + 0x100000000 : (uint64_t)v40;
                            v3 = (void *)(v41 ? (uint64_t)v3 : (uint64_t)v40);
                            if (local_48 == (uint64_t)v3) goto break_b74;
                            break;
                        }
                        v3 = (void *)sub_1400062d0((void *)a1 + 16, 1, &local_48);
                        if ((uint8_t)(uint64_t)v3 != 0) goto break_b74;
                        v3 = (void *)local_48;
                    }
                }
            }
        break_b74:
            if (v39) {
                return (uint64_t)v3;
            }
        }
    }
    if (((uint32_t)(uint64_t)v3 & 0xff00) == 0) {
        return (uint64_t)v3;
    }
    v42 = a1->f0x0_32;
    for (;;) {
        v43 = a1->f0x0_32;
        v44 = v42 == v43;
        a1->f0x0_32 = v44 ? v42 & 0xffff00ff : v43;
        v3 = (void *)(v44 ? (uint64_t)v42 : (uint64_t)v43);
        if (v42 != v43) {
            v42 = (uint32_t)(uint64_t)v3;
        } else {
            break;
        }
    }
    v45 = ((uint32_t)(uint64_t)v3 >> 8) & 0xff;
    if (v45 == 0) {
        return (uint64_t)v3;
    }
    v3 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)v3;
    for (;;) {
        if ((int64_t)v3 < 0) {
            v3 = (void *)sub_1400062d0((void *)a1 + 8, v45, &local_48);
            if ((uint8_t)(uint64_t)v3 != 0) break;
            v3 = (void *)local_48;
        } else {
            v46 = a1->f0x8_64;
            v47 = (uint64_t)v3 == (uint64_t)v46;
            a1->f0x8_64 = v47 ? (uint64_t)v3 + ((uint64_t)v45 << 32) : (uint64_t)v46;
            v3 = (void *)(v47 ? (uint64_t)v3 : (uint64_t)v46);
            if (local_48 == (uint64_t)v3) break;
            local_48 = (uint64_t)v3;
        }
    }
    return (uint64_t)v3;
}

void sub_145303ea0(struct s_145303ea0_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v2, v9;
    uint64_t v3, v4, v5, v7, v8, v11, v14;
    struct s_145303ea0_32 *v6;
    uint16_t v10, v12;
    struct class_1465a4680 *v13;
    uint8_t local_70[20];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 5) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_145303ea0_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_145303f47;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x1400000000000000) goto continue_145303f47;
        if ((uint16_t)(v8 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            return;
        }
        v9 = *(uint32_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        v10 = v8 >> 42;
        for (;;) {
            v11 = a1->f0x68_64 + ((uint32_t)v10 << 4);
            v12 = *(uint16_u *)(v11 + 8);
            v13 = *(ptr_u *)v11;
            if ((v13->f0x10_8 & (uint8_t)a4) != 0) {
                *(uint64_u *)local_70 = a2;
                *(uint32_u *)&local_70[8] = v9;
                *(uint32_u *)&local_70[12] = v8 >> 62;
                *(uint32_u *)&local_70[16] = a3;
                v14 = (uint64_t)v13->vt->vf11;
                if (v14 != (uint64_t)class_1465a4680__vf11) {
                    if (v14 != (uint64_t)class_14633d530__vf11) {
                        ((fn_t)v14)(v13, local_70);
                    } else {
                        class_14633d530__vf11((struct class_14633d530 *)v13, local_70);
                    }
                    a4 = (uint32_t)a4;
                } else {
                    class_1465a4680__vf11(v13, local_70);
                    a4 = (uint32_t)a4;
                }
            }
            if (v12 == 0xffff) {
                return;
            }
            v10 = v12;
        }
    continue_145303f47:
        v6 = (struct s_145303ea0_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

uint64_t class_1465a4680__vf11(struct class_1465a4680 *self, struct s_145304070_1 *a2)
{
    uint8_t local_18[24];

    if ((self->f0x80_32 & a2->f0x10_32) != 0) {
        *(uint64_u *)&local_18[16] = a2->f0x10_64;
        *(uint128_t *)local_18 = *(uint128_u *)a2;
        self = (struct class_1465a4680 *)((fn_t)self->f0x68_64)(((uint64_t)self + 39) & 0xfffffffffffffff0, local_18);
    }
    return (uint64_t)self;
}

void class_14633d530__vf11(struct class_14633d530 *self, struct s_1453040b0_1 *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_1453042d0((void *)self + 40, self->f0x40_64, local_18);
    return;
}

void sub_1453040e0(struct s_1453040e0_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8, v10, v14, v15;
    struct s_1453040e0_32 *v6;
    uint16_t v9, v11;
    struct class_14651ff70 *v12;
    uint128_t v13;
    uint8_t local_88[72];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 8) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 8) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = (struct s_1453040e0_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_145304181;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0x2000000000000000) goto continue_145304181;
        *(uint128_u *)&local_88[56] = *(uint128_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff));
        if (a1->f0x50_32 == 0) {
            return;
        }
        if ((uint16_t)(v8 >> 42) == 0xffff) {
            return;
        }
        v9 = v8 >> 42;
        for (;;) {
            v10 = a1->f0x68_64 + ((uint32_t)v9 << 4);
            v11 = *(uint16_u *)(v10 + 8);
            v12 = *(ptr_u *)v10;
            if ((v12->f0x10_8 & (uint8_t)a4) == 0) goto continue_b15;
            v13 = *(uint128_u *)&local_88[48];
            v14 = *(uint64_u *)&local_88[64];
            *(uint64_u *)local_88 = a2;
            *(uint64_u *)&local_88[24] = v14;
            *(uint128_u *)&local_88[8] = v13;
            *(uint32_u *)&local_88[32] = v8 >> 62;
            *(uint32_u *)&local_88[36] = a3;
            v15 = (uint64_t)v12->vt->vf8;
            if (v15 != (uint64_t)class_14651ff70__vf8) {
                ((fn_t)v15)(v12, local_88);
            } else {
                class_14651ff70__vf8(v12, local_88);
            }
            a4 = (uint32_t)a4;
        continue_b15:
            if (v11 == 0xffff) {
                return;
            }
            v9 = v11;
        }
    continue_145304181:
        v6 = (struct s_1453040e0_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

uint64_t class_14651ff70__vf8(struct class_14651ff70 *self, struct s_145304290_1 *a2)
{
    uint32_t v1;
    v256_t v2;
    uint8_t local_38[48];

    v1 = a2->f0x24_32;
    if ((self->f0x80_32 & v1) != 0) {
        v2 = *(v256_u *)a2;
        *(v256_u *)&local_38[16] = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)local_38 = v2;
        self = (struct class_14651ff70 *)((fn_t)self->f0x68_64)(((uint64_t)self + 39) & 0xfffffffffffffff0, local_38, v1);
    }
    return (uint64_t)self;
}

void sub_1453042d0(struct s_1453042d0_0 *a1, struct s_1453042d0_1 *a2, struct s_1453042d0_2 *a3)
{
    struct s_1453042d0_33 *v1;
    struct s_1453042d0_34 *v2;
    void *v3, *v7, *v26, *v30, *v35, *v39;
    uint64_t v4, v6, v9, v10, v14, v27, v29, v31, v33, v34, v37, v38, v41, v42, v43, v44, v54;
    struct s_1453042d0_36 *v5, *v32;
    struct s_1453042d0_41 *v8;
    uint32_t v11, v12, v15, v18, v19, v45, v46, v47, v49, v50, v55;
    bool v13, v16, v21, v25, v48, v53, v56, v57, v60;
    int64_t v17, v20, v22, v23, v24, v51, v52, v58, v59;
    struct s_1453042d0_35 *v28;
    struct s_1453042d0_43 *v36;
    struct s_1453042d0_46 *v40;
    uint8_t local_100[48];
    uint32_t local_cc;
    uint8_t local_c8[136];

    v1 = (struct s_1453042d0_33 *)sub_14055ff80(a2->f0x4_32, a2->f0x8_64, a1->f0x10_32);
    sub_145304830(a2, local_c8, v1);
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_100[40] = a1;
    if (v2->f0x8_8 == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5232;
        v5 = *(ptr_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v5->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        } else {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(uint64_u *)v7 + ((uint64_t)v5->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            if (v8->f0x8_8 == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)v4;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = *(ptr_u *)v4;
            }
        }
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v5->f0x3988_32 << 2) + 4720;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v5->f0x3988_32 << 2) + 5216) == 0) {
        v11 = v5->f0x20_32;
        for (;;) {
        continue_b50:
            if ((v11 & 0x1ff0000) == 0) {
                v12 = v5->f0x20_32;
                v13 = v11 == v12;
                v5->f0x20_32 = v13 ? v11 + 1 : v12;
                if (v13) break;
                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
            } else {
                v14 = v11;
                v15 = v5->f0x20_32;
                v16 = v11 == v15;
                v5->f0x20_32 = v16 ? v11 + 256 : v15;
                if (v11 != v15) {
                    v11 = v16 ? v14 : (uint64_t)v15;
                    continue;
                }
                v17 = v5->f0x28_64;
                v18 = ((uint32_t)v5->f0x28_64 >> 7) & 0xffffff;
                v19 = v18;
                while (v19 != 0) {
                    if (v17 < 4294967296) {
                        pause();
                        v17 = v5->f0x28_64;
                    } else {
                        v20 = v5->f0x28_64;
                        v21 = v17 == v20;
                        v5->f0x28_64 = v21 ? v17 + -4294967296 : v20;
                        v22 = v21 ? v17 : v20;
                        if (v17 == v22) {
                            v11 = v14;
                            goto continue_b50;
                        }
                        v17 = v22;
                    }
                    v19 = v19 - 1;
                }
                v23 = v5->f0x28_64;
                do {
                    *(uint64_u *)local_100 = v23;
                    for (; v23 <= 4294967295; v23 = *(uint64_u *)local_100) {
                        if ((uint8_t)sub_140006180((void *)v5 + 40, 1, local_100) != 0) {
                            v11 = v14;
                            goto continue_b50;
                        }
                    }
                    v24 = v5->f0x28_64;
                    v25 = v23 == v24;
                    v5->f0x28_64 = v25 ? v23 + -4294967296 : v24;
                    v23 = v25 ? v23 : v24;
                } while (*(uint64_u *)local_100 != (uint64_t)v23);
                v11 = v14;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (void *)*(uint64_t __seg_gs *)0x58;
    v27 = v5->f0x3988_32;
    v28 = *(ptr_u *)v26;
    local_cc = 0;
    *(uint32_u *)local_100 = 3;
    v29 = (uint64_t)v28 + (v27 << 2) + 5216;
    *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
    *(uint128_u *)&local_100[16] = *(uint128_u *)a3;
    *(uint64_u *)&local_100[32] = a3->f0x10_64;
    sub_144e702d0(local_c8, v1->f0x8_64, local_100, &local_cc, *(uint32_u *)(*(uint64_u *)&local_100[40] + 20));
    if (*(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = (void *)*(uint64_t __seg_gs *)0x58;
        v31 = *(uint64_u *)v30 + 5232;
        v32 = *(ptr_u *)v31;
        if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v33 = *(uint32_u *)v33 - 1;
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 5216;
            *(uint32_u *)v34 = *(uint32_u *)v34 - 1;
        } else {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(ptr_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v37 = *(uint64_u *)v35 + ((uint64_t)v32->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v37 = *(uint32_u *)v37 - 1;
            if (v36->f0x8_8 == 0) {
                sub_1455db994();
                v32 = *(ptr_u *)v31;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v38 = *(uint32_u *)v38 - 1;
                } else {
                    sub_1455db994();
                    v39 = (void *)*(uint64_t __seg_gs *)0x58;
                    v40 = *(ptr_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v41 = *(uint64_u *)v39 + ((uint64_t)v32->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v41 = *(uint32_u *)v41 - 1;
                    if (v40->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                v32 = *(ptr_u *)v31;
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 5216;
                *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
            }
        }
    } else {
        v32 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 4720;
        *(uint32_u *)v43 = *(uint32_u *)v43 - 1;
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 5216;
        *(uint32_u *)v44 = *(uint32_u *)v44 - 1;
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 5216) != 0) {
        sub_144eac600(local_c8);
        return;
    }
    v45 = v32->f0x20_32 - 1;
    v32->f0x20_32 = v45;
    if ((uint8_t)v45 != 0) {
        sub_144eac600(local_c8);
        return;
    }
    if ((v45 & 0xff0000) == 0) {
        if ((v45 & 0xff00) == 0) {
            sub_144eac600(local_c8);
            return;
        }
        v46 = v32->f0x20_32;
        for (;;) {
            v47 = v32->f0x20_32;
            v48 = v46 == v47;
            v32->f0x20_32 = v48 ? v46 & 0xffff00ff : v47;
            v49 = v48 ? (uint64_t)v46 : (uint64_t)v47;
            if (v46 != v47) {
                v46 = v49;
            } else {
                break;
            }
        }
        v50 = (v49 >> 8) & 0xff;
        if (v50 == 0) {
            sub_144eac600(local_c8);
            return;
        }
        v51 = v32->f0x28_64;
        *(uint64_u *)local_100 = v51;
        for (;;) {
            if (v51 < 0) {
                if ((uint8_t)sub_1400062d0((void *)v32 + 40, v50, local_100) != 0) break;
                v51 = *(uint64_u *)local_100;
            } else {
                v52 = v32->f0x28_64;
                v53 = v51 == v52;
                v32->f0x28_64 = v53 ? v51 + ((uint64_t)v50 << 32) : (uint64_t)v52;
                v51 = v53 ? v51 : v52;
                if (*(uint64_u *)local_100 == (uint64_t)v51) break;
                *(uint64_u *)local_100 = v51;
            }
        }
    } else {
        v54 = v45;
        do {
            if (((uint32_t)v54 & 0xff0000) == 0) {
                sub_144eac600(local_c8);
                return;
            }
            v55 = v32->f0x20_32;
            v56 = (uint32_t)v54 == v55;
            v32->f0x20_32 = v56 ? (uint32_t)(v54 - 0x10000) : v55;
            v57 = (uint32_t)v54 != v55;
            if (v57) {
                v54 = v56 ? (uint64_t)(uint32_t)v54 : (uint64_t)v55;
            } else {
                v58 = v32->f0x30_64;
                for (;;) {
                    *(uint64_u *)local_100 = v58;
                    for (;;) {
                        if (v58 > -1) {
                            v59 = v32->f0x30_64;
                            v60 = v58 == v59;
                            v32->f0x30_64 = v60 ? v58 + 4294967296 : v59;
                            v58 = v60 ? v58 : v59;
                            if (*(uint64_u *)local_100 == (uint64_t)v58) goto break_b32;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)v32 + 48, 1, local_100) != 0) goto break_b32;
                        v58 = *(uint64_u *)local_100;
                    }
                }
            }
        break_b32:;
        } while (v57);
    }
    sub_144eac600(local_c8);
    return;
}
