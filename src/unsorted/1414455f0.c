#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414455f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/140005a50.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/140140130.h"
#include "unsorted/14017c310.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/1403495d0.h"
#include "unsorted/140437800.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404ddea0.h"
#include "unsorted/1405286a0.h"
#include "unsorted/140610990.h"
#include "unsorted/14061ba90.h"
#include "unsorted/140901c60.h"
#include "unsorted/140986260.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140a00460.h"
#include "unsorted/140aa1350.h"
#include "unsorted/140ac7070.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/140efbab0.h"
#include "unsorted/1412248d0.h"
#include "unsorted/141259440.h"
#include "unsorted/141392060.h"
#include "unsorted/14139edb0.h"
#include "unsorted/1414455c0.h"
#include "unsorted/1417b2d00.h"
#include "unsorted/142039140.h"
#include "unsorted/143610920.h"
#include "unsorted/143610930.h"
#include "unsorted/1436177b0.h"
#include "unsorted/143617850.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/145126410.h"
#include "unsorted/145238ab0.h"
#include "unsorted/1452444e0.h"
#include "unsorted/1452be290.h"
#include "unsorted/145454950.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14575e380.h"
#include "unsorted/14575e430.h"
#include "unsorted/14575e460.h"
#include "unsorted/1457c1ae0.h"
#include "unsorted/145ee0470.h"
#include "unsorted/145ee04b0.h"

void sub_1414455f0(struct s_1414455f0_0 *a1)
{
    struct s_1414455f0_33 *v1;
    struct s_1414455f0_34 *v2;
    struct s_1414455f0_35 *v3;
    struct s_14004d4a0_0 *v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1414455f0_33 *)a1->f0xd0_64;
    if (v1 == NULL) {
        v2 = (struct s_1414455f0_34 *)a1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_1414455f0_33 *)v2->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((a1->f0xf4_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_1414455f0_35 *)sub_140aa1550(v1->f0x9c_32);
    if (v3 == NULL || (v3->f0x10_8 & 4) == 0) {
        return;
    }
    v4 = (struct s_14004d4a0_0 *)sub_1452c44c0(v1);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_141445790(a1->f0xe0_32, a1->f0xf0_32) != 0) {
        a1->f0xe0_32 = 0;
        a1->f0xf0_32 = 0;
    }
    sub_1414457b0(a1);
    if (sub_141445800(v1) != (uint64_t)a1) {
        return;
    }
    sub_141445db0(a1, v1, v4);
    sub_141445cd0(a1, v1->f0x9c_32, v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141446070(a1, v1, 0);
    if ((uint8_t)sub_141445ab0(a1, v1, v4) == 0) {
        return;
    }
    if ((uint8_t)sub_141446530(a1, v4) == 0) {
        return;
    }
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1402b5e70(v3, local_38, local_38);
    a1->f0xec_32 = (uint32_t)sub_141446a40(a1, v1);
    sub_141446fd0(a1, v1, v4); return;
}

int32_t sub_141445790(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a2 != 0) {
        if (a1 != 0) {
            return sub_144db7770(a1);
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1414457b0(struct s_1414457b0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0) {
        v1 = a1->f0xcc_32;
        if (v1 != 0) {
            if ((uint8_t)sub_144db7770(v1) == 0) {
                return;
            }
        }
        sub_1457c1ae0((void *)a1 + 144); return;
    }
    return;
}

void *sub_141445800(struct s_141445920_0 *a1)
{
    struct s_141445880_0 *v1;
    struct s_141445880_0 *v2;
    struct s_141445880_0 *v3;

    v1 = (struct s_141445880_0 *)sub_141445920(a1, 1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141445880(v1) != 0) {
            return (void *)v1;
        }
    }
    v2 = (struct s_141445880_0 *)sub_141445920(a1, 2);
    if (v2 != NULL) {
        if ((uint8_t)sub_141445880(v2) != 0) {
            return (void *)v2;
        }
        v1 = (struct s_141445880_0 *)v2;
    }
    v3 = (struct s_141445880_0 *)sub_141445920(a1, 3);
    if (v3 == NULL) {
        return (void *)v1;
    }
    sub_141445880(v3);
    return (void *)v3;
}

int32_t sub_141445880(struct s_141445880_0 *a1)
{
    uint64_t rax;

    if ((a1->f0xf4_8 & 2) != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_1414458a0(a1->f0x10_64, a1->f0xd0_64);
}

int32_t sub_1414458a0(struct s_1414458a0_0 *a1, struct s_1414458a0_1 *a2)
{
    struct s_14004d4a0_0 *v1;

    if (a2 == NULL) {
        if (a1 == NULL) goto L_1414458df;
        a2 = (struct s_1414458a0_1 *)a1->f0x10_64;
        if (a2 == NULL) goto L_1414458df;
    }
    if (a2->f0x30_8 != 3) {
    L_1414458df:
        a2 = NULL;
    }
    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414458f0(v1);
}

int8_t sub_1414458f0(struct s_14004d4a0_0 *a1)
{
    uint8_t local_9;

    local_9 = 0;
    sub_14004d4a0(a1, 0x1614353f7, &local_9);
    return local_9;
}

void *sub_141445920(struct s_141445920_0 *a1, uint32_t a2)
{
    struct s_144f01450_0 *v1;
    struct s_141445920_32 *v2;
    struct s_141445a40_0 *v3;
    struct s_141445920_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_141445920_34 *v6;
    struct s_141445920_35 *v7;
    uint8_t local_1a[2];

    if ((a2 & 0xfffffffe) == 2) {
        v1 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_140133280(local_1a, 1, 1);
            v2 = (struct s_141445920_32 *)sub_144f01450(v1);
            if (v2 != NULL) {
                v3 = (struct s_141445a40_0 *)v2->f0x1008_64;
                if (v3 != NULL) {
                    if ((uint32_t)sub_141445a40(v3, 0) == a2) {
                        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
                        return (void *)v3;
                    }
                }
            }
            sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        }
    }
    if ((a2 & 0xfffffffd) != 1) {
        return NULL;
    }
    v4 = (struct s_141445920_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
    v6 = (struct s_141445920_34 *)sub_144f3ea40(v5, 100);
    if (v6 != NULL && (v6->f0x864_8 & 0x20) != 0) {
        v3 = (void *)v6 + 1904;
        if ((uint32_t)sub_141445a40(v3, 0) == a2) {
            return (void *)v3;
        }
    }
    v7 = (struct s_141445920_35 *)sub_144f3ea40(v5, 430);
    if (v7 != NULL && (v7->f0xa04_8 & 0x20) != 0) {
        v3 = (void *)v7 + 2320;
        if ((uint32_t)sub_141445a40(v3, 0) == a2) {
            return (void *)v3;
        }
    }
    return NULL;
}

int32_t sub_141445a40(struct s_141445a40_0 *a1, uint8_t a2)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = a1->f0xdc_32;
    if ((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0) {
        v2 = a1->f0xc8_32;
        v3 = v2 > v1 ? (a2 != 0 ? v1 : v2) : v1;
    } else {
        v3 = v1;
    }
    return v3;
}

int8_t sub_141445a90(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 != 0 && (a2 != 2 || a1 != 0)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_141445ab0(struct s_141445ab0_0 *a1, struct s_141445ab0_1 *a2, struct s_14004d4a0_0 *a3)
{
    struct s_141445ab0_32 *v1;
    struct s_141445ab0_33 *v2;

    v1 = (struct s_141445ab0_32 *)sub_141445be0(a1);
    if (v1 == NULL || v1->f0x11_8 == 0) {
        if ((a1->f0xf4_8 & 2) != 0 || a1->f0xf0_32 == 1023) {
            return 0;
        }
        if ((uint8_t)sub_1414458f0(a3) != 0) {
            return 0;
        }
    } else if (a1->f0xf0_32 == 1023) {
        return 0;
    }
    if ((uint8_t)sub_141445b80(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0 && a1->f0xc8_32 == 3) {
        return sub_141445f10(a1->f0xe4_32);
    }
    v2 = (struct s_141445ab0_33 *)sub_145238d70(a2->f0x9c_32);
    if (v2 != NULL && v2->f0x58_32 != -1 && v2->f0x5c_32 != 0xffff && (v2->f0x77_8 & 0xc) != 0) {
        return 0;
    }
    return sub_141445f10(a1->f0xe4_32);
}

int32_t sub_141445b80(uint32_t a1)
{
    struct s_141445b80_32 *v1;
    struct s_141445b80_33 *v2;

    v1 = (struct s_141445b80_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141445b80_33 *)v1->f0x2688_64;
        if (((v2 != NULL) & ((v1->f0x2680_64 != 0) & (v1->f0x2678_64 != 0))) != 1 || v2->f0x30_32 != 2) {
            return sub_141445f30((void *)v1 + 8144);
        }
    }
    return 0;
}

void *sub_141445be0(struct s_141446590_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v12, v13, v14;
    void *v2, *v9;
    bool v4;
    uint128_t v6, v10;
    uint32_t local_14;

    sub_141446590(a1, &local_14);
    v1 = *(uint32_u *)&g_148ef88f0;
    v2 = *(ptr_u *)&g_148ef88f8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 784) + 16) + 8);
    }
    v5 = local_14;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + v13 * 48) == v5) {
                    v3 = v13 | (v8 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 784) + 16) + 8);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 784) + 16) + 8);
}

uint64_t sub_141445cd0(struct s_141445cd0_0 *a1, uint32_t a2, struct s_14004d4a0_0 *a3)
{
    struct s_141445cd0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4, v5, v6, v7, v8, v9;
    void *v10;
    uint32_t local_1c;

    v1 = (struct s_141445cd0_32 *)sub_144d9f7c0(a2);
    v2 = sub_1414458f0(a3);
    if ((uint8_t)v2 != 0) {
        local_1c = *(uint32_u *)&g_14abbef40;
        v3 = sub_1404b8950(a3, 0x8445ee1d, &local_1c, 0x8000);
        v4 = a1->f0xf4_8;
        if ((v4 & 2) == 0) {
            return v3;
        }
        v5 = v4;
    } else {
        v6 = a1->f0xf4_8;
        v3 = (v2 & 0xffffffffffffff00) | v6;
        if ((v6 & 2) == 0) {
            return v3;
        }
        if (v1 == NULL) {
            v7 = 0;
        } else {
            v7 = -v1->f0x62a0_8 & 4;
        }
        v8 = ~v6;
        v9 = (v6 & 0xfb) | v7;
        v5 = v9;
        a1->f0xf4_8 = v9;
        if ((v8 & 0x18) != 0 || v7 != 0) {
            v3 = sub_144dc06c0(a1->f0xe8_32);
            if ((uint32_t)v3 < 1001) {
                return v3;
            }
        } else {
            v3 = (v2 & 0xffffffffffffff00) | v8;
        }
    }
    a1->f0xf4_8 = v5 & 0xe1;
    if (v1 == NULL) {
        return v3;
    }
    v10 = (void *)v1 + 8144;
    sub_140986260(v10, sub_143610920, a1);
    return sub_140ac7530(v10, sub_143610930, a1);
}

void sub_141445db0(struct s_141445db0_0 *a1, void *a2, struct s_1402191e0_0 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];
    uint128_t local_38;

    if (*(uint8_t *)(a1->f0x8_64 + 20) != 1) {
        return;
    }
    v1 = sub_141446260(a1);
    if (v1 != 0) {
        if ((uint8_t)sub_1414458a0(a1->f0x10_64, a1->f0xd0_64) == 0) {
            sub_1402191e0(a3, 0x867e5059); return;
        }
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, local_58);
        local_78 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_78, &local_38);
        v2 = v_fsub32x4(*(uint128_t *)local_58, local_38);
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        local_88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        sub_1452444e0(local_58, &local_88);
        sub_144fb8210(local_58, &local_98, 1);
        sub_1404ddea0((void *)a1 + 96, &local_98);
        local_98 = 1;
        sub_140264ac0(a3, 0x867e5059, &local_98, 0x8000);
    }
    return;
}

int8_t sub_141445f10(uint32_t a1)
{
    uint64_t rax;

    if (a1 != 0) {
        rax = sub_144f982f0(a1);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141445f30(struct s_141445f30_0 *a1)
{
    struct s_141445f30_35 *v1;
    struct s_141445f30_36 *v2;
    struct s_141445f30_37 *v3;
    int32_t v4;
    uint32_t v5;
    uint64_t v6, v7;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1640) + 32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_32 != 0) {
        v2 = (struct s_141445f30_36 *)v1->f0x20_64;
        if (v2 != NULL) {
            if ((v2->f0xd0_32 & 0x7ff) == 269) {
                v3 = (struct s_141445f30_37 *)a1->f0x6b8_64;
                if (v3 == NULL) {
                    return 0;
                }
                v4 = v3->f0x30_32;
                if (v4 <= 511) {
                    v5 = v4 - 1;
                    if (v5 <= 63) {
                        v6 = (uint64_t)v5 & 0x3f;
                        if (lshr64(139, v6) & 1) {
                            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        }
                        if (lshr64(0x8000000080008000, v6) & 1) {
                            return 0;
                        }
                    }
                    if (v4 == 128) {
                        return 0;
                    }
                    return 0;
                }
                if (v4 < 8192) {
                    if (v4 == 4096 || v4 == 512) {
                        return 0;
                    }
                    return 0;
                }
                if (v4 != 8192 && v4 != 16384 && v4 != 32768) {
                    return 0;
                }
                return sub_140611c50(a1, 0.01f);
            }
        }
    }
    v7 = VCALL(v1, 161)(v1);
    if ((uint8_t)v7 != 0) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_141446070(struct s_141446070_0 *a1, struct s_141446070_1 *a2, uint32_t a3)
{
    struct s_141446070_32 *v1, *v7;
    uint32_t v2, v3, v5, v15;
    uint64_t v4, v6, v14;
    void *v8;
    uint128_t v9, v10, v11, v12, v13;
    float v16;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141446070_32 *)a1->f0x8_64;
    v2 = a3 | a1->f0xf0_32;
    v3 = a1->f0xc4_32;
    v4 = sub_141445a90(a1->f0xc0_32, v3);
    if ((uint8_t)v4 != 0 && !((v2 >> (v3 & 0x1f)) & 1)) {
        a1->f0xd8_32 = v3;
    } else {
        v4 = sub_141446260(a1);
        if (v4 != 0) {
            v5 = v1->f0x68_32;
            if (((v5 != 0) & ((int8_t)v2 > -1)) == 1) {
                v6 = sub_1414464e0(a2, v4, v5);
                if ((uint8_t)v6 != 0) {
                    a1->f0xd8_32 = 7;
                    return v6;
                }
                v7 = (struct s_141446070_32 *)a1->f0x8_64;
            } else {
                v7 = v1;
            }
            v8 = (void *)a2 + 112;
            local_78 = *(uint128_t *)v8;
            sub_144dc3790(&local_78, local_a8);
            local_88 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_88, &local_68);
            v9 = *(uint128_t *)local_a8;
            *(uint32_u *)local_a8 = 0;
            v10 = v_fsub32x4(v9, local_68);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = sub_1414463a0(v7, a2, v4, v13, v2, local_a8);
            if (((uint8_t)v2 & 0x40) == 0 && ((v1->f0x58_8 ^ 1) | (uint8_t)v14) == 0) {
                v15 = a2->f0x9c_32;
                local_98 = *(uint128_t *)v8;
                if ((uint8_t)sub_141446490(&local_98, v15, v4) != 0) {
                    v4 = 6;
                    a1->f0xd8_32 = v4;
                    return v4;
                }
                v14 = (uint32_t)v14;
            }
            if (((uint8_t)v2 & 8) == 0) {
                v16 = v1->f0x38_f32;
                if (as_f32((uint32_t)v13) > v16 * v16 && v1->f0x2c_8 != 0) {
                    v4 = 3;
                    a1->f0xd8_32 = v4;
                    return v4;
                }
            }
            if ((uint8_t)v14 != 0) {
                v4 = *(uint32_u *)local_a8;
                a1->f0xd8_32 = v4;
                return v4;
            }
            v4 = v14;
        }
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0xd8_32 = 0;
        } else {
            a1->f0xd8_32 = 1;
        }
    }
    return v4;
}

void *sub_141446260(struct s_141446260_0 *a1)
{
    uint32_t v1, v4, v5, v11, v14, v15;
    uint64_t v2, v6, v12;
    struct s_141446260_32 *v3;
    struct s_141446260_33 *v7;
    struct s_141446260_34 *v8;
    struct s_144f01450_0 *v9;
    struct s_141446260_35 *v10;
    struct s_141446260_36 *v13;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    return (void *)(v6 + (uint32_t)v2 * v3->f0x8_32);
                }
            }
        }
    }
    v7 = (struct s_141446260_33 *)a1->f0xd0_64;
    if (v7 == NULL) {
        v8 = (struct s_141446260_34 *)a1->f0x10_64;
        if (v8 == NULL) {
            return NULL;
        }
        v7 = (struct s_141446260_33 *)v8->f0x10_64;
        if (v7 == NULL) {
            return NULL;
        }
    }
    if (v7->f0x30_8 != 3) {
        return NULL;
    }
    v9 = (struct s_144f01450_0 *)sub_144f013e0(v7->f0x9c_32);
    if (v9 == NULL) {
        return NULL;
    }
    v10 = (struct s_141446260_35 *)sub_144f01450(v9);
    if (v10 == NULL) {
        return NULL;
    }
    v11 = v10->f0x68_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return NULL;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return NULL;
    }
    v14 = v13->f0x30_32;
    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    return (void *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
}

int8_t sub_1414463a0(struct s_1414463a0_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v5;
    float v3, v7;
    uint128_t v4, v8, v9, v10;
    uint8_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x2d_8 != 1) {
        return 0;
    }
    v1 = (void *)a6;
    v2 = a5;
    if (((uint8_t)v2 & 0x10) == 0) {
        v3 = a1->f0x34_f32;
        if (v3 * v3 > a4) {
            *(uint32_u *)v1 = 4;
            return 1;
        }
    }
    if (a1->f0x19_8 == 1 && ((uint8_t)v2 & 0x20) == 0) {
        sub_14575e380(&local_58, a3);
        v4 = local_58;
        v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
        v6 = ~(uint8_t)v5;
        if ((v6 & 7) != 0) {
            local_78 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_78, &local_68);
            v7 = a1->f0x30_f32;
            v8 = v_fsub32x4(local_68, v4);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                *(uint32_u *)v1 = 5;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_141446490(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    local_48 = v1;
    sub_144dc3790(&local_48, local_38);
    local_58 = v1;
    return sub_141446b30(&local_58, a2, a3, local_38);
}

uint64_t sub_1414464e0(struct s_1436177b0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_38);
    return sub_141448e00(a1, a2, a3, local_38);
}

int8_t sub_141446530(struct s_141446530_0 *a1, struct s_140140130_0 *a2)
{
    uint32_t v1;

    v1 = a1->f0xc0_32;
    return sub_141446550(v1, a1->f0xc4_32, a1->f0xd8_32, a2);
}

int8_t sub_141446550(uint32_t a1, uint32_t a2, uint32_t a3, struct s_140140130_0 *a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = sub_141445a90(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_1414469f0(a3, a4);
        v4 = sub_144f982f0((uint32_t)v3);
        v2 = (uint8_t)v4 ^ 1;
    }
    return v2;
}

void sub_141446590(struct s_141446590_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v18, v19, v20, v21, v22, v23, v25, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v46, v60, v61, v62, v63,
        v64, v69, v71;
    void *v4, *v11, *v26, *v41, *v56, *v58, *v65, *v67;
    uint128_t v8, v12, v27, v68;
    uint64_t v16, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v59, v66, v70;
    bool v17;
    uint8_t v24;

    v1 = a1->f0xd8_32;
    if (v1 == 2) {
        v2 = a1->f0xc0_32;
    } else if (v1 != 1) {
        v3 = *(uint32_u *)&g_148ef8910;
        if (v3 == 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v4 = *(ptr_u *)&g_148ef8918;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v3 - 1);
            v11 = v4 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v1) goto continue_14144665b;
                    if ((v15 | (v10 << 4)) == -1) {
                        v2 = 0;
                        *(uint32_u *)a2 = v2;
                        return;
                    }
                    v16 = v3;
                    for (;;) {
                        v17 = (uint32_t)v16 == 0;
                        if (v17) {
                            v18 = 0;
                        } else {
                            v19 = a1->f0xd8_32;
                            v20 = v16 - 1;
                            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                            v23 = (v22 >> 16) ^ v22;
                            v24 = (uint8_t)v23 & 0x7f;
                            v25 = (v23 >> 7) & v20;
                            for (;;) {
                                v26 = v4 + (uint64_t)v25 * 144;
                                v27 = *(uint128_t *)v26;
                                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v28 != 0) {
                                    v29 = (uint16_t)v28;
                                    do {
                                        v30 = ctz32(v29);
                                        if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != v19) goto continue_141446721;
                                        v31 = (uint32_t)v16 << 4;
                                        v32 = v30 | (v25 << 4);
                                        if (v32 == v31) {
                                            v33 = v31;
                                            v2 = *(uint32_u *)(v4 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20);
                                            *(uint32_u *)a2 = v2;
                                            return;
                                        }
                                        v34 = v32;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) {
                                                v33 = v34;
                                                v2 = *(uint32_u *)(v4 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20);
                                                *(uint32_u *)a2 = v2;
                                                return;
                                            }
                                            v35 = v34 + 1;
                                            v34 = v35;
                                        } while (v31 != v34);
                                        v33 = v31;
                                        v2 = *(uint32_u *)(v4 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20);
                                        *(uint32_u *)a2 = v2;
                                        return;
                                    continue_141446721:
                                        v36 = (v29 - 1) & v29;
                                        v29 = v36;
                                    } while (v29 != 0);
                                }
                                v37 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                if (v37 != 0) break;
                                v25 = (v25 + 1) & v20;
                            }
                            v38 = *(uint32_u *)&g_148ef8914;
                            if (v38 != (uint32_t)v16 * 1392 / 100) {
                                v39 = ctz32(v37);
                                *(uint8_t *)(v26 + v39) = v24;
                                *(uint32_u *)&g_148ef8914 = *(uint32_u *)&g_148ef8914 + 1;
                                v40 = (v25 << 4) | v39;
                                v41 = *(ptr_u *)&g_148ef8918;
                                v42 = *(uint32_u *)&g_148ef8910 << 4;
                                if (v40 == v42) {
                                    v43 = v40;
                                } else {
                                    v43 = v40;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) break;
                                        v44 = v43 + 1;
                                        if (v42 == v44) {
                                            v43 = v42;
                                            break;
                                        }
                                        v43 = v44;
                                    }
                                }
                                v45 = (uint64_t)v41 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3);
                                *(uint32_u *)(v45 + 16) = a1->f0xd8_32;
                                *(uint32_u *)(v45 + 20) = 0;
                                v2 = 0;
                                *(uint32_u *)a2 = v2;
                                return;
                            }
                            v18 = v38;
                        }
                        v46 = v18 << 1;
                        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
                        v48 = (v47 >> 1) | v47;
                        v49 = (v48 >> 2) | v48;
                        v50 = (v49 >> 4) | v49;
                        v51 = (v50 >> 8) | v50;
                        v52 = ((v51 >> 16) | v51) + 1;
                        v53 = (v52 & 0xfffffffffffffff0) * 9;
                        v54 = sub_144d9c140(16, v53);
                        *(uint64_u *)&g_148ef8918 = v54;
                        *(uint32_u *)&g_148ef8910 = (uint32_t)(v52 >> 4);
                        v55 = 0;
                        do {
                            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v54 + v55) + 8) = 0x8080808080808080;
                            v55 = v55 + 144;
                        } while (v53 != v55);
                        if (!v17) {
                            v56 = v4;
                            do {
                                v57 = 0;
                                do {
                                    v58 = v56 + v57;
                                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b33;
                                    v59 = (uint64_t)v56 + (v57 << 3) + 16;
                                    v60 = *(uint32_u *)v59;
                                    v61 = *(uint32_u *)&g_148ef8910 - 1;
                                    v62 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                                    v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                                    v64 = (v63 >> 16) ^ v63;
                                    v65 = *(ptr_u *)&g_148ef8918;
                                    v66 = (v64 >> 7) & v61;
                                    for (;;) {
                                        v67 = v65 + v66 * 144;
                                        v68 = *(uint128_t *)v67;
                                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                        if (v69 != 0) break;
                                        v66 = ((uint32_t)v66 + 1) & v61;
                                    }
                                    v70 = ctz32(v69);
                                    *(uint8_t *)(v67 + v70) = (uint8_t)v64 & 0x7f;
                                    *(uint64_u *)(v67 + (v70 << 3) + 16) = *(uint64_u *)v59;
                                    *(uint8_t *)v58 = 128;
                                continue_b33:
                                    v57 = v57 + 1;
                                } while (v57 != 16);
                                v56 = v56 + 144;
                            } while ((uint64_t)v56 != (uint64_t)(uint32_t)v16 * 144 + (uint64_t)v4);
                        }
                        if (v4 != NULL) {
                            sub_144d9c130(v4);
                        }
                        v16 = *(uint32_u *)&g_148ef8910;
                        v4 = *(ptr_u *)&g_148ef8918;
                    }
                continue_14144665b:
                    v71 = (v14 - 1) & v14;
                    v14 = v71;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0;
                break;
            }
            v9 = v10 + 1;
        }
    } else {
        v2 = *(uint32_u *)(a1->f0x8_64 + 16);
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1414469f0(uint32_t a1, struct s_140140130_0 *a2)
{
    uint32_t v1, v2;
    uint32_t local_c;

    v1 = a1 - 1;
    local_c = 0;
    if (v1 > 6 || !(((uint32_t)125 >> (v1 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        sub_140140130(a2, *(uint64_u *)(g_14647a728 + ((uint64_t)v1 << 3)), &local_c);
        v2 = local_c;
    }
    return v2;
}

float sub_141446a40(struct s_141446a40_0 *a1, struct s_141446a40_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v5;
    uint32_t v4;
    uint64_t v6, v7, v8;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = (void *)sub_141446260(a1);
    if (v1 == NULL) {
        v2 = a2->f0x50_32;
        v3 = a2->f0x54_32;
    } else {
        v4 = a1->f0xd8_32;
        if (v4 - 3 < 3) {
            sub_141446af0(v4, local_78, v1);
            v5 = *(uint128_t *)((void *)a2 + 112);
            v6 = (uint64_t)local_68;
            v7 = (uint64_t)local_28;
            v8 = (uint64_t)local_78;
        } else {
            local_48 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_48, local_78);
            v5 = *(uint128_t *)((void *)a2 + 112);
            v6 = (uint64_t)local_58;
            v7 = (uint64_t)local_38;
            v8 = (uint64_t)local_78;
        }
        *(uint128_t *)v6 = v5;
        sub_144dc3790(v6, v7);
        v2 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v7);
        v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    }
    return sub_144f7b090(v2, v3);
}

uint128_t sub_141446af0(uint32_t a1, void *a2, void *a3)
{
    uint128_t local_18;

    if (a1 == 5) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14575e380)(a2, a3);
    }
    local_18 = *(uint128_t *)(a3 + 112);
    return sub_144dc3790(&local_18, a2);
}

int32_t sub_141446b30(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v8, v10, v11, v20, v21, v22, v23, v24;
    struct s_145454950_0 *v2;
    void *v6, *v7, *v17, *v36;
    uint32_t v9, v12, v15, v16, v26, v27, v30, v31, v34, v35;
    uint64_t v13, v28, v32;
    struct s_141446b30_32 *v14;
    struct s_141446b30_33 *v18;
    struct s_141446b30_35 *v19;
    float v25;
    struct s_141446b30_36 *v29;
    struct s_141446b30_37 *v33;
    uint8_t local_184[4];
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_145454950_0 *)sub_144f20050(a2);
    if (v2 == NULL) {
        return 0;
    }
    local_d8 = v1;
    sub_144dc3790(&local_d8, &local_b8);
    v3 = *(uint128_t *)a4;
    v4 = v_fcmp_oeq32x4(v3, local_b8);
    local_e8 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v5 = local_c8;
    sub_145454950(v2, local_100);
    v6 = *(ptr_u *)&local_100[8];
    v7 = *(ptr_u *)&local_100[16];
    if (v6 == v7) {
        return 0;
    }
    v8 = v_fsub32x4(v5, v3);
    v9 = movemask32x4(v4);
    local_180 = (uint64_t)a4;
    *(uint32_u *)local_184 = ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    do {
        v12 = *(uint32_u *)v6;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_141446f12;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) goto continue_141446f12;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_141446f12;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_141446f12;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_141446f12;
        *(ptr_u *)local_100 = v6;
        v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
        do {
            if (v18 != a3) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v18->f0x20_64 + 612)) != 0) {
                    v19 = (struct s_141446b30_35 *)sub_144d9f7c0(v18->f0x9c_32);
                    if (v19 != NULL) {
                        if (v19->f0x1490_f32 > 0.0f) goto L_b15;
                    }
                    local_128 = *(uint128_t *)((void *)v18 + 112);
                    sub_144dc3790(&local_128, &local_118);
                    v20 = local_118;
                    v21 = *(uint128_t *)local_180;
                    v22 = v_fsub32x4(v20, v21);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    v26 = !(v25 > 6.25f);
                    if (v25 > 6.25f) {
                        if (*(uint8_t *)local_184 == 7) {
                            return v26;
                        }
                    } else {
                        local_148 = v5;
                        local_138 = v21;
                        local_158 = v20;
                        local_168 = v8;
                        local_178 = v22;
                        if ((uint8_t)sub_141446f30(&local_138, &local_148, &local_158, &local_168, &local_178, (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v25) != 0) {
                            return v26;
                        }
                    }
                }
            }
        L_b15:
            v6 = v6 + 4;
            for (;;) {
                if (v6 == v7) {
                    return 0;
                }
                v27 = *(uint32_u *)v6;
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 != 0x1ffff) {
                    v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                        if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                            v31 = v29->f0x30_32;
                            if ((v30 & v31) != v31) {
                                v32 = 0;
                                goto continue_b22;
                            }
                            v32 = v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v32 = 0;
            continue_b22:
                if (v32 == 0) {
                    v6 = v6 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v28 == 0x1ffff) {
                return 0;
            }
            v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
            if (v33 == NULL) {
                return 0;
            }
            v34 = *(uint32_u *)(v33->f0x28_64 + (v28 << 2));
            if (((v34 >> 17) & 0x3ff) != v27 >> 22 || (v35 = v33->f0x30_32, (v34 & v35) != v35)) {
                return 0;
            }
            v36 = (void *)v33->f0x0_64;
            v18 = v36 + v33->f0x8_32 * (uint32_t)v28;
        } while (v36 != NULL);
        return 0;
    continue_141446f12:
        v6 = v6 + 4;
    } while (v6 != v7);
    return 0;
}

uint64_t sub_141446f30(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v7;
    float v2, v12;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11;

    v1 = a5;
    v2 = as_f32(a6);
    if (as_f32(a7) >= v2) {
        return 0;
    }
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(v3, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v2) {
        v7 = 0;
    } else {
        v8 = v_fsub32x4(*(uint128_t *)a1, v3);
        if (as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2) & 0x7fffffff) > 1.0f) {
            v7 = 0;
        } else {
            v9 = *(uint128_u *)a4;
            v10 = *(uint64_u *)v1;
            v11 = v_fmul32x4(v_shuffle64x2(v10, v10, 0, 0), v_shuffle32x4(v9, v9, 1, 1, 2, 0));
            v12 = as_f32((uint32_t)v11) - as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7));
            v7 = (v1 & 0xffffffffffffff00) | (uint8_t)(0.20249999f >= v12 * v12 / v2);
        }
    }
    return v7;
}

int32_t sub_141446fd0(struct s_141446fd0_0 *a1, struct s_141446fd0_1 *a2, struct s_140140130_0 *a3)
{
    uint64_t rbp;
    struct s_141446fd0_33 *v1;
    uint32_t v2, v23;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v4, v22;
    struct s_141447580_3 *v21;
    uint8_t local_68[20];

    v1 = (struct s_141446fd0_33 *)sub_141445be0(a1);
    if (v1 == NULL) {
        rbp = 0;
        return rbp;
    }
    v2 = a1->f0x78_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x80_64;
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
            if (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) == v4) break;
        }
    }
    a1->f0x7c_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x8c_32 = v1->f0x14_32;
    if ((uint8_t)sub_1414473a0(a1->f0x8_64, a1->f0xd8_32, v1, a3) != 0) {
        sub_141447330(a1, a2, v1, a3);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_141447360(a2->f0x9c_32, v1->f0x1c_32) != 0 && a1->f0x88_32 < a1->f0x8c_32) {
        do {
            v21 = (struct s_141447580_3 *)sub_141447420(a1, a2, v1, a3);
            if (v21 == NULL) break;
            *(uint128_t *)local_68 = 0;
            *(uint32_u *)&local_68[16] = 1;
            v22 = sub_141447580(a1, a2, a3, v21, local_68);
            rbp = (uint32_t)v22;
            if ((uint8_t)v22 != 0) {
                sub_141448aa0(a1, a2, v1, local_68, a3);
                return rbp;
            }
            if (a1->f0xd8_32 - 3 >= 3) goto continue_b11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_141446070(a1, a2, 56);
            a1->f0xec_32 = (uint32_t)sub_141446a40(a1, a2);
            v1 = (struct s_141446fd0_33 *)sub_141445be0(a1);
            if (v1 == NULL) {
                return rbp;
            }
            if ((uint8_t)sub_1414473a0(a1->f0x8_64, a1->f0xd8_32, v1, a3) != 0) {
                sub_141447330(a1, a2, v1, a3);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        continue_b11:
            v23 = a1->f0x88_32 + 1;
            a1->f0x88_32 = v23;
        } while (v23 < a1->f0x8c_32);
    }
    if (v1->f0x10_8 != 1) {
        rbp = 0;
        return rbp;
    }
    sub_141447330(a1, a2, v1, a3);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

void sub_141447330(struct s_141448aa0_0 *a1, struct s_141448aa0_1 *a2, struct s_141448aa0_2 *a3, void *a4)
{
    uint8_t local_28[20];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 1;
    sub_141448aa0(a1, a2, a3, local_28, a4);
    return;
}

int8_t sub_141447360(uint32_t a1, uint32_t a2)
{
    struct s_141447360_32 *v1;
    uint8_t v2;

    v1 = (struct s_141447360_32 *)sub_140aa1550(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (a2 != 0) & ~v1->f0xce0_8 & (v1->f0xcc4_32 != 0);
    }
    return v2;
}

int8_t sub_1414473a0(void *a1, uint32_t a2, struct s_1414473a0_2 *a3, struct s_140140130_0 *a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (((a2 - 6 < 0xfffffffd) | *(uint8_t *)(a1 + 76)) != 1) {
        return 0;
    }
    v1 = *(uint8_t *)(a1 + 23) | *(uint8_t *)(a1 + 22);
    v2 = sub_1417b2f70(a4);
    if ((v1 & 1) == 0 || (uint32_t)v2 != 1 || a3->f0x1c_32 == 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = v3 >> 32;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
        *(uint64_u *)&g_146df5b88 = v5;
        return !((float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f >= a3->f0xc_f32);
    }
    return 0;
}

void *sub_141447420(struct s_141447420_0 *a1, struct s_141447420_1 *a2, struct s_141447420_2 *a3, void *a4)
{
    uint32_t v1, v2, v7, v8, v11, v12;
    void *v3, *v9;
    uint64_t v4, v6, v10, v13;
    uint128_t v5;
    struct s_141447420_32 *v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = a1->f0xd8_32;
    if (v1 - 3 > 2) {
        if (v1 == 7) {
            v2 = *(uint32_u *)(a1->f0x8_64 + 104);
            if (v2 != 0) {
                v3 = (void *)a2 + 112;
                local_68 = *(uint128_t *)v3;
                sub_144dc3790(&local_68, local_58);
                v4 = sub_1436177b0(a2, v2, local_58);
                if (v4 != 0) {
                    v5 = *(uint128_t *)v3;
                    v6 = a3->f0x20_64;
                    v7 = a2->f0x9c_32;
                    v8 = a3->f0x1c_32;
                    local_88 = *(uint128_t *)(v4 + 112);
                    local_78 = v5;
                    v9 = (void *)sub_143617850(a1, &local_78, v7, &local_88, v8, v6);
                    return v9;
                }
            }
        }
    } else {
        v10 = sub_141446260(a1);
        if (v10 != 0) {
            local_98 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_98, local_48);
            v11 = a2->f0x9c_32;
            v12 = a3->f0x1c_32;
            v13 = a3->f0x20_64;
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            v9 = (void *)sub_142039140(a1, &local_a8, v11, v12, v13, local_48);
            return v9;
        }
    }
    v14 = (struct s_141447420_32 *)a1->f0x8_64;
    if (v14->f0x17_8 != 0 || v14->f0x16_8 == 1) {
        v9 = (void *)sub_1417b2d00(a1, a4, a3);
        if (v9 != NULL) {
            return v9;
        }
    }
    return sub_145ee04b0(a3->f0x1c_32, a3->f0x20_64);
}

int32_t sub_141447580(struct s_141447580_0 *a1, struct s_141447580_1 *a2, struct s_140140130_0 *a3, struct s_141447580_3 *a4, uint64_t a5)
{
    float v1, v2, v5, v8, v10, v11;
    uint64_t v3, v4, v6, v55;
    uint128_t v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54;
    struct s_141447580_32 *v9;
    uint32_t v12, v30, v34;
    uint8_t local_154[8];
    uint8_t local_14c[52];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a4->f0x0_f32;
    v2 = a4->f0x4_f32;
    if (!(v2 >= v1)) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = v1 + 360.0f - v2;
        v1 = v2;
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v5 = v2 - v1;
    }
    *(uint64_u *)&g_146df5b88 = v4;
    v7 = sub_14061ba90(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v5 * 3.051851e-5f, v1));
    v8 = a4->f0xc_f32;
    if (a4->f0x8_f32 > v8) {
        return 0;
    }
    v9 = (struct s_141447580_32 *)a5;
    sub_141447f20(a1, v9, v7);
    if ((uint8_t)sub_141447ac0(a1, v9->f0x10_32, a3) == 0) {
        return 0;
    }
    v10 = as_f32((uint32_t)v7) * 0.017453292f;
    *(uint64_u *)&local_14c[36] = 0x3f0000003f000000;
    *(uint64_u *)&local_14c[44] = 0x3f0000003f000000;
    *(uint128_t *)&local_14c[20] = insert128(v7, as_u32(v10), 0, 32);
    v11 = v10 + a1->f0xec_f32;
    *(float_u *)local_154 = v8;
    v12 = a4->f0x8_32;
    v13 = (uint128_t)as_u32(v11 * 0.63661975f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v16, v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v15 & u128(0x100000001, 0x100000001);
    v22 = v_select32x4(v_eq32x4(v21, 0), v19, v20);
    v23 = v_select32x4(v_sub32x4(0, v21), v19, v20);
    v24 = v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0);
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 7), 0x3f800000);
    v27 = v_fmul32x4(v_select32x4(v24, v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v28 = v_fadd32x4(v27, v26);
    v29 = v_fsub32x4(v26, v27);
    if ((uint8_t)sub_141447b50(a2->f0x9c_32, v_shuffle32x4(v29, v29, 1, 1, 3, 3), v28, v8, v12, local_154) != 0) {
        v30 = *(uint128_t *)&local_14c[20];
        *(uint64_u *)&local_14c[4] = 0x100000001;
        *(uint64_u *)&local_14c[12] = 0x100000001;
        *(uint32_u *)&local_154[4] = v7;
        v31 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 6, 5), v29, 5, 1, -1, 3);
        local_d8 = v31;
        if ((uint8_t)sub_141448680(a2, &local_d8, v12, local_154) != 0) {
            *(uint32_u *)local_14c = 0xbf800000;
            v32 = a4->f0x8_32;
            local_e8 = v31;
            if ((uint8_t)sub_1414483b0(a2, &local_e8, v32, local_14c, local_154) != 0) {
                v33 = *(uint32_u *)local_154;
                v34 = *(uint32_u *)local_14c;
                local_118 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_118, local_f8);
                v35 = (uint32_t)sub_141447e50(a1, local_f8, v34, v33, *(uint32_u *)&local_154[4]);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = (uint128_t)as_u32(as_f32(v30) * 0.63661975f);
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = v30;
                v40 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_14c[36]));
                v41 = v_sitof32x4(v40);
                v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v39, v39, 0, 0, 0, 0)));
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v45 = v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0);
                v46 = v_fmuladd32x4(v_fmul32x4(v42, v43), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
                v47 = v40 & *(uint128_u *)&local_14c[4];
                v48 = v_select32x4(v_eq32x4(v47, 0), v46, v44);
                v49 = v_select32x4(v_sub32x4(0, v47), v46, v44);
                v50 = v_shuffle32x4(v36, 0, 4, 1, 6, 7);
                v51 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v50);
                v52 = v_fmul32x4(v_select32x4(v45, v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v50);
                v53 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
                v54 = v_fadd32x4(v52, v53);
                *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 0, 6, 5), v_fsub32x4(v53, v52), 5, 1, -1, 3);
                local_108 = v_fmul32x4(v31, v36);
                v55 = sub_141447d80(a1, a2, &local_108);
                return v55;
            }
        }
    }
    return 0;
}

int32_t sub_141447ac0(struct s_141447ac0_0 *a1, uint32_t a2, struct s_140140130_0 *a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_141445a90(a1->f0xc0_32, a1->f0xc4_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    if (*(uint8_t *)(v3 + 22) != 0 || *(uint8_t *)(v3 + 23) == 1) {
        if (a1->f0xd8_32 - 3 < 3) {
            return v2;
        }
        if ((uint32_t)sub_1417b2f70(a3) == a2 && (*(uint8_t *)(v3 + 23) != 0 || a1->f0x88_32 <= a1->f0x8c_32 >> 1)) {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_141447b50(uint32_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2, v5, v7;
    uint64_t v3;
    uint8_t v4;
    uint128_t v6;

    v1 = (void *)a6;
    v2 = as_f32(a5);
    v3 = sub_140aa1550(a1);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = as_f32((uint32_t)sub_144f7b090(a2, a3));
        v6 = sub_141447c00(v3 + 32, v5 + -0.7853982f, v5 + 0.7853982f);
        v7 = f32_min_x86(as_f32((uint32_t)v6), a4);
        *(float_u *)v1 = v7;
        v4 = !(v2 > v7);
    }
    return v4;
}

float sub_141447c00(struct s_141447c00_0 *a1, float a2, float a3)
{
    uint32_t v1, v9, v11;
    void *v2, *v14, *v22;
    int32_t v3, v4, v6, v7, v8, v10, v16, v24;
    uint8_t v5;
    float v12;
    uint128_t v13, v17, v18, v19, v20, v21, v25, v26, v27, v28;
    uint64_t v15, v23;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = f32_to_i32_trunc(f32_round_floor(a2 * 2.546479f));
    v4 = f32_to_i32_trunc(f32_round_ceil(a3 * 2.546479f));
    if (((v4 > -1) & (v3 < 0)) != 0) {
        v5 = 1;
    } else {
        v5 = (v3 < 16) & (v4 > 15);
    }
    v6 = v3 + 16;
    v7 = v4 + 16;
    v8 = (uint32_t)v3 + (uint64_t)-((uint32_t)(v6 > -1 ? v6 : v3 + 31) & 0xfffffff0) + 16;
    v9 = a1->f0x24_32;
    v10 = (uint32_t)v4 + (uint64_t)-((uint32_t)(v7 > -1 ? v7 : v4 + 31) & 0xfffffff0) + 16;
    v11 = v1 < v9 ? v1 : v9;
    if (v5 != 0) {
        if ((int32_t)v11 < 1) {
            v12 = 100000000.0f;
            return f32_sqrt(v12);
        }
        v13 = *(uint128_t *)a1;
        v14 = (void *)a1->f0x28_64;
        v15 = 0;
        v12 = 100000000.0f;
        do {
            v16 = *(uint32_u *)(v14 + (v15 << 2));
            if (v16 <= v10 || v16 >= v8) {
                v17 = v_fsub32x4(*(uint128_t *)v2, v13);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v12 = f32_min_x86(as_f32((uint32_t)v20), v12);
            }
            v15 = v15 + 1;
            v2 = v2 + 16;
        } while (v11 != v15);
        return f32_sqrt(v12);
    }
    if ((int32_t)v11 < 1) {
        v12 = 100000000.0f;
        return f32_sqrt(v12);
    }
    v21 = *(uint128_t *)a1;
    v22 = (void *)a1->f0x28_64;
    v23 = 0;
    v12 = 100000000.0f;
    for (;;) {
        v24 = *(uint32_u *)(v22 + (v23 << 2));
        if (v24 >= v8 && v24 <= v10) {
            v25 = v_fsub32x4(*(uint128_t *)v2, v21);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v12 = f32_min_x86(as_f32((uint32_t)v28), v12);
        }
        v23 = v23 + 1;
        if (v11 == v23) {
            return f32_sqrt(v12);
        }
        v2 = v2 + 16;
    }
}

int8_t sub_141447d80(struct s_141447d80_0 *a1, struct s_141447d80_1 *a2, void *a3)
{
    struct s_141447d80_32 *v1, *v4;
    uint128_t v2;
    uint32_t v3, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141447d80_32 *)sub_141446260(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = *(uint128_t *)((void *)a2 + 112);
    local_68 = v2;
    sub_144dc3790(&local_68, &local_88);
    if (a1->f0xd8_32 == 6) {
        local_48 = v_fadd32x4(local_88, *(uint128_u *)a3);
        v3 = a2->f0x9c_32;
        local_78 = v2;
        if ((uint8_t)sub_141446b30(&local_78, v3, v1, &local_48) != 0) {
            return 0;
        }
    }
    v4 = (struct s_141447d80_32 *)a1->f0x8_64;
    v5 = v4->f0x68_32;
    if (v5 == 0) {
        v1 = v4;
    } else {
        local_58 = v_fadd32x4(local_88, *(uint128_u *)a3);
        v1 = (struct s_141447d80_32 *)sub_141448e00(a2, v1, v5, &local_58);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

uint128_t sub_141447e50(struct s_141447e50_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5;
    uint128_t local_48;

    v1 = a1->f0xd8_32;
    if (v1 - 3 < 3) {
        v2 = (void *)sub_141446260(a1);
        if (v2 != NULL) {
            v3 = a5;
            local_48 = *(uint128_t *)a2;
            a4 = sub_14575e460(a1, &local_48, v2, a4, v3);
            return a4;
        }
    } else if (v1 == 7) {
        return a4;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a4 = insert128(a4, as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (as_f32((uint32_t)a4) - a3) * 3.051851e-5f, a3)), 0, 32);
    return a4;
}

uint64_t sub_141447f20(struct s_141447f20_0 *a1, struct s_141447f20_1 *a2, uint128_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28,
        v29, v31, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v47, v48, v49, v51, v65, v66,
        v67, v68, v69, v74;
    void *v3, *v11, *v32, *v46, *v61, *v63, *v70, *v72;
    uint128_t v8, v12, v33, v73;
    uint64_t v20, v21, v22, v23, v40, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64, v71,
        v75;
    uint8_t v30;

    v1 = (uint32_t)sub_1417b3090(a3);
    a2->f0x10_32 = v1;
    v2 = a1->f0x78_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x80_64;
        v4 = v2 << 4;
    } else {
        v5 = v1 * 0x85ebca6b;
        v3 = (void *)a1->f0x80_64;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = v3 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v1) goto continue_14144822c;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) {
                        v4 = v2 << 4;
                        goto L_b13;
                    }
                    v17 = v2 << 4;
                    if (v16 == v17) {
                        v4 = v16;
                        goto L_b13;
                    }
                    v4 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto L_b13;
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v4 = v17;
                            goto L_b13;
                        }
                        v4 = v18;
                    }
                continue_14144822c:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v4 = v2 << 4;
    }
L_b13:
    v20 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v20 != (uint64_t)(v2 << 4) * 9) {
        v21 = v20 + 16;
        v22 = (uint64_t)v3 + v21 + 4;
        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
    } else {
        v23 = v2;
        for (;;) {
            if ((uint32_t)v23 == 0) {
                v24 = 0;
            } else {
                v25 = a2->f0x10_32;
                v26 = v23 - 1;
                v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                v29 = (v28 >> 16) ^ v28;
                v30 = (uint8_t)v29 & 0x7f;
                v31 = (v29 >> 7) & v26;
                for (;;) {
                    v32 = v3 + (uint64_t)v31 * 144;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        for (;;) {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) == v25) {
                                v37 = v31 << 4;
                                v38 = (uint32_t)v23 << 4;
                                v39 = v36 | v37;
                                if (v39 == v38) {
                                    return v37;
                                }
                                v40 = v39;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v40 >> 4) * 144 + ((uint32_t)v40 & 0xf)))) {
                                        return 0;
                                    }
                                    if (v38 - 1 != (uint32_t)v40) {
                                        v40 = (uint32_t)(v40 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return 0;
                            }
                            v41 = (v35 - 1) & v35;
                            if (v41 == 0) break;
                            v35 = v41;
                        }
                    }
                    v42 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    if (v42 != 0) break;
                    v31 = (v31 + 1) & v26;
                }
                v43 = a1->f0x7c_32;
                if (v43 != (uint32_t)v23 * 1392 / 100) {
                    v44 = ctz32(v42);
                    *(uint8_t *)(v32 + v44) = v30;
                    a1->f0x7c_32 = a1->f0x7c_32 + 1;
                    v45 = (v31 << 4) | v44;
                    v46 = (void *)a1->f0x80_64;
                    v47 = a1->f0x78_32 << 4;
                    if (v45 == v47) {
                        v48 = v45;
                    } else {
                        v48 = v45;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 144 + (v48 & 0xf)))) break;
                            v49 = v48 + 1;
                            if (v47 == v49) {
                                v48 = v47;
                                break;
                            }
                            v48 = v49;
                        }
                    }
                    v21 = v48 & 0xf;
                    v50 = (uint64_t)v46 + (uint64_t)(v48 >> 4) * 144 + (v21 << 3);
                    *(uint32_u *)(v50 + 16) = a2->f0x10_32;
                    *(uint32_u *)(v50 + 20) = 1;
                    break;
                }
                v24 = v43;
            }
            v51 = v24 << 1;
            v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
            v53 = (v52 >> 1) | v52;
            v54 = (v53 >> 2) | v53;
            v55 = (v54 >> 4) | v54;
            v56 = (v55 >> 8) | v55;
            v57 = ((v56 >> 16) | v56) + 1;
            v58 = (v57 & 0xfffffffffffffff0) * 9;
            v59 = sub_144d9c140(16, v58);
            a1->f0x80_64 = v59;
            a1->f0x78_32 = (uint32_t)(v57 >> 4);
            v60 = 0;
            do {
                *(uint64_u *)(v59 + v60) = 0x8080808080808080;
                *(uint64_u *)((void *)(v59 + v60) + 8) = 0x8080808080808080;
                v60 = v60 + 144;
            } while (v58 != v60);
            if ((uint32_t)v23 != 0) {
                v61 = v3;
                for (;;) {
                    v62 = 0;
                    do {
                        v63 = v61 + v62;
                        if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b53;
                        v64 = (uint64_t)v61 + (v62 << 3) + 16;
                        v65 = *(uint32_u *)v64;
                        v66 = a1->f0x78_32 - 1;
                        v67 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
                        v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
                        v69 = (v68 >> 16) ^ v68;
                        v70 = (void *)a1->f0x80_64;
                        v71 = (v69 >> 7) & v66;
                        for (;;) {
                            v72 = v70 + v71 * 144;
                            v73 = *(uint128_t *)v72;
                            v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                            if (v74 != 0) break;
                            v71 = ((uint32_t)v71 + 1) & v66;
                        }
                        v75 = ctz32(v74);
                        *(uint8_t *)(v72 + v75) = (uint8_t)v69 & 0x7f;
                        *(uint64_u *)(v72 + (v75 << 3) + 16) = *(uint64_u *)v64;
                        *(uint8_t *)v63 = 128;
                    continue_b53:
                        v62 = v62 + 1;
                    } while (v62 != 16);
                    v61 = v61 + 144;
                    if ((uint64_t)v61 == (uint64_t)(uint32_t)v23 * 144 + (uint64_t)v3) break;
                }
            }
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
            v23 = a1->f0x78_32;
            v3 = (void *)a1->f0x80_64;
        }
    }
    return v21;
}

int32_t sub_1414483b0(struct s_1414483b0_0 *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_1414483b0_32 *v1;
    struct s_1414483b0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    struct s_1414483b0_34 *v6;
    float v7, v8, v9, v21, v22;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_140;
    uint32_t local_13c;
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

    *(float_u *)a4 = a3;
    v1 = (struct s_1414483b0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1414483b0_33 *)sub_144f3ea40(v1->f0x650_64, 221);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = sub_144f3a220(v2->f0x510_32);
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)a5;
    v6 = (struct s_1414483b0_34 *)sub_144b196a0(v2);
    v7 = v6->f0x20_f32;
    v8 = as_f32(v6->f0x1c_32);
    if (v7 > 0.0f && (v2->f0x420_8 != 0 || v2->f0x421_8 == 1)) {
        v8 = v7;
    }
    v9 = v8 + 0.4f;
    local_13c = 0xbf800000;
    local_140 = 0xbf800000;
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v10 = *(uint32_u *)v5;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)a2;
    v13 = local_a8;
    local_d8 = *(uint128_t *)(v4 + 112);
    v14 = v_fmuladd32x4(v12, v11, v13);
    sub_144dc3790(&local_d8, &local_b8);
    v15 = local_b8;
    v16 = v_fsub32x4(v13, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (v9 * v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
        v19 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v15, v13)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 0.0f) {
            return 0;
        }
        local_f8 = v13;
        local_e8 = v15;
        local_108 = v14;
        if ((uint8_t)sub_1414489b0(&local_e8, v9, &local_f8, &local_108, &local_13c, &local_140) == 0) {
            v21 = as_f32((uint32_t)v11);
        } else {
            *(float_u *)a4 = f32_max_x86(a3, as_f32((uint32_t)v11) * f32_min_x86(1.0f, as_f32(local_140)));
            v21 = *(float_u *)v5;
        }
    } else {
        local_128 = v13;
        local_118 = v15;
        local_138 = v14;
        if ((uint8_t)sub_1414489b0(&local_118, v9, &local_128, &local_138, &local_13c, &local_140) == 0) {
            v21 = as_f32((uint32_t)v11);
        } else {
            v22 = as_f32(local_13c);
            if (!(v22 >= 0.0f) || !(1.0f >= v22)) {
                v21 = as_f32((uint32_t)v11);
            } else {
                v21 = as_f32((uint32_t)v11) * v22;
                *(float_u *)v5 = v21;
            }
        }
    }
    return (rbp & 0xffffffffffffff00) | (uint8_t)!(a3 > v21);
}

int32_t sub_141448680(struct s_141448680_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t rbp;
    struct s_141448680_32 *v1;
    uint64_t v2, v4;
    struct s_140efce20_0 *v3;
    float v5, v6, v12, v21;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    uint32_t v23;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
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

    v1 = (struct s_141448680_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140efce20_0 *)sub_144f3ea40(v1->f0x650_64, 220);
        v2 = (rbp & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = sub_14575e430(a1);
        if (v4 == 0 || v4 == (uint64_t)a1) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        sub_140efce20(v3, &local_c8);
        local_e8 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_e8, &local_168);
        local_16c = 0xbf800000;
        local_170 = 0xbf800000;
        sub_140f00250(v3, a1, &local_16c, &local_170);
        v5 = -0.25f + as_f32(local_16c);
        v6 = -0.25f + as_f32(local_170);
        local_174 = 0xbf800000;
        local_178 = 0xbf800000;
        local_f8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_f8, &local_d8);
        v7 = *(uint32_u *)a4;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = local_d8;
        v10 = local_c8;
        v11 = v_fmuladd32x4(v8, *(uint128_u *)a2, v9);
        local_118 = v9;
        local_108 = v10;
        local_128 = v11;
        if ((uint8_t)sub_1414489b0(&local_108, v6, &local_118, &local_128, &local_174, &local_178) != 0) {
            v12 = f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v8) * f32_min_x86(1.0f, as_f32(local_178)));
        } else {
            v13 = v_fsub32x4(v10, v9);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                v12 = as_f32((uint32_t)v8);
            } else {
                v12 = -1.0f;
            }
        }
        v16 = local_168;
        local_148 = v9;
        local_138 = v16;
        local_158 = v11;
        if ((uint8_t)sub_1414489b0(&local_138, v5, &local_148, &local_158, &local_174, &local_178) != 0) {
            v17 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v8) * f32_min_x86(1.0f, as_f32(local_178)))), 0, 32);
        } else {
            v18 = v_fsub32x4(v16, v9);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                v17 = 0xbf800000;
            } else {
                v17 = v8;
            }
        }
        v21 = f32_max_x86(as_f32((uint32_t)v17), v12);
        v22 = insert128(v17, as_u32(v21), 0, 32);
        v23 = (uint32_t)v_fcmp_uge32x4(v22, 0) & (uint32_t)v_fcmp_uge32x4(v22, a3);
        if (((uint8_t)v23 & 1) == 0) {
            v2 = v23;
        } else {
            *(float_u *)a4 = f32_min_x86(v21, as_f32((uint32_t)v8));
            v2 = v23;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1414489a0(uint32_t a1)
{
    return sub_144f3a220(a1);
}

uint64_t sub_1414489b0(void *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v14, v17;
    float v11, v12, v13, v15, v16, v18;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)a4, v3);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > 0.1f)) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = v_fsub32x4(v3, *(uint128_u *)a1);
    v9 = v_fmul32x4(v8, v4);
    v10 = v_fmul32x4(v8, v8);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v12 = v11 + v11;
    v13 = f32_fma(v12, v12, as_f32((uint32_t)v6) * -4.0f * (as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) + f32_fma(-a2, a2, as_f32((uint32_t)v10))));
    if (0.0f > v13) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v14 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v13) & insert128(v6, as_u32(f32_sqrt(v13)), 0, 32);
    v15 = 1.0f / (as_f32((uint32_t)v6) + as_f32((uint32_t)v6));
    v16 = (as_f32((uint32_t)v14) - v12) * v15;
    v17 = insert128(v14, as_u32(v16), 0, 32);
    *(float_u *)v1 = as_f32(as_u32(as_f32((uint32_t)v14) + v12) ^ 0x80000000) * v15;
    *(float_u *)v2 = v16;
    v18 = *(float_u *)v1;
    if (!(v18 >= 0.0f) || !(1.0f >= v18)) {
        v7 = (uint32_t)(v_fcmp_ole32x4(0, v17) & v_fcmp_ole32x4(v17, 0x3f800000));
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v7 = (v2 & 0xffffffffffffff00) | 1;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_141448aa0(struct s_141448aa0_0 *a1, struct s_141448aa0_1 *a2, struct s_141448aa0_2 *a3, struct s_141448aa0_3 *a4, uint64_t a5)
{
    struct s_14017c310_0 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v3;
    uint32_t v21;
    uint64_t v22;
    uint8_t v23, v25;
    void *v24;
    uint32_t local_90;
    uint8_t local_89;

    v1 = (struct s_14017c310_0 *)a5;
    if (*(uint8_t *)(a1->f0x8_64 + 21) == 1) {
        if (sub_141446260(a1) != 0) {
            v2 = sub_144f7b090(a2->f0x50_32, a2->f0x54_32);
            v3 = a1->f0xec_f32 - as_f32((uint32_t)v2);
            v4 = *(uint128_t *)a4;
            v5 = (uint128_t)as_u32(v3 * 0.63661975f);
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
            v9 = v_sitof32x4(v8);
            v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
            v11 = v_fmul32x4(v10, v10);
            v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
            v13 = v8 & u128(0x100000001, 0x100000001);
            v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
            v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
            v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
            v18 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
            v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
            v20 = v_fadd32x4(v18, v19);
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v18), v20, 0, 4, 1, 5), v_shuffle32x4(v4, v20, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    }
    sub_14017c310(v1, a3->f0x4_32, a4, 0x8000);
    sub_14017c310(v1, a3->f0x8_32, (void *)a4 + 4, 0x8000);
    local_90 = 1500;
    sub_140437e10(v1, a3->f0x0_32, &local_90);
    local_90 = a4->f0x10_32;
    sub_1404b8950(v1, 0x8c356123, &local_90, 0x8000);
    local_90 = a1->f0xd8_32;
    sub_1404b8950(v1, 0xd100e806, &local_90, 0x8000);
    v21 = *(uint32_u *)&g_14abbef40;
    local_90 = v21;
    sub_1404b8950(v1, 0x8445ee1d, &local_90, 0x8000);
    local_89 = a1->f0xd8_32 == 6;
    sub_140264ac0(v1, 0xc94008b3, &local_89, 0x8000);
    if ((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0) {
        sub_145ee0470((void *)a1 + 144);
    }
    a1->f0xe8_32 = v21;
    v22 = sub_144d9f7c0(a2->f0x9c_32);
    if (v22 == 0) {
        v23 = a1->f0xf4_8;
    } else {
        v24 = (void *)(v22 + 8144);
        sub_141224ce0(v24, sub_143610920, a1);
        sub_1409e5b40(v24, sub_143610930, a1);
        sub_140bd3520(v24);
        sub_140a00d80(v24, 0);
        v23 = a1->f0xf4_8 | 4;
    }
    v25 = v23 | 2;
    a1->f0xf4_8 = v25;
    return v25;
}

void *sub_141448e00(struct s_1436177b0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a4;
    v1 = sub_1436177b0(a1, a3, &local_48);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        local_78 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_88, &local_68);
        v3 = local_68;
        v4 = local_58;
        v5 = *(uint128_t *)a4;
        v6 = v_fsub32x4(v4, v3);
        v7 = v_fsub32x4(v5, v3);
        local_a8 = v4;
        local_98 = v3;
        local_b8 = v5;
        local_c8 = v6;
        local_d8 = v7;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v2 = (void *)sub_141446f30(&local_98, &local_a8, &local_b8, &local_c8, &local_d8, (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    return v2;
}
