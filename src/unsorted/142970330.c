#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142970330.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004330.h"
#include "unsorted/140007210.h"
#include "unsorted/14006a130.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140767660.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140901c60.h"
#include "unsorted/140997760.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/1412129f0.h"
#include "unsorted/142134fa0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1452c9e50.h"
#include "unsorted/1457c9f90.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

uint64_t sub_142970330(struct s_142970330_0 *a1)
{
    void *r15;
    void *v1, *v2, *v4;
    struct s_142970330_32 *v3;
    uint32_t v5, v9, v15, v18, v23, v24, v27;
    struct s_142970330_37 *v6;
    uint64_t v7, v19, v22, v29, v34;
    bool v8;
    struct s_1403e6780_0 *v10;
    struct s_142970330_33 *v11;
    uint8_t v12, v17, v20, v25, v26, v31, v33;
    struct s_142970330_35 *v13;
    struct s_142970330_36 *v14;
    struct s_142970330_38 *v16;
    int32_t v21;
    struct s_142970330_39 *v28, *v32;
    struct s_141154e20_0 *v30;
    struct s_142970330_34 *v35;
    uint64_t local_1b0;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_142970330_32 *)sub_144da10f0(*(uint32_u *)v2);
    v3->f0x60_8 = v3->f0x60_8 & 0xfe;
    v4 = (void *)a1 + 3648;
    *(uint128_t *)v4 = *(uint128_t *)v4 & u128(0xfffffbffffffffff, 0xfffffffdffffffff);
    v5 = *(uint32_u *)v2;
    v6 = (struct s_142970330_37 *)sub_144e238f0(v5);
    if ((uint8_t)(uint64_t)v6 != 0) {
        return (uint64_t)v6;
    }
    v7 = sub_144ef6280(v5);
    v8 = v7 == 0;
    if (!v8) {
        if ((*(uint8_t *)(v7 + 38) & 0x10) != 0 || (*(uint8_t *)(v7 + 178) & 0x10) != 0) {
            v9 = v5;
            goto L_b11;
        }
        if ((*(uint8_t *)(v7 + 31) & 2) != 0 || (*(uint8_t *)(v7 + 171) & 2) != 0) {
            v9 = v5;
            goto L_b11;
        }
    }
    v10 = (struct s_1403e6780_0 *)sub_1403e6730(v5);
    if (v10 == NULL) {
        v9 = v5;
    } else {
        v11 = (struct s_142970330_33 *)sub_1403e6780(v10, 0);
        if (v11 == NULL || (v11->f0x12e9_8 & 0x10) != 0) {
            v9 = v5;
        } else {
            r15 = (void *)v11 + 32;
            if ((uint8_t)sub_1452c9e50(r15, v1) == 0) {
                v9 = v5;
            } else {
                sub_140997760(r15, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v9 = *(uint32_u *)v2;
            }
        }
    }
L_b11:
    v6 = (struct s_142970330_37 *)sub_144db7b40(v9);
    if ((uint8_t)(uint64_t)v6 != 0) {
        return (uint64_t)v6;
    }
    v12 = 1;
    v13 = *(ptr_u *)(v3->f0x650_64 + 72);
    if (v13 != NULL) {
        if ((v13->f0xd0_32 & 0x7ff) != 33) {
            v14 = (struct s_142970330_36 *)sub_144fdf400(v9);
            if (v14 == NULL) {
                v12 = 0;
            } else if ((v14->f0x11_8 & 4) == 0) {
                v12 = 0;
            }
        } else if (!v8) {
            if ((*(uint8_t *)(v7 + 120) & 4) != 0) {
                v12 = 0;
            } else {
                v12 = (*(uint8_t *)(v7 + 260) & 4) == 0;
            }
        }
    }
    v6 = (struct s_142970330_37 *)sub_144dd7540(v9);
    if (v6 != NULL) {
        v15 = v6->f0x10_32;
        v16 = (struct s_142970330_38 *)v6->f0x898_64;
        v17 = (v16 == NULL) | (((uint8_t)v15 & 0x20) == 0);
        if (v17 != 0) {
            v6 = (struct s_142970330_37 *)(((uint64_t)v6 & 0xffffffffffffff00) | v17);
        } else {
            v18 = v16->f0x9c_32;
            v6 = (struct s_142970330_37 *)sub_144db6340(v18);
            if ((*(uint8_t *)((void *)v6 + 1696) & 0xc) == 0 && (*(uint8_t *)((void *)v6 + 1700) & 1) == 0) {
                v6 = (struct s_142970330_37 *)sub_144eb37f0(sub_144eb3780(v18) + 64);
                if (!((v15 >> 21) & 1) && v6 == v1) {
                    if (v8) {
                        v19 = 0;
                    } else if ((*(uint8_t *)(v7 + 38) & 0x10) != 0) {
                        v19 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    } else {
                        v19 = ((uint64_t)v6 & 0xffffffffffffff00) | ((*(uint8_t *)(v7 + 178) & 0x10) >> 4);
                    }
                    if ((int8_t)v3->f0x3c1_8 > -1) {
                        v20 = 0;
                    } else {
                        v21 = v3->f0x3b8_32;
                        if (v21 < 1) {
                            v20 = 0;
                        } else {
                            v22 = 0;
                            for (;;) {
                                v23 = *(uint32_u *)((void *)v3 + (v22 << 2) + 848);
                                if ((v23 & 0xffff0000) == 0xcf0000) {
                                    v24 = v23;
                                    break;
                                }
                                v22 = v22 + 1;
                                if ((uint64_t)v21 == v22) {
                                    v24 = 0xffffffff;
                                    break;
                                }
                            }
                            v20 = v24 != -1;
                        }
                    }
                    v25 = (uint8_t)v19 | v20;
                    if (v25 != 0) {
                        v6 = (struct s_142970330_37 *)((v19 & 0xffffffffffffff00) | v25);
                    } else {
                        v26 = v16->f0xfa_8;
                        v27 = (uint32_t)v26 | 4;
                        if (v27 == 5) {
                            v28 = (struct s_142970330_39 *)sub_1457ca020(v16);
                            if (v28 != NULL) {
                                *(uint64_u *)local_1a8 = 0;
                                v29 = sub_1408a52a0(v16, local_1a8);
                                v30 = *(ptr_u *)local_1a8;
                                if (((uint8_t)v29 & (v30 != NULL)) == 0) {
                                    v28 = (struct s_142970330_39 *)VCALL(v28, 0)(v28, 1);
                                } else {
                                    v31 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v28->f0xd0_32 << 21) >> 21));
                                    if (v31 > 3) {
                                        v28 = (struct s_142970330_39 *)VCALL(v28, 0)(v28, 1);
                                    } else {
                                        switch ((uint64_t)v31) {
                                        case 0:
                                            v32 = (struct s_142970330_39 *)sub_141154e20(v30, v28);
                                            break;
                                        case 1:
                                            v32 = (struct s_142970330_39 *)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v30, v28);
                                            break;
                                        case 2:
                                            v32 = (struct s_142970330_39 *)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v30, v28);
                                            break;
                                        case 3:
                                            v32 = (struct s_142970330_39 *)sub_141157e30(v30, v28);
                                            break;
                                        default:
                                            __unreachable();
                                        }
                                        if ((uint8_t)(uint64_t)v32 != 0) {
                                            v28 = v32;
                                        } else {
                                            v28 = (struct s_142970330_39 *)VCALL(v28, 0)(v28, 1);
                                        }
                                    }
                                }
                            }
                            v33 = v16->f0xfa_8 - 5;
                            if (v33 > 1) {
                                v6 = (struct s_142970330_37 *)(((uint64_t)v28 & 0xffffffffffffff00) | v33);
                            } else {
                                v6 = (struct s_142970330_37 *)sub_1450572a0(v16->f0x9c_32);
                                if (v6 != NULL) {
                                    v6 = (struct s_142970330_37 *)sub_140767e60(v6, 1.0f);
                                }
                            }
                        } else if (v26 > 8) {
                            v6 = (struct s_142970330_37 *)(uint64_t)v27;
                        } else {
                            *(uint32_u *)&local_1a8[40] = 0;
                            *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
                            *(ptr_u *)local_1a8 = (void *)&g_146714218;
                            *(uint128_t *)&local_1a8[48] = 0;
                            *(uint32_u *)&local_1a8[64] = 0x104083;
                            *(uint128_u *)&local_1a8[72] = 0;
                            *(uint32_u *)&local_1a8[88] = 0;
                            *(uint64_u *)&local_1a8[92] = 0xbf800000;
                            *(uint8_t *)&local_1a8[100] = 0;
                            *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
                            *(uint128_u *)&local_1a8[168] = 0;
                            *(uint8_t *)&local_1a8[184] = 0;
                            *(uint128_t *)&local_1a8[192] = 0;
                            *(uint32_u *)&local_1a8[208] = 0;
                            *(uint64_u *)&local_1a8[212] = 0x42700000;
                            *(uint8_t *)&local_1a8[220] = 0;
                            *(uint128_t *)&local_1a8[224] = 0;
                            *(uint32_u *)&local_1a8[244] = 0;
                            *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_1a8[92] = 0x40800000;
                            *(uint32_u *)&local_1a8[240] = 0x1ffff;
                            local_68 = 0;
                            local_58 = 0;
                            if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
                                *(uint32_u *)&local_1a8[244] = 0;
                            }
                            *(uint128_t *)&local_1a8[272] = 0;
                            *(uint128_t *)&local_1a8[128] = 0;
                            *(uint32_u *)&local_1a8[212] = 0x42700000;
                            local_1b0 = sub_142134fa0(v26, local_1a8);
                            v6 = (struct s_142970330_37 *)sub_1412129f0(v16, &local_1b0);
                        }
                    }
                }
            }
        }
    }
    if (v12 != 0) {
        v34 = sub_14044cb70(v3);
        v35 = (struct s_142970330_34 *)v3->f0x650_64;
        VCALL(v35, 8)(v35, v34, 5);
        return VCALL(&v3->f0x640_64, 5)((void *)v3 + 1600);
    }
    return (uint64_t)v6;
}
