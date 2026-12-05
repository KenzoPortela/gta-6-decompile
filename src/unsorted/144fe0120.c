#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe0120.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140113b30.h"
#include "unsorted/140114120.h"
#include "unsorted/1401331f0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/1401337d0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401cb250.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403dc100.h"
#include "unsorted/140447980.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140a5c860.h"
#include "unsorted/140d11850.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/141093060.h"
#include "unsorted/14154c9b0.h"
#include "unsorted/143c59490.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed25e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144efb370.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fbfe40.h"
#include "unsorted/144fc0450.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fe0ba0.h"
#include "unsorted/1450422a0.h"
#include "unsorted/145453850.h"

int32_t sub_144fe0120(struct s_144fe0120_0 *a1, struct s_144fe0120_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v20, v21;
    uint64_t v3, v6, v7, v10, v13;
    struct s_144fe0120_32 *v4;
    uint32_t v5, v11, v12, v16, v18, v25;
    struct s_144fe0120_33 *v8;
    struct s_144fe0120_37 *v9;
    struct s_144fe0120_34 *v14;
    struct s_144fe0120_35 *v15;
    struct s_144fe0120_39 *v17;
    bool v19;
    struct s_144fe0ba0_0 *v22;
    struct s_144fe0120_36 *v23;
    uint16_t v24;
    struct s_144fe0120_38 *v26;
    struct s_140447980_0 *v27;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a5;
    if (a6 != 0) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = 4;
        }
        local_49 = 0;
        if ((uint8_t)sub_144fe0660(a1, a2, (uint8_t)(a4 << 1) | a3 | v2, &local_49)   != 0) {
            v3 = local_49;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v4 = (struct s_144fe0120_32 *)sub_144fc04a0(a1->f0x9c_32);
    if (v4 != NULL && v4->f0xf8_64 == (uint64_t)a2) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_1401331f0(&local_44, a1);
    v5 = local_44;
    if (v5 != 0) {
        sub_1401331f0(&local_48, a2);
        v6 = sub_1401337d0(v5, local_48);
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    } else {
        v3 = v5;
    }
    v7 = sub_144fe0b10(a1, a2);
    v3 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = (struct s_144fe0120_33 *)sub_144ef6110(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_144fe0120_37 *)sub_144ef6110(a2->f0x9c_32);
        if (v9 != NULL) {
            v10 = sub_144f81f90(v8->f0x128_32);
            if (v10 != 0) {
                if (v10 == sub_144f81f90(v9->f0x128_32)) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        }
    }
    if ((uint8_t)sub_144fe05a0(a2->f0x9c_32, a1, v1)   != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint8_t)sub_144fe05a0(a1->f0x9c_32, a2, v1)   != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v11 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72540(v11) != 0) {
        v12 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72540(v12) != 0) {
            v13 = sub_1401338a0(v11);
            if (v13 != 0) {
                if (v13 == sub_1401338a0(v12)) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        }
    }
    v14 = (struct s_144fe0120_34 *)sub_144fc0450(a1);
    if (v14 == NULL || (uint8_t)a4 == 0) {
        v15 = (struct s_144fe0120_35 *)sub_144e59150(a1->f0x9c_32);
        if (v14 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    } else {
        if (v14->f0x149_8 == 1) {
            v16 = a2->f0x9c_32;
            if ((uint8_t)sub_144efb370(v16) == 0) {
                v17 = (struct s_144fe0120_39 *)sub_144fc04a0(v16);
                if (v17 == NULL || v17->f0xe8_8 != 1) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        }
        v15 = (struct s_144fe0120_35 *)sub_144e59150(a1->f0x9c_32);
    }
    v18 = (uint32_t)sub_144fc00c0(a2);
    v19 = v18 > 299;
    if (v19 || a3 == 0) {
        if (v19) {
            v20 = 0;
        } else {
            v20 = *(uint8_t *)((void *)v14 + v18 + 20);
        }
    } else {
        v21 = *(uint8_t *)((void *)v14 + v18 + 20);
        if (v21 == 1) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v20 = v21;
    }
    if (v20 == 2) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v22 = (struct s_144fe0ba0_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v22 != NULL) {
        if ((uint8_t)sub_144fe0ba0(v22, a2->f0x9c_32) != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if ((uint8_t)sub_144fe0a80(a1, a2) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v23 = (struct s_144fe0120_36 *)sub_144e59150(a2->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v15, 0) != 0) {
        if ((uint8_t)sub_144ef62d0(v23, 0) != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v24 = v15->f0x3c_32;
    if ((v24 >> 10) & 1 && (v23->f0x3d_8 & 4) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((v24 >> 11) & 1 && (v23->f0x3d_8 & 8) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v25 = a1->f0x9c_32;
    if ((uint8_t)sub_144fe0550(v25) != 0) {
        v26 = (struct s_144fe0120_38 *)sub_145453850(a1);
        if (v26 != NULL) {
            if ((uint8_t)sub_140a5c950(v26->f0x20_64, v26->f0x28_16, a2) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v27 = (struct s_140447980_0 *)sub_144fe0500(v25);
    if (v27 != NULL) {
        if ((uint8_t)sub_140447980(v27) != 0) {
            if ((uint8_t)sub_1403dc100(a2->f0x9c_32) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void *sub_144fe0500(uint32_t a1)
{
    uint16_t v1;
    struct s_144fe0500_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x398_64 + v2->f0x390_64);
        }
    }
    return NULL;
}

int8_t sub_144fe0550(uint32_t a1)
{
    uint8_t v1;
    struct s_144fe0550_32 *v2;

    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 47) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x2f0_64 != 0;
    }
    return v1;
}

int32_t sub_144fe05a0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_144fe05a0_32 *v1;
    bool v2;
    uint64_t v3;
    struct s_144fe05a0_33 *v4;
    uint32_t v5;

    if ((uint8_t)sub_144e72540(a1) == 0) {
        return 0;
    }
    if (a3 == 0) {
        if ((uint8_t)sub_144ed25e0(a1) == 0) {
            if ((uint8_t)sub_144e23920(a1) != 0) {
                return 0;
            }
        }
    }
    v1 = (struct s_144fe05a0_32 *)sub_144fc0920(a1);
    v2 = v1 != NULL;
    if (!v2) {
        v3 = __clobbered_rcx;
        return (v3 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
    }
    v4 = (struct s_144fe05a0_33 *)sub_140113b30(v1->f0x14_32, v1->f0x18_64);
    if (v4 == a2) {
        v3 = __clobbered_rcx;
        v1 = (struct s_144fe05a0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    } else {
        if (v4 == NULL) {
            v3 = __clobbered_rcx;
        } else {
            v5 = *(uint32_u *)(v4->f0x20_64 + 612);
            if ((uint8_t)sub_144ead9e0(v5) != 0) {
                v1 = (struct s_144fe05a0_32 *)sub_144fe0120(a2, v4, 1, 1, 1, 1);
                v3 = __clobbered_rcx;
                return (v3 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
            }
            v3 = v5;
        }
        v1 = NULL;
    }
    return (v3 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
}

int8_t sub_144fe0660(struct s_144fe0660_0 *a1, struct s_144fe0660_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144fe0660_32 *v1;
    uint64_t v2, v3, v4, v7, v9, v11, v12, v17, v21, v22, v23;
    uint32_t v5, v8, v10, v16, v20;
    uint8_t v6, v13, v14, v15, v18;
    void *v19;
    uint8_t local_61;
    uint8_t local_60[32];

    *(uint64_u *)&local_60[16] = a4;
    v1 = *(ptr_u *)&g_14abb6918;
    *(uint32_u *)local_60 = 0;
    *(uint16_u *)&local_60[4] = 0;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = ((uint64_t)a1 - v2) / v3;
    v5 = ((uint64_t)a2 - v2) / v3;
    v6 = (uint8_t)sub_144da28f0(a2->f0x9c_32);
    local_61 = v6;
    *(uint64_u *)&local_60[24] = v4;
    if (v6 == 0) {
        v7 = sub_144fe0940((uint32_t)v4);
        if ((int8_t)v7 < 0) {
            return 0;
        }
        v8 = *(uint32_u *)(g_1492daeac + (uint64_t)(uint8_t)v7 * 12);
        v9 = sub_144fe0940(v5);
        if ((int8_t)v9 < 0) {
            sub_144fe08e0((uint8_t)v7);
            return 0;
        }
        v10 = *(uint32_u *)(g_1492daeac + (uint64_t)(uint8_t)v9 * 12);
        v11 = (uint32_t)sub_144fe0900((uint8_t)v7, (uint8_t)v9);
        *(uint64_u *)&local_60[8] = v11;
        v12 = *(uint64_u *)(g_1492d85f0 + (v11 << 3));
        *(uint64_u *)local_60 = v12;
        v13 = (v10 >= (uint32_t)v12) | (v8 >= (uint32_t)v12);
        v14 = v7;
        v15 = v9;
    } else {
        v12 = *(uint64_u *)(g_1492d9980 + ((uint64_t)(uint32_t)v4 << 3));
        *(uint64_u *)&local_60[8] = 0xffffffff;
        *(uint64_u *)local_60 = v12;
        v13 = 0;
        v14 = 255;
        v15 = 255;
    }
    v16 = *(uint32_u *)&g_14abbef40;
    if ((v13 | (v16 - (uint32_t)v12 > 999)) != 0) {
        *(uint64_u *)local_60 = 0;
        v17 = 0;
        v18 = 0;
    } else if (*(uint32_u *)(sub_144e59150(a1->f0x9c_32) + 340) >= (uint32_t)v12) {
        *(uint64_u *)local_60 = 0;
        v17 = 0;
        v18 = 0;
    } else if (*(uint32_u *)(sub_144e59150(a2->f0x9c_32) + 340) >= (uint32_t)v12) {
        *(uint64_u *)local_60 = 0;
        v17 = 0;
        v18 = 0;
    } else {
        v17 = v12 >> 40;
        v18 = v12 >> 32;
    }
    v19 = *(ptr_u *)&local_60[16];
    if ((uint8_t)sub_144fe08d0(v17, (uint8_t)a3) == 0) {
        v20 = (uint8_t)a3;
        v21 = sub_144fe0120(a1, a2, (uint8_t)a3 & 1, (v20 & 2) >> 1, (uint8_t)((v20 & 4) >> 2), 0);
        *(uint32_u *)local_60 = v16;
        sub_144fe0920(local_60, (uint8_t)a3, (uint8_t)v21);
        sub_144fe0910(local_60, (uint8_t)a3);
        v22 = *(uint64_u *)local_60;
        v18 = v22 >> 32;
        *(uint64_u *)((local_61 != 0 ? ((uint64_t)*(uint32_u *)&local_60[24] << 3) + (uint64_t)g_1492d9978 : (*(uint64_u *)&local_60[8] << 3) + (uint64_t)g_1492d85e8) + 8) = v22;
        if ((int8_t)v14 < 0) goto L_b8;
    } else if ((int8_t)v14 <= -1) goto L_b8;
    sub_144fe08e0(v14);
    if ((int8_t)v15 >= 0) {
        sub_144fe08e0(v15);
        goto L_b9;
    L_b8:
        if ((int8_t)v15 > -1) {
            sub_144fe08e0(v15);
        }
    }
L_b9:
    v23 = sub_144fe08d0(v18, (uint8_t)a3);
    *(uint8_t *)v19 = v23;
    return 1;
}

int8_t sub_144fe08d0(uint8_t a1, uint8_t a2)
{
    return ((uint32_t)a1 >> ((uint32_t)a2 & 0x1f)) & 1;
}

uint64_t sub_144fe08e0(uint8_t a1)
{
    uint64_t v1, v2;

    v1 = a1;
    v2 = v1 * 12 + (uint64_t)g_1492daeb1;
    *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
    return v1 * 3;
}

int32_t sub_144fe0900(uint8_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1;
    return a2 + (uint32_t)(v1 * 5 + v1 * 20);
}

void sub_144fe0910(struct s_144fe0910_0 *a1, uint8_t a2)
{
    a1->f0x5_8 = a1->f0x5_8 | (uint8_t)((uint32_t)1 << (a2 & 0x1f));
    return;
}

int8_t sub_144fe0920(struct s_144fe0920_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = a2 & 0x1f;
    v2 = ~(uint8_t)shl32(1, v1) & a1->f0x4_8;
    a1->f0x4_8 = (uint8_t)shl32((uint32_t)a3, v1) | v2;
    return v2;
}

int32_t sub_144fe0940(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v10, v11, v15, v16, v18;
    int8_t v3;
    uint32_t v4, v9, v12, v13, v19;
    bool v14;
    uint8_t v17;

    v1 = a1 & 0x1ffff;
    v2 = a1 + (uint64_t)g_1492dac48;
    v3 = *(uint8_t *)v2;
    v4 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abb6918 + 40) + (v1 << 2)) >> 17;
    if (v3 >= 0) {
        v5 = (uint64_t)(uint8_t)v3 * 12;
        v6 = v5 + (uint64_t)g_1492daeb0;
        if (*(uint8_t *)v6 != 0) {
            return (v1 & 0xffffffffffffff00) | 255;
        }
        v7 = v5 + (uint64_t)g_1492daeb1;
        *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
        if (*(uint8_t *)v6 != 0) {
            v8 = (v1 & 0xffffffffffffff00) | 255;
            *(uint8_t *)v7 = *(uint8_t *)v7 - 1;
            return v8;
        }
        if ((uint16_t)a1 == *(uint16_u *)(g_1492daea8 + v5) && v4 == (uint32_t)*(int16_u *)(g_1492daeaa + v5)) {
            return (v1 & 0xffffffffffffff00) | (uint8_t)v3;
        }
        *(uint8_t *)v7 = *(uint8_t *)v7 - 1;
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)&g_146c287c4;
        for (;;) {
            v11 = (int64_t)(int32_t)(v10 + 1) * 1374389535;
            v12 = v10 + ((uint32_t)((int64_t)v11 >> 35) + (uint32_t)(v11 >> 63)) * 0xffffffe7 + 1;
            v8 = v12;
            v13 = *(uint32_u *)&g_146c287c4;
            v14 = (uint32_t)v10 == v13;
            *(uint32_u *)&g_146c287c4 = v14 ? v12 : v13;
            v15 = v14 ? (uint64_t)(uint32_t)v10 : (uint64_t)v13;
            if ((uint32_t)v10 != (uint32_t)v15) {
                v10 = v15;
            } else {
                break;
            }
        }
        v16 = v8 * 12;
        v7 = v16 + (uint64_t)g_1492daeb0;
        v17 = *(uint8_t *)v7;
        *(uint8_t *)v7 = v17 + 1;
        if (v17 != 0) goto continue_144fe0a51;
        v18 = v16 + (uint64_t)g_1492daeb1;
        if (*(uint8_t *)v18 == 0) {
            *(uint16_u *)(g_1492daea8 + v16) = a1;
            v19 = *(uint32_u *)&g_14abbef40;
            *(uint16_u *)(g_1492daeaa + v16) = v4;
            *(uint32_u *)(g_1492daeac + v16) = v19;
            *(uint8_t *)v2 = v12;
            *(uint8_t *)v18 = *(uint8_t *)v18 + 1;
            *(uint8_t *)v7 = *(uint8_t *)v7 - 1;
            return v8;
        }
    continue_144fe0a51:
        *(uint8_t *)v7 = *(uint8_t *)v7 - 1;
        v9 = v9 + 1;
    } while (v9 != 26);
    return (v8 & 0xffffffffffffff00) | 255;
}

int32_t sub_144fe0a80(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (a1 == NULL || a2 == NULL) {
        v1 = 0;
    } else {
        sub_144f92f00(local_30, a1);
        sub_144f92f00(local_40, a2);
        sub_144f93030(local_40, &local_48);
        sub_144f93030(local_30, &local_44);
        v2 = local_44;
        v1 = ((uint64_t)&local_48 & 0xffffffffffffff00) | ((v2 == local_48) & (v2 != 0x1ffff));
        sub_1450422a0(local_40);
        sub_1450422a0(local_30);
    }
    return v1;
}

int32_t sub_144fe0b10(struct s_144fe0b10_0 *a1, struct s_144fe0b10_1 *a2)
{
    struct s_144f01450_0 *v1, *v5;
    uint32_t v2;
    struct s_144fe0b10_32 *v3;
    uint64_t v4, v7;
    struct s_144fe0b10_33 *v6;
    uint8_t local_12[2];

    sub_140133280(local_12, 1, 1);
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v2;
    }
    v3 = (struct s_144fe0b10_32 *)sub_144f01450(v1);
    if (v3 == NULL) {
        v2 = 0;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v2;
    }
    v4 = v3->f0x1018_64;
    if (v4 == 0) {
        v2 = 0;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v2;
    }
    v5 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_144fe0b10_33 *)sub_144f01450(v5);
        if (v6 != NULL) {
            v7 = v6->f0x1018_64;
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4 == v7);
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v2;
        }
    }
    v7 = 0;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4 == v7);
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return v2;
}
