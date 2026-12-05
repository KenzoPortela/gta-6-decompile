#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b3860.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155f70.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14044fe70.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1406353b0.h"
#include "unsorted/140868540.h"
#include "unsorted/140868da0.h"
#include "unsorted/140b89ba0.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/14129fec0.h"
#include "unsorted/1420b1e20.h"
#include "unsorted/1437cc3d0.h"
#include "unsorted/1437cc7f0.h"
#include "unsorted/1437cc900.h"
#include "unsorted/144118290.h"
#include "unsorted/144118360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144f65410.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145071840.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1453c60b0.h"

int32_t class_14650a320::vf3(int32_t a2, uint32_t a3)
{
    if (a2 < 0) {
        return 0;
    }
    if (a2 != 2) {
        if (a2 != 0) {
            if (a2 != 1) {
                return 1;
            }
            if (a3 == 1) {
                sub_1437cc3d0(this);
            }
        } else if (a3 == 1) {
            sub_1412b3910(this);
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_1412b3900(this);
        }
    } else if (a3 == 1) {
        sub_1412b38c0(this);
    }
    return 0;
}

void sub_1412b38c0(struct class_14650a320 *a1)
{
    if ((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), *(uint32_u *)&g_148fe3b94, *(uint32_u *)&g_148fe3ba8) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void sub_1412b3900(struct class_14650a320 *a1)
{
    sub_140f90160(((struct class_146509f00 *)(a1))); return;
}

void sub_1412b3910(struct class_14650a320 *a1)
{
    void *v1, *v9, *v14;
    uint128_t v2, v3, v4, v6, v7, v8;
    uint8_t v5;
    struct s_140f0a560_0 *v10;
    uint64_t v11, v12, v16;
    uint32_t v13, v15;
    uint8_t local_978[16];
    uint128_t local_968;
    uint8_t local_958[16];
    uint128_t local_948;
    uint8_t local_938[96];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = *(uint32_u *)&g_148fe3b90;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint8_t *)&g_148fe3bac;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    *(uint128_t *)local_938 = v_fsub32x4(v8, v4);
    *(uint128_t *)&local_938[16] = v_fadd32x4(v8, v4);
    *(uint128_t *)&local_938[32] = v8;
    *(uint128_t *)&local_938[80] = 0;
    ((struct class_14650a320 *)(a1))->vf6(1);
    if (v5 != 0) {
        v9 = ((char *)((void *)a1)) + 112;
        sub_144e710b0(((struct s_1400cb5a0_34 *)(v9)));
        *(uint32_u *)&local_8d8[1552] = 0;
        *(uint128_u *)&local_8d8[1560] = 0;
        *(ptr_u *)&local_8d8[1576] = local_2a8;
        *(uint32_u *)&local_8d8[1568] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_14129fec0(((struct s_14129fec0_0 *)(local_8d8)));
        sub_144f65410(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400cb5a0_34 *)(v9)));
        v10 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
        *(uint128_t *)local_978 = v4;
        local_948 = v7;
        sub_140f0a560(v10, &local_948, local_978);
        *(uint64_u *)&local_8d8[1144] = 0x2007fb3fc4;
        *(uint64_u *)&local_8d8[1136] = 8192;
        *(uint64_u *)&local_8d8[1152] = 0x80000;
        *(uint32_u *)&local_8d8[1552] = 1;
        v11 = *(uint64_u *)local_8d8 + 31;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
        *(uint64_u *)&local_978[8] = 0;
        sub_1437cc900(a1, &local_978[8]);
        *(ptr_u *)local_978 = a1;
        sub_1451ae490(((struct s_140095710_0 *)(local_8d8)), local_978);
        sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_8d8[1572] = 0;
        v12 = *(uint64_u *)&local_8d8[1576];
        if ((uint64_t)local_2a8 != v12 && v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)&local_8d8[1568] = 6;
        *(uint64_u *)&local_8d8[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    } else {
        sub_140637630(local_938, ((uint64_t)(sub_1437cc7f0)), 0, 16, ((uint64_t)(&g_14aad4060)), 3, 1, 0, 2);
        v13 = *(uint32_u *)&g_148fe3bb4;
        if (v13 > 32) {
            local_968 = *(uint128_t *)(a1->f0x38_64 + 112);
            sub_144dc3790(&local_968, local_958);
            v14 = *(ptr_u *)&g_148fe3bb8;
            sub_1412b4530(v14, ((char *)(v14)) + ((uint64_t)v13 << 3), v13, local_958);
            v15 = *(uint32_u *)&g_148fe3bb4;
        } else {
            v15 = v13;
        }
        if (v15 != 0) {
            v16 = 0;
            do {
                sub_1412b3c00(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&g_148fe3bb8 + (v16 << 3)))), __noarg, __noarg);
                if (v16 > 30) break;
                v16 = v16 + 1;
            } while (v16 < *(uint32_u *)&g_148fe3bb4);
        }
        *(uint32_u *)&g_148fe3bb4 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2);
    }
    return;
}

void sub_1412b3c00(struct class_14650a320 *a1, struct s_1412b3c00_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_68[72];

    if (a2->f0x30_8 == 4) {
        sub_1412b3c50(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1, __noarg, a4);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
        sub_1412b3ec0(((struct class_14650a270 *)(a1)), ((struct s_1401013c0_1 *)(local_68)), ((char *)((void *)a2)) + 64, 0.0);
    }
    return;
}

void sub_1412b3c50(struct s_1412b3c60_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_1412b3c60(a1, a2, 21, (a4 & 0xffffffffffffff00) | 1); return;
}

void sub_1412b3c60(struct s_1412b3c60_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1412b3d80_0 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1412b3d80_0 *)sub_1412b3d10(a1->f0x9c_32);
    if ((uint8_t)a2 == 0) {
        if (v1 == NULL) {
            return;
        }
        v2 = a3;
        v3 = 0;
    } else {
        if (v1 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
            v1 = (struct s_1412b3d80_0 *)sub_1412b3d10(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        v2 = a3;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_1412b3d80(v1, v2, v3, a4); return;
}

void *sub_1412b3d10(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf423 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_1412b3d80(struct s_1412b3d80_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v4, v8;
    uint8_t v3;
    uint32_t v5, v6, v7, v9, v10, v11;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)a2 > 32) {
        return;
    }
    v2 = (uint32_t)a2;
    if (!(((uint64_t)0x178e07fe0 >> (v2 & 0x3f)) & 1)) {
        return;
    }
    v3 = (*(uint8_t *)(((char *)(v1)) + 48) != 4) | a4;
    if (a3 == 0) {
        if (v3 == 0) {
            sub_144118290(((struct s_140001440_32 *)(v1)));
            a2 = v2;
        }
        v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 16;
        v5 = *(uint32_u *)v4;
        v6 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v5;
        if (v6 != 0) {
            v7 = v6 ^ v5;
            *(uint32_u *)v4 = v7;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, a2, a1, v7);
            }
        }
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144118360;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    } else {
        if (v3 == 0) {
            sub_1420b1e20(v1);
            a2 = v2;
        }
        v8 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 16;
        v9 = *(uint32_u *)v8;
        if (!((v9 >> ((uint32_t)a2 & 0x1f)) & 1)) {
            v10 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v11 = v9 | v10;
            *(uint32_u *)v8 = v11;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, a2, v11, v10); return;
            }
        }
    }
    return;
}

void *sub_1412b3ec0(struct s_1412b3ec0_0 *a1, struct s_1412b3ec0_1 *a2, void *a3, float a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36;
    uint128_t v2, v15;
    struct s_1412b3ec0_32 *v3, *v44;
    uint8_t v9;
    void *v11, *v14, *v26, *v39, *v42, *v45;
    uint64_t v24, v25, v37, v38, v43, v46;
    v256_t v40, v41;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a1->f0x24_32;
    if (v1 >= (uint32_t)VCALL(a1, 13)(a1)) {
        return NULL;
    }
    if (a1->f0x30_64 != 0) {
        if ((uint8_t)VCALL(a1, 14)(a1)   == 0) {
            v2 = VCALL(a1, 15)(a1);
            v3 = (struct s_1412b3ec0_32 *)a1->f0x30_64;
            sub_144fa06a0(a2, local_88);
            if ((int32_t)sub_144f8d270(v3, local_88, v2, local_78, 1, 0) >= 1) {
                return NULL;
            }
        }
    }
    v4 = *(uint32_u *)&g_146bc85ac;
    local_a0 = (uint64_t)a3;
    if (v4 == 0) {
        *(uint32_u *)&g_146bc85ac = 1;
        v5 = 1;
    } else {
        v5 = v4;
    }
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    for (;;) {
        v10 = a1->f0x20_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x28_64;
            v12 = v10 - 1;
            v13 = (v8 >> 7) & v12;
            for (;;) {
                v14 = ((char *)(v11)) + (uint64_t)v13 * 3088;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + 16 + v18 * 192) == v5) {
                            v19 = v10 << 4;
                            v20 = v18 | (v13 << 4);
                            if (v20 == v19) {
                                v21 = v19;
                            } else {
                                v22 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 3088 + (v22 & 0xf)))) {
                                        v21 = v22;
                                        goto L_b44;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v19 != v22);
                                v21 = v19;
                            }
                        L_b44:
                            v24 = v21 >> 4;
                            v25 = v21 & 0xf;
                            v26 = (void *)local_a0;
                            goto break_b14;
                        }
                        v27 = (v17 - 1) & v17;
                        if (v27 == 0) break;
                        v17 = v27;
                    }
                }
                v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v28 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v29 = a1->f0x24_32;
            if (v29 == v10 * 1392 / 100) {
                v30 = v29;
                goto continue_b32;
            }
            v31 = ctz32(v28);
            *(uint8_t *)(((char *)(v14)) + v31) = v9;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            v32 = (v13 << 4) | v31;
            v11 = (void *)a1->f0x28_64;
            v33 = a1->f0x20_32 << 4;
            if (v32 == v33) {
                v34 = v32;
                v26 = (void *)local_a0;
            } else {
                v26 = (void *)local_a0;
                v34 = v32;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v34 >> 4) * 3088 + (v34 & 0xf)))) break;
                    v35 = v34 + 1;
                    if (v33 == v35) {
                        v34 = v33;
                        break;
                    }
                    v34 = v35;
                }
            }
            v36 = v34 & 0xf;
            v24 = v34 >> 4;
            v37 = v36 * 192 + (v24 * 3088 + (uint64_t)v11);
            *(uint32_u *)(v37 + 16) = v5;
            sub_1412b4300(((struct s_1412b4300_0 *)(v37 + 32)));
            v25 = v36;
            break;
        }
        v30 = 0;
    continue_b32:
        sub_140869320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v30 << 1);
    }
break_b14:
    v38 = ((uint32_t)(v25 * 3) << 6) + (v24 * 3088 + (uint64_t)v11);
    v39 = (void *)(v38 + 32);
    *(uint64_u *)(v38 + 141) = a2->f0xd_64;
    *(uint128_t *)(v38 + 128) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v38 + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    *(uint64_u *)(v38 + 176) = a2->f0x30_64;
    v40 = *(v256_u *)v26;
    v41 = *(v256_u *)(((char *)(v26)) + 16);
    *(v256_u *)(v38 + 96) = v41;
    *(v256_u *)(v38 + 80) = v40;
    *(uint32_u *)v39 = v5;
    *(uint32_u *)(v38 + 40) = (uint32_t)VCALL(a1, 10)(a1, trunc128_256(v41));
    v42 = (void *)(v38 + 192);
    v43 = *(uint64_u *)v42;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint64_u *)v42 = 0;
    *(float_u *)(v38 + 44) = a4;
    v44 = (struct s_1412b3ec0_32 *)a1->f0x30_64;
    if ((int32_t)v44->f0x50_32 >= (int32_t)v44->f0x48_32) {
        *(uint32_u *)&g_146bc85ac = *(uint32_u *)&g_146bc85ac + 1;
        return v39;
    }
    if ((uint8_t)VCALL(a1, 14)(a1)   != 0) {
        *(uint32_u *)&g_146bc85ac = *(uint32_u *)&g_146bc85ac + 1;
        return v39;
    }
    v45 = (void *)sub_144f97130(2);
    if (v45 != NULL) {
        *(uint16_u *)v45 = 0xffff;
    }
    v46 = *(uint64_u *)v42;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(ptr_u *)v42 = v45;
    sub_1401e0070(((struct s_1400f70b0_0 *)(a1->f0x30_64)), ((int64_t)(v45)), 0, 0);
    if (*(uint16_u *)v45 != 0xffff) {
        sub_144fa06a0(a2, local_98);
        sub_1401dfc40(((struct s_1400f70b0_0 *)(a1->f0x30_64)), v45, *(uint32_u *)local_98, *(uint32_u *)&local_98[4], *(uint32_u *)&local_98[8], 1);
    }
    *(uint32_u *)&g_146bc85ac = *(uint32_u *)&g_146bc85ac + 1;
    return v39;
}

int32_t class_146509f00__vf13(void)
{
    return *(uint32_u *)&g_148fe3a7c;
}

float sub_1412b42f0(void)
{
    return 0.5f;
}

struct s_1412b4300_0 *sub_1412b4300(struct s_1412b4300_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 22) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f800000;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0x1ffff;
    return a1;
}

void class_14650a320::vf6(uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v13, v16;
    void *v2, *v14, *v15;
    uint64_t v6, v9, v17;
    struct s_1412b4380_32 *v7;
    struct s_1412b4380_33 *v10;

    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 3088 + (v4 & 0xf) * 192;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 3088) {
        ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf6(a2); return;
    }
    v7 = ((struct s_140183fc0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = v7->f0x98_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v12 = (v11 >> 17) & 0x3ff;
                if (v12 == v8 >> 22) {
                    v13 = v10->f0x30_32;
                    if ((v11 & v13) == v13) {
                        v14 = (void *)v10->f0x0_64;
                        if (v14 != NULL) {
                            v15 = ((char *)(v14)) + (uint32_t)v9 * v10->f0x8_32;
                            if (*(uint8_t *)(((char *)(v15)) + 48) == 4) {
                                sub_1412b3c50(((struct s_1400016d0_33 *)(v15)), 0, __noarg, v12);
                            }
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v16 = v3;
            goto continue_b19;
        }
        v16 = v4 + 1;
        for (;;) {
            if (v16 >= v3) {
                if (v16 == v3) {
                    v16 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 3088 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b19:
        v17 = (v16 & 0xf) * 192 + ((uint64_t)(v16 >> 4) * 3088 + (uint64_t)v2);
        v7 = (struct s_1412b4380_32 *)(v17 + 16);
        v4 = v16;
    } while (v17 != (uint64_t)(this->f0x20_32 & 0xfffffff) * 3088 + this->f0x28_64);
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf6(a2); return;
}

void sub_1412b4530(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v33, v34, v36, v41, v51, v52, v74, v82, v83, v93, v95, v105,
        v106, v108, v124, v126, v134, v153, v155, v163, v181, v190, v207, v256, v257, v275, v276, v277,
        v279, v280, v281, v282;
    void *v2, *v11, *v12, *v22, *v30, *v31, *v32, *v42, *v43, *v54, *v63, *v65, *v73, *v75, *v84, *v85,
        *v86, *v94, *v96, *v104, *v107, *v109, *v116, *v117, *v125, *v127, *v135, *v136, *v137, *v144,
        *v145, *v146, *v154, *v156, *v164, *v165, *v172, *v173, *v174, *v182, *v189, *v191, *v198, *v199,
        *v206, *v208, *v209, *v217, *v224, *v225, *v233, *v240, *v241, *v249, *v258, *v259, *v267, *v274,
        *v278, *v283, *v284, *v285, *v286, *v287, *v297, *v298, *v305, *v306;
    int64_t v3, v20, v21, v35, v37, v38, v39, v40, v53, v62, v64;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v44, v45, v46, v47,
        v48, v49, v50, v55, v56, v57, v58, v59, v60, v61, v66, v67, v68, v69, v70, v71, v72, v76, v77,
        v78, v79, v80, v81, v87, v88, v89, v90, v91, v97, v98, v99, v100, v101, v102, v103, v110, v111,
        v112, v113, v114, v115, v118, v119, v120, v121, v122, v123, v128, v129, v130, v131, v132, v133,
        v138, v139, v140, v141, v142, v143, v147, v148, v149, v150, v151, v152, v157, v158, v159, v160,
        v161, v162, v166, v167, v168, v169, v170, v171, v175, v176, v177, v178, v179, v180, v183, v184,
        v185, v186, v187, v188, v192, v193, v194, v195, v196, v197, v200, v201, v202, v203, v204, v205,
        v210, v211, v212, v213, v214, v215, v216, v218, v219, v220, v221, v222, v223, v226, v227, v228,
        v229, v230, v231, v232, v234, v235, v236, v237, v238, v239, v242, v243, v244, v245, v246, v247,
        v248, v250, v251, v252, v253, v254, v255, v260, v261, v262, v263, v264, v265, v266, v268, v269,
        v270, v271, v272, v273, v288, v289, v290, v291, v292, v293, v294, v295, v296, v299, v300, v301,
        v302, v303, v304;
    float v92;
    uint128_t local_488;
    uint8_t local_478[80];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        *(ptr_u *)&local_478[24] = a4;
        v2 = a2;
        do {
            *(ptr_u *)&local_478[40] = a2;
            *(ptr_u *)&local_478[32] = a1;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_478[72] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_478[64] = v4;
                *(uint64_u *)&local_478[56] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_478[48] = v8;
                    *(uint64_u *)&local_478[24] = v7;
                    if (v3 <= (int64_t)v6) {
                        v9 = *(uint64_u *)&local_478[48];
                        do {
                            v10 = v9 << 1;
                            v11 = ((char *)(a1)) + (v9 << 4);
                            v12 = *(ptr_u *)(((char *)(v11)) + 8);
                            local_418 = *(uint128_t *)(*(uint64_u *)(((char *)(v11)) + 16) + 112);
                            sub_144dc3790(&local_418, local_478);
                            v13 = *(uint128_t *)a4;
                            v14 = v_fsub32x4(*(uint128_t *)local_478, v13);
                            local_358 = *(uint128_t *)(((char *)(v12)) + 112);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            sub_144dc3790(&local_358, &local_488);
                            a1 = *(ptr_u *)&local_478[32];
                            v17 = v_fsub32x4(local_488, v13);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) ? v10 + 2 : v10 + 1;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_478[72] & 8) == 0 && v8 == v6) {
                        v8 = *(uint64_u *)&local_478[56];
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_478[64] << 3) - 8);
                    }
                    if ((int64_t)v8 >= v3) {
                        v20 = *(uint64_u *)&local_478[48];
                        for (;;) {
                            v21 = (int64_t)(v8 - 1) >> 1;
                            v22 = ((char *)(a1)) + (v21 << 3);
                            local_368 = *(uint128_t *)(*(uint64_u *)v22 + 112);
                            sub_144dc3790(&local_368, local_478);
                            v23 = *(uint128_t *)a4;
                            v24 = v_fsub32x4(*(uint128_t *)local_478, v23);
                            local_378 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            sub_144dc3790(&local_378, &local_488);
                            v27 = v_fsub32x4(local_488, v23);
                            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v22;
                            if (v21 < v3) {
                                v8 = v21;
                                goto continue_b97;
                            }
                            v8 = v21;
                        }
                    } else {
                        v20 = *(uint64_u *)&local_478[48];
                    }
                continue_b97:
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)&local_478[24];
                    if (v3 > 1) {
                        v3 = v20;
                    } else {
                        break;
                    }
                }
                v30 = *(ptr_u *)&local_478[40];
                if ((int64_t)((uint64_t)v30 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v31 = ((char *)(v30)) - 8;
                    v32 = *(ptr_u *)&local_478[32];
                    *(uint64_u *)&local_478[24] = *(uint64_u *)v31;
                    v33 = *(uint64_u *)v32;
                    *(ptr_u *)&local_478[40] = v31;
                    *(uint64_u *)v31 = v33;
                    v34 = *(uint64_u *)&local_478[32];
                    v35 = (uint64_t)v31 - v34;
                    *(uint64_u *)&local_478[48] = v35;
                    v36 = v35 >> 3;
                    v37 = v36 - 1;
                    *(uint64_u *)&local_478[72] = v36;
                    *(uint64_u *)&local_478[64] = v37;
                    v38 = v37 >> 1;
                    if (v38 < 1) {
                        v39 = 0;
                    } else {
                        v40 = 0;
                        do {
                            v41 = v40 << 1;
                            v42 = (void *)(v34 + (v40 << 4));
                            v43 = *(ptr_u *)(((char *)(v42)) + 8);
                            local_428 = *(uint128_t *)(*(uint64_u *)(((char *)(v42)) + 16) + 112);
                            sub_144dc3790(&local_428, local_478);
                            v44 = *(uint128_t *)a4;
                            v45 = v_fsub32x4(*(uint128_t *)local_478, v44);
                            local_388 = *(uint128_t *)(((char *)(v43)) + 112);
                            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            sub_144dc3790(&local_388, &local_488);
                            v34 = *(uint64_u *)&local_478[32];
                            v48 = v_fsub32x4(local_488, v44);
                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v39 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) ? v41 + 2 : v41 + 1;
                            *(uint64_u *)(v34 + (v40 << 3)) = *(uint64_u *)(v34 + (v39 << 3));
                            v40 = v39;
                        } while (v40 < v38);
                    }
                    if ((*(uint8_t *)&local_478[48] & 8) != 0) {
                        v51 = (uint64_t)&local_488;
                    } else if (v39 != v38) {
                        v51 = (uint64_t)&local_488;
                    } else {
                        v39 = *(uint64_u *)&local_478[64];
                        *(uint64_u *)(v34 + (v38 << 3)) = *(uint64_u *)(v34 + (*(uint64_u *)&local_478[72] << 3) - 8);
                        v51 = (uint64_t)&local_488;
                    }
                    v30 = *(ptr_u *)&local_478[40];
                    if (v39 < 1) goto continue_b115;
                    for (;;) {
                        v52 = v39 - 1;
                        v53 = v52 >> 1;
                        v54 = (void *)(v34 + (v53 << 3));
                        local_398 = *(uint128_t *)(*(uint64_u *)v54 + 112);
                        sub_144dc3790(&local_398, local_478);
                        v55 = *(uint128_t *)a4;
                        v56 = v_fsub32x4(*(uint128_t *)local_478, v55);
                        local_3a8 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        sub_144dc3790(&local_3a8, ((void *)(v51)));
                        v59 = v_fsub32x4(local_488, v55);
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v34 + (v39 << 3)) = *(uint64_u *)v54;
                        if (v52 <= 1) {
                            v39 = 0;
                            break;
                        }
                        v39 = v53;
                    }
                continue_b115:
                    v62 = *(uint64_u *)&local_478[48];
                    *(uint64_u *)(v34 + (v39 << 3)) = *(uint64_u *)&local_478[24];
                    if (v62 <= 8) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_478[72] = a3;
            v63 = ((char *)(a2)) - 8;
            a2 = ((char *)(a1)) + (v3 << 3);
            *(ptr_u *)&local_478[64] = v2;
            *(uint64_u *)&local_478[48] = v3;
            v64 = (int64_t)((uint64_t)v63 - (uint64_t)a1) >> 3;
            if (v64 < 41) {
                v65 = *(ptr_u *)a1;
                local_98 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_98, local_478);
                v66 = *(uint128_t *)a4;
                v67 = v_fsub32x4(*(uint128_t *)local_478, v66);
                local_a8 = *(uint128_t *)(((char *)(v65)) + 112);
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_488);
                v70 = v_fsub32x4(local_488, v66);
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))) {
                    v73 = *(ptr_u *)&local_478[32];
                    v74 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = v74;
                    v66 = *(uint128_t *)a4;
                }
                v75 = *(ptr_u *)a2;
                local_b8 = *(uint128_t *)(*(uint64_u *)v63 + 112);
                sub_144dc3790(&local_b8, local_478);
                v76 = v_fsub32x4(*(uint128_t *)local_478, v66);
                local_c8 = *(uint128_t *)(((char *)(v75)) + 112);
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                sub_144dc3790(&local_c8, &local_488);
                v79 = v_fsub32x4(local_488, v66);
                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))))) {
                    v82 = (uint64_t)&local_3f8;
                    v83 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v84 = *(ptr_u *)v63;
                v85 = *(ptr_u *)&local_478[32];
                *(uint64_u *)v63 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v84;
                v86 = *(ptr_u *)v85;
                local_d8 = *(uint128_t *)(((char *)(v84)) + 112);
                sub_144dc3790(&local_d8, local_478);
                v87 = *(uint128_t *)a4;
                v88 = v_fsub32x4(*(uint128_t *)local_478, v87);
                local_e8 = *(uint128_t *)(((char *)(v86)) + 112);
                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_488);
                v91 = local_488;
                *(ptr_u *)&local_478[56] = v85;
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                v82 = (uint64_t)&local_3f8;
                v83 = (uint64_t)&local_408;
            } else {
                v93 = v64 + 1;
                v94 = *(ptr_u *)a1;
                v95 = v93 & 0xfffffffffffffff8;
                v96 = ((char *)(a1)) + v95;
                local_f8 = *(uint128_t *)(*(uint64_u *)v96 + 112);
                sub_144dc3790(&local_f8, local_478);
                v97 = *(uint128_t *)a4;
                v98 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_108 = *(uint128_t *)(((char *)(v94)) + 112);
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                sub_144dc3790(&local_108, &local_488);
                v101 = v_fsub32x4(local_488, v97);
                v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))))) {
                    v104 = *(ptr_u *)&local_478[32];
                } else {
                    v105 = *(uint64_u *)v96;
                    v104 = *(ptr_u *)&local_478[32];
                    *(uint64_u *)v96 = *(uint64_u *)*(uint64_u *)&local_478[32];
                    *(uint64_u *)v104 = v105;
                    v97 = *(uint128_t *)a4;
                }
                v106 = v93 >> 3;
                v107 = *(ptr_u *)v96;
                v108 = v106 << 4;
                v109 = ((char *)(v104)) + v108;
                local_118 = *(uint128_t *)(*(uint64_u *)v109 + 112);
                sub_144dc3790(&local_118, local_478);
                v110 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_128 = *(uint128_t *)(((char *)(v107)) + 112);
                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                sub_144dc3790(&local_128, &local_488);
                v113 = v_fsub32x4(local_488, v97);
                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)))) {
                    v116 = *(ptr_u *)v109;
                    *(uint64_u *)v109 = *(uint64_u *)v96;
                    *(ptr_u *)v96 = v116;
                    v117 = *(ptr_u *)v104;
                    local_138 = *(uint128_t *)(((char *)(v116)) + 112);
                    sub_144dc3790(&local_138, local_478);
                    v97 = *(uint128_t *)a4;
                    v118 = v_fsub32x4(*(uint128_t *)local_478, v97);
                    local_148 = *(uint128_t *)(((char *)(v117)) + 112);
                    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    sub_144dc3790(&local_148, &local_488);
                    v121 = v_fsub32x4(local_488, v97);
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
                        v124 = *(uint64_u *)v96;
                        *(uint64_u *)v96 = *(uint64_u *)v104;
                        *(uint64_u *)v104 = v124;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v125 = *(ptr_u *)a2;
                *(ptr_u *)&local_478[56] = v96;
                v126 = -v106;
                v127 = *(ptr_u *)(((char *)(a2)) - v95);
                local_158 = *(uint128_t *)(((char *)(v125)) + 112);
                sub_144dc3790(&local_158, local_478);
                v128 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_168 = *(uint128_t *)(((char *)(v127)) + 112);
                v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                sub_144dc3790(&local_168, &local_488);
                v131 = v_fsub32x4(local_488, v97);
                v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))) {
                    v134 = *(uint64_u *)a2;
                    v135 = ((char *)(a2)) + (v126 << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v135;
                    *(uint64_u *)v135 = v134;
                    v97 = *(uint128_t *)a4;
                }
                v136 = ((char *)(a2)) + v95;
                v137 = *(ptr_u *)a2;
                local_178 = *(uint128_t *)(*(uint64_u *)v136 + 112);
                sub_144dc3790(&local_178, local_478);
                v138 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_188 = *(uint128_t *)(((char *)(v137)) + 112);
                v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                sub_144dc3790(&local_188, &local_488);
                v141 = v_fsub32x4(local_488, v97);
                v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)))) {
                    v144 = *(ptr_u *)v136;
                    *(uint64_u *)v136 = *(uint64_u *)a2;
                    *(ptr_u *)a2 = v144;
                    v145 = ((char *)(a2)) + (v126 << 3);
                    v146 = *(ptr_u *)v145;
                    local_198 = *(uint128_t *)(((char *)(v144)) + 112);
                    sub_144dc3790(&local_198, local_478);
                    v97 = *(uint128_t *)a4;
                    v147 = v_fsub32x4(*(uint128_t *)local_478, v97);
                    local_1a8 = *(uint128_t *)(((char *)(v146)) + 112);
                    v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    sub_144dc3790(&local_1a8, &local_488);
                    v150 = v_fsub32x4(local_488, v97);
                    v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)))) {
                        v153 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v145;
                        *(uint64_u *)v145 = v153;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v154 = ((char *)(v63)) + (v126 << 3);
                v155 = -(v106 << 1);
                v156 = *(ptr_u *)(((char *)(v63)) - v108);
                local_1b8 = *(uint128_t *)(*(uint64_u *)v154 + 112);
                sub_144dc3790(&local_1b8, local_478);
                v157 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_1c8 = *(uint128_t *)(((char *)(v156)) + 112);
                v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                sub_144dc3790(&local_1c8, &local_488);
                v160 = v_fsub32x4(local_488, v97);
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)))) {
                    v163 = *(uint64_u *)v154;
                    v164 = ((char *)(v63)) + (v155 << 3);
                    *(uint64_u *)v154 = *(uint64_u *)v164;
                    *(uint64_u *)v164 = v163;
                    v97 = *(uint128_t *)a4;
                }
                v165 = *(ptr_u *)v154;
                local_1d8 = *(uint128_t *)(*(uint64_u *)v63 + 112);
                sub_144dc3790(&local_1d8, local_478);
                v166 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_1e8 = *(uint128_t *)(((char *)(v165)) + 112);
                v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                sub_144dc3790(&local_1e8, &local_488);
                v169 = v_fsub32x4(local_488, v97);
                v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)))) {
                    v172 = *(ptr_u *)v63;
                    *(uint64_u *)v63 = *(uint64_u *)v154;
                    *(ptr_u *)v154 = v172;
                    v173 = ((char *)(v63)) + (v155 << 3);
                    v174 = *(ptr_u *)v173;
                    local_1f8 = *(uint128_t *)(((char *)(v172)) + 112);
                    sub_144dc3790(&local_1f8, local_478);
                    v97 = *(uint128_t *)a4;
                    v175 = v_fsub32x4(*(uint128_t *)local_478, v97);
                    local_208 = *(uint128_t *)(((char *)(v174)) + 112);
                    v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    sub_144dc3790(&local_208, &local_488);
                    v178 = v_fsub32x4(local_488, v97);
                    v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)))) {
                        v181 = *(uint64_u *)v154;
                        *(uint64_u *)v154 = *(uint64_u *)v173;
                        *(uint64_u *)v173 = v181;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v182 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_218 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_218, local_478);
                v183 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_228 = *(uint128_t *)(((char *)(v182)) + 112);
                v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                sub_144dc3790(&local_228, &local_488);
                v186 = v_fsub32x4(local_488, v97);
                v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)))) {
                    v189 = *(ptr_u *)&local_478[56];
                    v190 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v189;
                    *(uint64_u *)v189 = v190;
                    v97 = *(uint128_t *)a4;
                }
                v191 = *(ptr_u *)a2;
                local_238 = *(uint128_t *)(*(uint64_u *)v154 + 112);
                sub_144dc3790(&local_238, local_478);
                v192 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_248 = *(uint128_t *)(((char *)(v191)) + 112);
                v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                sub_144dc3790(&local_248, &local_488);
                v195 = v_fsub32x4(local_488, v97);
                v196 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
                v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7))))) {
                    v82 = (uint64_t)&local_3f8;
                    v83 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v198 = *(ptr_u *)v154;
                *(uint64_u *)v154 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v198;
                v199 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_258 = *(uint128_t *)(((char *)(v198)) + 112);
                sub_144dc3790(&local_258, local_478);
                v87 = *(uint128_t *)a4;
                v200 = v_fsub32x4(*(uint128_t *)local_478, v87);
                local_268 = *(uint128_t *)(((char *)(v199)) + 112);
                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                sub_144dc3790(&local_268, &local_488);
                v91 = local_488;
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                v82 = (uint64_t)&local_3f8;
                v83 = (uint64_t)&local_408;
            }
            v203 = v_fsub32x4(v91, v87);
            v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))) > v92) {
                v206 = *(ptr_u *)&local_478[56];
                v207 = *(uint64_u *)a2;
                *(uint64_u *)a2 = *(uint64_u *)v206;
                *(uint64_u *)v206 = v207;
            }
        L_b29:
            v2 = *(ptr_u *)&local_478[40];
            while ((uint64_t)a2 > *(uint64_u *)&local_478[32]) {
                v208 = ((char *)(a2)) - 8;
                v209 = *(ptr_u *)a2;
                local_3f8 = *(uint128_t *)(*(uint64_u *)v208 + 112);
                sub_144dc3790(((void *)(v82)), local_478);
                v210 = *(uint128_t *)a4;
                v211 = v_fsub32x4(*(uint128_t *)local_478, v210);
                local_408 = *(uint128_t *)(((char *)(v209)) + 112);
                v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                sub_144dc3790(((void *)(v83)), &local_488);
                v214 = v_fsub32x4(local_488, v210);
                v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)))) break;
                v217 = *(ptr_u *)v208;
                local_278 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_278, local_478);
                v218 = v_fsub32x4(*(uint128_t *)local_478, v210);
                local_288 = *(uint128_t *)(((char *)(v217)) + 112);
                v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                sub_144dc3790(&local_288, &local_488);
                v221 = v_fsub32x4(local_488, v210);
                v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)))) break;
                a2 = v208;
            }
            v224 = (void *)(*(uint64_u *)&local_478[32] + (*(uint64_u *)&local_478[48] << 3) + 8);
            while ((uint64_t)v224 < (uint64_t)v2) {
                v225 = *(ptr_u *)a2;
                local_298 = *(uint128_t *)(*(uint64_u *)v224 + 112);
                sub_144dc3790(&local_298, local_478);
                v226 = *(uint128_t *)a4;
                v227 = v_fsub32x4(*(uint128_t *)local_478, v226);
                local_2a8 = *(uint128_t *)(((char *)(v225)) + 112);
                v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                sub_144dc3790(&local_2a8, &local_488);
                v230 = v_fsub32x4(local_488, v226);
                v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)))) break;
                v233 = *(ptr_u *)v224;
                local_2b8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_2b8, local_478);
                v234 = v_fsub32x4(*(uint128_t *)local_478, v226);
                local_2c8 = *(uint128_t *)(((char *)(v233)) + 112);
                v235 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
                v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                sub_144dc3790(&local_2c8, &local_488);
                v237 = v_fsub32x4(local_488, v226);
                v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7)))) break;
                v224 = ((char *)(v224)) + 8;
            }
            a1 = v224;
            v240 = a2;
            for (;;) {
                if ((uint64_t)v224 < (uint64_t)v2) {
                    v241 = *(ptr_u *)v224;
                    local_2d8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_2d8, local_478);
                    v242 = *(uint128_t *)a4;
                    v243 = v_fsub32x4(*(uint128_t *)local_478, v242);
                    local_2e8 = *(uint128_t *)(((char *)(v241)) + 112);
                    v244 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                    v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                    sub_144dc3790(&local_2e8, &local_488);
                    v246 = v_fsub32x4(local_488, v242);
                    v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))))) {
                        v249 = *(ptr_u *)a2;
                        local_2f8 = *(uint128_t *)(*(uint64_u *)v224 + 112);
                        sub_144dc3790(&local_2f8, local_478);
                        v250 = v_fsub32x4(*(uint128_t *)local_478, v242);
                        local_308 = *(uint128_t *)(((char *)(v249)) + 112);
                        v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                        v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                        sub_144dc3790(&local_308, &local_488);
                        v253 = v_fsub32x4(local_488, v242);
                        v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                        v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7)))) {
                            a4 = *(ptr_u *)&local_478[24];
                            goto L_b47;
                        }
                        a4 = *(ptr_u *)&local_478[24];
                        if (v224 != a1) {
                            v256 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = *(uint64_u *)v224;
                            *(uint64_u *)v224 = v256;
                        }
                        a1 = ((char *)(a1)) + 8;
                    } else {
                        a4 = *(ptr_u *)&local_478[24];
                    }
                    v224 = ((char *)(v224)) + 8;
                    continue;
                }
            L_b47:
                v257 = *(uint64_u *)&local_478[32];
                if ((uint64_t)v240 <= v257) {
                    v258 = v240;
                } else {
                    do {
                        v259 = *(ptr_u *)a2;
                        v258 = ((char *)(v240)) - 8;
                        local_318 = *(uint128_t *)(*(uint64_u *)v258 + 112);
                        sub_144dc3790(&local_318, local_478);
                        v260 = *(uint128_t *)a4;
                        v261 = v_fsub32x4(*(uint128_t *)local_478, v260);
                        local_328 = *(uint128_t *)(((char *)(v259)) + 112);
                        v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
                        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                        sub_144dc3790(&local_328, &local_488);
                        v264 = v_fsub32x4(local_488, v260);
                        v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                        v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))))) {
                            v267 = *(ptr_u *)v258;
                            local_338 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                            sub_144dc3790(&local_338, local_478);
                            v268 = v_fsub32x4(*(uint128_t *)local_478, v260);
                            local_348 = *(uint128_t *)(((char *)(v267)) + 112);
                            v269 = v_shuffle32x4(v_fmul32x4(v268, v268), 0, 0, 1, 2, 7);
                            v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                            sub_144dc3790(&local_348, &local_488);
                            v271 = v_fsub32x4(local_488, v260);
                            v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_478[40];
                                v257 = *(uint64_u *)&local_478[32];
                                a4 = *(ptr_u *)&local_478[24];
                                v258 = v240;
                                goto L_b58;
                            }
                            a4 = *(ptr_u *)&local_478[24];
                            v274 = ((char *)(a2)) - 8;
                            if (v240 != a2) {
                                v275 = *(uint64_u *)v274;
                                *(uint64_u *)v274 = *(uint64_u *)v258;
                                *(uint64_u *)v258 = v275;
                            }
                            a2 = v274;
                            v2 = *(ptr_u *)&local_478[40];
                        } else {
                            a4 = *(ptr_u *)&local_478[24];
                            v2 = *(ptr_u *)&local_478[40];
                        }
                        v257 = *(uint64_u *)&local_478[32];
                        v240 = v258;
                    } while ((uint64_t)v240 > v257);
                }
            L_b58:
                if (v224 == v2 && (uint64_t)v258 == v257) break;
                if ((uint64_t)v258 == v257) {
                    if (a1 != v224) {
                        v276 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v276;
                    }
                    v277 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v224;
                    *(uint64_u *)v224 = v277;
                    v224 = ((char *)(v224)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v240 = v258;
                } else {
                    v240 = ((char *)(v258)) - 8;
                    if (v224 == v2) {
                        v278 = ((char *)(a2)) - 8;
                        v279 = *(uint64_u *)v278;
                        if (v258 != a2) {
                            v280 = *(uint64_u *)v240;
                            *(uint64_u *)v240 = v279;
                            *(uint64_u *)v278 = v280;
                            v279 = v280;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v278 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v279;
                        a2 = v278;
                    } else {
                        v281 = *(uint64_u *)v224;
                        *(uint64_u *)v224 = *(uint64_u *)v240;
                        *(uint64_u *)v240 = v281;
                        v224 = ((char *)(v224)) + 8;
                    }
                }
            }
            v282 = *(uint64_u *)&local_478[72];
            a3 = (v282 >> 2) + (v282 >> 1);
            if ((int64_t)((uint64_t)a2 - v257) >= (int64_t)(*(uint64_u *)&local_478[64] - (uint64_t)a1)) {
                sub_1412b4530(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_478[32];
                v2 = a2;
                v283 = a1;
            } else {
                sub_1412b4530(((void *)(v257)), a2, a3, a4);
                a2 = v2;
                v283 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v283;
    }
    if (a1 == a2) {
        return;
    }
    v284 = ((char *)(a1)) + 8;
    if (v284 == a2) {
        return;
    }
    *(ptr_u *)&local_478[40] = a2;
    v285 = a1;
    do {
        v286 = *(ptr_u *)(((char *)(v285)) + 8);
        v287 = ((char *)(v286)) + 112;
        v288 = *(uint128_t *)v287;
        *(uint64_u *)&local_478[24] = *(uint64_u *)a1;
        local_3b8 = v288;
        sub_144dc3790(&local_3b8, local_478);
        v289 = *(uint128_t *)a4;
        v290 = v_fsub32x4(*(uint128_t *)local_478, v289);
        local_3c8 = *(uint128_t *)(*(uint64_u *)&local_478[24] + 112);
        v291 = v_shuffle32x4(v_fmul32x4(v290, v290), 0, 0, 1, 2, 7);
        v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
        sub_144dc3790(&local_3c8, &local_488);
        v293 = local_488;
        *(ptr_u *)&local_478[24] = v284;
        v294 = v_fsub32x4(v293, v289);
        v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
        v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7))))) {
            for (;;) {
                v297 = ((char *)(v284)) - 8;
                v298 = *(ptr_u *)v297;
                local_3d8 = v288;
                sub_144dc3790(&local_3d8, local_478);
                v299 = v_fsub32x4(*(uint128_t *)local_478, v289);
                local_3e8 = *(uint128_t *)(((char *)(v298)) + 112);
                v300 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
                v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                sub_144dc3790(&local_3e8, &local_488);
                v302 = v_fsub32x4(local_488, v289);
                v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
                v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7))))) break;
                *(uint64_u *)v284 = *(uint64_u *)v297;
                v284 = v297;
                v288 = *(uint128_t *)v287;
                v289 = *(uint128_t *)a4;
            }
            v285 = *(ptr_u *)&local_478[24];
        } else {
            v305 = *(ptr_u *)&local_478[24];
            sub_14503ae80(a1, v305, ((char *)(v285)) + 16);
            v284 = a1;
            v285 = v305;
        }
        v306 = *(ptr_u *)&local_478[40];
        *(ptr_u *)v284 = v286;
        v284 = ((char *)(v285)) + 8;
    } while (v284 != v306);
    return;
}
