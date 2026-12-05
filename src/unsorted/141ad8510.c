#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ad8510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140057af0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/140134e10.h"
#include "unsorted/1401807d0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140759c40.h"
#include "unsorted/140a903e0.h"
#include "unsorted/140abf6f0.h"
#include "unsorted/141143140.h"
#include "unsorted/1411d6060.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14165d0b0.h"
#include "unsorted/141d8e120.h"
#include "unsorted/1423692f0.h"
#include "unsorted/1427717f0.h"
#include "unsorted/142789f80.h"
#include "unsorted/1427a53e0.h"
#include "unsorted/1427a5430.h"
#include "unsorted/1427a55a0.h"
#include "unsorted/143997ea0.h"
#include "unsorted/143c43c20.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da2350.h"
#include "unsorted/145037e50.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14537e320.h"
#include "unsorted/145794b70.h"
#include "unsorted/145ccc070.h"

int32_t sub_141ad8510(struct s_141ad8510_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141ad8510_33 *v1;
    uint64_t v2, v7, v9, v13, v16, v19, v22, v25, v26, v28, v31, v32, v33, v34, v37, v38;
    uint32_t v3, v4, v5, v8, v10, v11, v14, v17, v21, v23, v29, v30, v36;
    uint8_t v6, v35;
    struct s_141ad8510_34 *v12;
    void *v15, *v18, *v20;
    bool v24;
    struct s_141ad8510_35 *v27;
    uint32_t local_2cc;
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_280[12];
    uint8_t local_271[265];
    uint8_t local_168[12];
    uint8_t local_149[265];

    if (a1->f0x2e5_8 == 1) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    if (a1->f0xc_32 == 0 && a1->f0x9c_32 == 0 && a1->f0x2ac_32 == 0) {
        if (a1->f0x2d8_64 == 0) {
            sub_141ad9150(a1);
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            return (uint64_t)a1;
        }
        if (a1->f0x2d0_32 == 0) {
            sub_141ad9150(a1);
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            return (uint64_t)a1;
        }
    }
    v1 = (struct s_141ad8510_33 *)sub_1450fb340(*(uint32_u *)(a1->f0x0_64 + 272));
    if (v1 == NULL) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    v2 = sub_1450a16e0(v1->f0x9c_32);
    if (v2 == 0) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    if ((uint8_t)sub_140abf950(v2) == 0) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    sub_141ad8d40(&local_2cc, local_280, 29);
    if (a1->f0x2d8_64 != 0) {
        if (a1->f0x2d0_32 != 0) {
            v3 = local_2cc;
            if ((uint8_t)sub_145ccc070(v1, v3) == 0) {
                v4 = v3;
                sub_141ad8a70(v4);
                sub_141ad9150(a1);
                a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                return (uint64_t)a1;
            }
            *(uint32_u *)&local_280[4] = 0;
            *(uint32_u *)local_280 = a1->f0x2d0_32;
            if ((uint8_t)sub_141d8e120(local_280, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
                v5 = v3;
                v6 = 1;
                goto L_b15;
            }
        }
    }
    if ((uint16_t)a3 != 0xffff) {
        sub_142778aa0(local_280, a3);
    } else {
        v7 = *(uint64_u *)&g_14aaeb6ec;
        *(uint32_u *)&local_280[8] = *(uint32_u *)&g_14aaeb6f4;
        *(uint64_u *)local_280 = v7;
    }
    if (*(uint32_u *)local_280 != 0) {
        v8 = local_2cc;
        *(uint32_u *)&local_168[8] = *(uint32_u *)&local_280[8];
        *(uint64_u *)local_168 = *(uint64_u *)local_280;
        v9 = sub_142775560(v8, local_168, 0, 0);
        v5 = v8;
    } else {
        v10 = local_2cc;
        v9 = sub_141ad8a60(v1, v10);
        v5 = v10;
    }
    if ((uint8_t)v9 == 0) {
        sub_141ad8a70(v5);
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    v6 = 0;
L_b15:
    v11 = a1->f0x9c_32;
    if (v11 != 0) {
        v12 = (struct s_141ad8510_34 *)(a1->f0xa0_64 + 8);
        v13 = (uint64_t)v11 << 5;
        do {
            v12->f0x4_32 = 0;
            v6 = v6 | (uint8_t)sub_141ad8ab0(v5, *(uint32_u *)((void *)v12 - 8), v12);
            v12 = (void *)v12 + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    v14 = a1->f0xc_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x10_64;
        v16 = 0;
        for (;;) {
            *(uint64_u *)local_280 = *(uint64_u *)(v15 + v16);
            v6 = v6 | (uint8_t)sub_141d8e120(local_280, v5, 0, 0);
            v16 = v16 + 16;
            if ((uint64_t)v14 << 4 == v16) break;
        }
    }
    v17 = a1->f0x2ac_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x2b0_64;
        v19 = 0;
        for (;;) {
            v20 = v18 + v19;
            v21 = *(uint32_u *)v20;
            if (v21 == 0) {
                v22 = sub_1427a5430(*(uint32_u *)(v20 + 4), *(uint32_u *)(v20 + 8), v5);
            } else {
                *(uint32_u *)local_280 = v21;
                *(uint32_u *)&local_280[4] = *(uint32_u *)(v20 + 8);
                v22 = sub_142777970(local_280, v5);
            }
            v6 = v6 | (uint8_t)v22;
            v19 = v19 + 24;
            if (((uint64_t)v17 << 3) + ((uint64_t)v17 << 4) == v19) break;
        }
    }
    if ((v6 & 1) != 0) {
        v23 = a1->f0x2e0_32;
        if ((uint16_t)v23 != 0xffff) {
            if ((uint8_t)sub_1427a55a0(v5, v23, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                sub_141ad8a70(v5);
                if ((uint8_t)sub_1427a53e0(a1->f0x2e0_32) != 0) {
                    a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                    return (uint64_t)a1;
                }
                a1 = NULL;
                return (uint64_t)a1;
            }
        }
        *(uint128_u *)&local_271[241] = 0;
        *(uint64_u *)&local_271[257] = 0;
        *(uint64_u *)&local_149[257] = 0;
        *(uint128_u *)&local_149[241] = 0;
        v24 = a2 == 0;
        if (v24) {
            *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
        } else {
            v25 = (uint64_t)local_271 & 0xfffffffffffffff0;
            if (v25 == 0) {
                *(ptr_u *)&local_271[241] = (void *)sub_143c43c20;
                *(ptr_u *)&local_271[249] = (void *)sub_14236c450;
                *(ptr_u *)&local_271[257] = (void *)sub_140004380;
                v26 = (uint64_t)local_149 & 0xfffffffffffffff0;
            } else {
                v27 = *(ptr_u *)&g_14abb6918;
                v28 = v27->f0x8_32;
                v29 = (uint32_t)(((uint64_t)v1 - v27->f0x0_64) / v28) & 0x1ffff;
                v30 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                *(uint32_u *)v25 = v30;
                *(uint32_u *)(v25 + 4) = v5;
                *(ptr_u *)&local_271[241] = (void *)sub_143c43c20;
                v31 = *(uint64_u *)&local_149[257];
                *(ptr_u *)&local_271[249] = (void *)sub_14236c450;
                *(ptr_u *)&local_271[257] = (void *)sub_140004380;
                if (v31 == 0) {
                    v26 = (uint64_t)local_149 & 0xfffffffffffffff0;
                } else {
                    v26 = (uint64_t)local_149 & 0xfffffffffffffff0;
                    ((fn_t)v31)(v26, v30, v28);
                }
            }
            if (v26 != 0) {
                *(uint32_u *)v26 = v5;
            }
            *(uint64_u *)local_2a8 = v26;
            *(ptr_u *)&local_149[241] = (void *)sub_142772130;
            *(ptr_u *)&local_2a8[8] = (void *)sub_142772130;
            v32 = *(uint64_u *)&local_271[241];
            *(ptr_u *)&local_149[249] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_2a8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_149[257] = (void *)sub_140004380;
            *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
            if (v32 == 0) {
                *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
            } else {
                v33 = *(uint64_u *)&local_271[257];
                if (v33 == 0) {
                    *(uint64_u *)local_2c8 = 0;
                    *(uint64_u *)&local_2c8[8] = *(uint64_u *)v25;
                    *(uint128_u *)&local_2c8[16] = 0;
                } else {
                    v34 = *(uint64_u *)&local_271[249];
                    *(uint64_u *)local_2c8 = v25;
                    *(uint64_u *)&local_2c8[8] = v32;
                    *(uint64_u *)&local_2c8[16] = v34;
                    *(uint64_u *)&local_2c8[24] = v33;
                }
            }
        }
        if ((uint8_t)sub_1427993d0(v5, 29, local_2c8, local_2a8) == 0) {
            sub_141ad8a70(v5);
            sub_141ad9150(a1);
            v35 = 0;
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        } else {
            v36 = a1->f0x2e0_32;
            if ((uint16_t)v36 != 0xffff) {
                sub_141ad8a70(v36);
            }
            if (v24) {
                a1->f0x2e0_32 = v5;
                v35 = 0;
                a1 = NULL;
            } else {
                a1->f0x2e4_8 = 1;
                v35 = 1;
                a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            }
        }
        v37 = *(uint64_u *)&local_149[257];
        if (v37 != 0) {
            ((fn_t)v37)((uint64_t)local_149 & 0xfffffffffffffff0);
        }
        v38 = *(uint64_u *)&local_271[257];
        if (v38 != 0) {
            ((fn_t)v38)((uint64_t)local_271 & 0xfffffffffffffff0);
        }
        if (v35 != 0) {
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            return (uint64_t)a1;
        }
        return (uint64_t)a1;
    }
    sub_141ad8a70(v5);
    sub_141ad9150(a1);
    a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
    return (uint64_t)a1;
}

int32_t sub_141ad8a60(struct s_141ad8e10_0 *a1, uint32_t a2)
{
    return sub_141ad8e10(a1, a2, 2);
}

void sub_141ad8a70(uint32_t a1)
{
    sub_140004b40(&g_147895ab8);
    if (sub_142772490(a1) != 0) {
        sub_1427724c0(a1);
    }
    sub_144d9dab0(&g_147895ab8); return;
}

int32_t sub_141ad8ab0(uint32_t a1, uint32_t a2, struct s_141ad8ab0_2 *a3)
{
    struct s_141ad8ab0_32 *v1;
    uint32_t v2, v3, v7, v10, v17, v23, v32;
    void *v4, *v12, *v13, *v14, *v15, *v18, *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    uint64_t v5, v6, v9, v11, v19, v20, v22, v24, v33, v34;
    struct s_141ad8ab0_33 *v8;
    struct s_141ad8ab0_34 *v16;
    struct s_141ad8ab0_35 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a3;
    sub_140004b40(&g_147895ab8);
    v1 = (struct s_141ad8ab0_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    if (v1->f0x7b_8 != 1) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v3 = v1->f0x4c_32;
    local_58 = v3;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v4 = (void *)v1->f0x50_64;
    local_48 = (uint64_t)v1;
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(uint32_u *)(v4 + v6);
        v8 = (struct s_141ad8ab0_33 *)sub_140065fb0(0, v7);
        if (v8 != NULL) {
            if (v8->f0x18_32 == a2) {
                if (a3 == NULL) {
                    v9 = v3;
                } else {
                    v10 = a3->f0x4_32;
                    if (v10 == a3->f0x0_32) {
                        sub_145795050(a3, (v10 > 1 ? v10 >> 1 : 1) + v10);
                        v11 = a3->f0x4_32;
                    } else {
                        v11 = v10;
                    }
                    v12 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v11 + 1;
                    v13 = v12 + (uint64_t)(uint32_t)v11 * 20;
                    if (v12 != NULL) {
                        *(uint32_u *)(v13 + 16) = 0;
                        *(uint128_u *)v13 = 0;
                    }
                    *(uint32_u *)v13 = *(uint32_u *)(v1->f0x50_64 + v6);
                    *(uint32_u *)(v13 + 8) = *(uint32_u *)(v1->f0x50_64 + v6 + 4);
                    *(uint32_u *)(v13 + 12) = a2;
                    v4 = (void *)v1->f0x50_64;
                    v9 = v1->f0x4c_32;
                    local_58 = v9;
                }
                v14 = v4 + v6;
                v15 = v14 + 8;
                memmove(v14, v15, v4 + ((uint64_t)(uint32_t)v9 << 3) - (uint64_t)v15);
                v1->f0x4c_32 = v1->f0x4c_32 - 1;
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
        }
        v16 = (struct s_141ad8ab0_34 *)sub_143e479a0(0, v7);
        if (v16 == NULL) goto continue_b12;
        v17 = v16->f0x3c_32;
        if (v17 == 0) goto continue_b12;
        v18 = (void *)v16->f0x40_64;
        v19 = 0;
        do {
            v20 = v19 << 3;
            v21 = (struct s_141ad8ab0_35 *)sub_140065fb0(0, *(uint32_u *)(v18 + v20));
            if (v21 == NULL) goto continue_141ad8b54;
            if (v21->f0x18_32 != a2) goto continue_141ad8b54;
            if (a3 == NULL) {
                v22 = v3;
            } else {
                v23 = a3->f0x4_32;
                if (v23 == a3->f0x0_32) {
                    sub_145795050(a3, (v23 > 1 ? v23 >> 1 : 1) + v23);
                    v24 = a3->f0x4_32;
                } else {
                    v24 = v23;
                }
                v25 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v24 + 1;
                v26 = v25 + (uint64_t)(uint32_t)v24 * 20;
                if (v25 != NULL) {
                    *(uint32_u *)(v26 + 16) = 0;
                    *(uint128_u *)v26 = 0;
                }
                *(uint32_u *)v26 = *(uint32_u *)(v1->f0x50_64 + v6);
                *(uint32_u *)(v26 + 8) = *(uint32_u *)(v1->f0x50_64 + v6 + 4);
                *(uint32_u *)(v26 + 12) = a2;
                v4 = (void *)v1->f0x50_64;
                v22 = v1->f0x4c_32;
                local_58 = v22;
            }
            v27 = v4 + v6;
            v28 = v27 + 8;
            memmove(v27, v28, v4 + ((uint64_t)(uint32_t)v22 << 3) - (uint64_t)v28);
            v1->f0x4c_32 = v1->f0x4c_32 - 1;
            v29 = (void *)v16->f0x40_64;
            v30 = v29 + v20;
            v31 = v30 + 8;
            memmove(v30, v31, v29 + ((uint64_t)v16->f0x3c_32 << 3) - (uint64_t)v31);
            v32 = v16->f0x3c_32;
            v16->f0x3c_32 = v32 - 1;
            v2 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            if (v32 == 1) {
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
            v33 = 0;
            v34 = 0;
            for (;;) {
                sub_141d8e120(v16->f0x40_64 + v33, a1, 0, 0);
                v34 = v34 + 1;
                if (v34 >= v16->f0x3c_32) {
                    sub_144d9dab0(&g_147895ab8);
                    return v2;
                }
                v33 = v33 + 8;
            }
        continue_141ad8b54:
            v19 = v19 + 1;
        } while (v17 != v19);
    continue_b12:
        v5 = v5 + 1;
    } while (v5 != v3);
    v2 = 0;
    sub_144d9dab0(&g_147895ab8);
    return v2;
}

uint64_t sub_141ad8d40(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v10;
    void *v4, *v6, *v8, *v9;
    uint64_t v5, v7;

    sub_140004b40(&g_147895ab8);
    *(uint8_t *)a2 = 0;
    v1 = *(uint32_u *)&g_1478a34d4;
    if (*(uint32_u *)&g_14aaeb6ec != 0) {
        if (v1 == 0) {
            v2 = *(uint32_u *)&g_1498f7828;
            *(uint32_u *)a1 = v2;
            return sub_144d9dab0(&g_147895ab8);
        }
        v3 = *(uint32_u *)&g_14aaeb6f0;
        v4 = (void *)&g_1478a3554;
        v5 = 0;
        do {
            if (*(uint8_t *)(v4 - 2) == 1 && *(uint8_t *)v4 == 1 && v3 == *(uint32_u *)(v4 - 120)) {
                *(uint8_t *)a2 = 1;
                v2 = (*(uint32_u *)(v4 - 4) << 16) | (uint16_t)v5;
                *(uint32_u *)a1 = v2;
                return sub_144d9dab0(&g_147895ab8);
            }
            v5 = v5 + 1;
            v4 = v4 + 128;
        } while (v1 != v5);
    }
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_1498f7828;
        *(uint32_u *)a1 = v2;
        return sub_144d9dab0(&g_147895ab8);
    }
    v6 = (void *)&g_1478a3556;
    v7 = 0;
    for (;;) {
        v8 = v6 - 4;
        if (*(uint8_t *)v8 == 0 && *(uint8_t *)v6 == 0) break;
        v7 = v7 + 1;
        if (v1 == v7) {
            v2 = *(uint32_u *)&g_1498f7828;
            *(uint32_u *)a1 = v2;
            return sub_144d9dab0(&g_147895ab8);
        }
        v6 = v6 + 128;
    }
    v9 = v6 - 6;
    v10 = *(uint32_u *)v9 + 1;
    *(uint16_u *)v9 = v10;
    *(uint8_t *)v8 = 1;
    *(uint8_t *)(v6 - 30) = a3;
    v2 = (v10 << 16) | (uint16_t)v7;
    *(uint32_u *)a1 = v2;
    return sub_144d9dab0(&g_147895ab8);
}

int32_t sub_141ad8e10(struct s_141ad8e10_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_141ad8e10_32 *v1;
    uint32_t v2, v3, v6, v8, v13, v14, v15, v16, v25, v26, v29, v33, v34, v37;
    struct s_141ad8e10_33 *v4;
    uint64_t v5, v7, v9, v18, v23, v31, v32, v35;
    struct s_141ad8e10_34 *v10;
    uint8_t v11;
    struct s_141ad8e10_35 *v12;
    void *v17, *v21, *v36;
    struct s_142776500_1 *v19;
    struct s_141ad8e10_39 *v20;
    struct s_141ad8e10_42 *v22;
    uint128_t v24;
    struct s_141ad8e10_45 *v27;
    struct s_145037e50_0 *v28, *v30;
    uint8_t local_169;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_144[260];

    local_169 = a3;
    if (a1 != NULL) {
        sub_140004b40(&g_147895ab8);
        v1 = (struct s_141ad8e10_32 *)sub_142772490(a2);
        if (v1 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        if (v1->f0x7b_8 != 1) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v3 = a1->f0x9c_32;
        local_150 = (uint64_t)v1;
        local_158 = (uint64_t)a1;
        v4 = (struct s_141ad8e10_33 *)sub_1450a16e0(v3);
        sub_1427750b0(a2);
        memset(local_144, 0, 260);
        v5 = sub_14537e320(v4->f0x154_32, v4->f0x158_64);
        v6 = v4->f0x160_32;
        local_168 = (uint64_t)v4;
        if (v6 != 0) {
            local_15c = local_169;
            v7 = 0;
            do {
                v8 = (uint32_t)sub_144da2350(v7);
                v9 = *(uint64_u *)(local_168 + ((uint64_t)(v8 / 3) << 3) + 360) + (uint64_t)(v8 % 3) * 40;
                v10 = *(ptr_u *)v9;
                v11 = (uint8_t)sub_1411d6060(v10->f0x54_32);
                if (v11 == 0) {
                    if ((uint8_t)sub_143e47b90((uint8_t)v5, v10->f0x50_32, 0x16962b54) != 0) goto continue_b11;
                }
                v12 = *(ptr_u *)(v9 + 8);
                v13 = v12->f0x10_32;
                v14 = v12->f0x0_32;
                v15 = v12->f0x4_32;
                if (local_169 == 1) {
                    if (v11 != 0) goto continue_b11;
                } else if (local_15c == 0 && v11 == 0) goto continue_b11;
                sub_142776420(a2, (uint8_t)v5, v13, v14, v15, local_144, 0, 0);
            continue_b11:
                v7 = v7 + 1;
            } while (v6 != v7);
        }
        v16 = *(uint32_u *)(local_168 + 708);
        if (v16 != 0) {
            v17 = *(ptr_u *)(local_168 + 712);
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v17 + v18);
                if (v19 != NULL) {
                    sub_142776500(a2, v19);
                }
                v18 = v18 + 8;
            } while ((uint64_t)v16 << 3 != v18);
        }
        v20 = (struct s_141ad8e10_39 *)local_150;
        if (*(uint32_u *)(local_168 + 340) == 0) {
            v2 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v21 = (void *)(*(uint64_u *)*(uint64_u *)(local_168 + 344) + 992);
        v22 = *(ptr_u *)(local_158 + 32);
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v23 = v22->f0x60_64;
        }
        ((void (*)(FD_ANYARGS))sub_140a903e0)(v23, v21, 0, 1,   &v24);
        sub_142778a70(a2, v24);
        v25 = *(uint32_u *)(local_168 + 340);
        if (v25 == 0) {
            v2 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v26 = 0;
        do {
            v27 = (struct s_141ad8e10_45 *)sub_143997ea0(*(uint64_u *)(local_168 + 344), v26);
            if (v27->f0x0_32 == 0) goto continue_b39;
            v28 = (struct s_145037e50_0 *)v20->f0x70_64;
            v29 = v20->f0x6c_32;
            if (v29 != 0) {
                v30 = v28;
                v31 = ((uint64_t)v29 << 2) + ((uint64_t)v29 << 3);
                do {
                    if ((uint8_t)sub_145037e50(v30, v27) != 0) goto continue_b39;
                    v30 = (void *)v30 + 12;
                    v31 = v31 - 12;
                } while (v31 != 0);
            }
            if ((v27->f0x8_8 & 0xf) == 3) goto continue_b39;
            if (v29 != v20->f0x68_32) {
                v32 = v29;
            } else {
                v33 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                v28 = (struct s_145037e50_0 *)sub_144d9c140(4, ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                v34 = v20->f0x6c_32;
                if (v34 != 0) {
                    memcpy(v28, v20->f0x70_64, ((uint64_t)v34 << 2) + ((uint64_t)v34 << 3));
                }
                v35 = v20->f0x70_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                v20->f0x70_64 = (uint64_t)v28;
                v20->f0x68_32 = v33;
                v32 = v20->f0x6c_32;
            }
            v20->f0x6c_32 = (uint32_t)v32 + 1;
            v36 = (void *)v28 + v32 * 12;
            *(uint32_u *)(v36 + 8) = v27->f0x8_32;
            *(uint64_u *)v36 = v27->f0x0_64;
        continue_b39:
            v37 = v26 + 1;
            v26 = v37;
        } while (v26 != v25);
        v2 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    return 0;
}

void sub_141ad9150(struct s_141ad9150_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v21;
    uint128_t v2, v6;
    uint64_t v3, v4, v8, v12, v13, v15, v17, v18;
    v256_t v5, v7, v10, v11, v14, v16, v19, v20;
    void *v9;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm4, xmm4);
        v3 = (uint64_t)v1 + 0x7ffffffffffffff;
        v4 = v3 & 0x7ffffffffffffff;
        v5 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
        v6 = trunc128_256(v5) | u128(0x8000000000000000, 0x8000000000000000);
        v7 = or256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = (void *)(a1->f0xa0_64 + 236);
        do {
            v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v6));
            v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v2);
            if (((uint8_t)v13 & 1) != 0) {
                *(uint32_u *)(v9 - 224) = 0;
            }
            if (((uint8_t)(v13 >> 16) & 1) != 0) {
                *(uint32_u *)(v9 - 192) = 0;
            }
            v14 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v9 - 160) = 0;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v9 - 128) = 0;
            }
            v16 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v6));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v2);
            if (((uint8_t)(v18 >> 32) & 1) != 0) {
                *(uint32_u *)(v9 - 96) = 0;
            }
            if (((uint8_t)(v18 >> 48) & 1) != 0) {
                *(uint32_u *)(v9 - 64) = 0;
            }
            v19 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
            v20 = concat256_128(v_truncsats32to16x8(v19), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v9 - 32) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v9 = 0;
            }
            v8 = v8 + 8;
            v9 = v9 + 256;
        } while (v4 - ((uint32_t)v3 & 7) + 8 != v8);
    }
    v21 = a1->f0x2e0_32;
    if ((uint16_t)v21 != 0xffff) {
        sub_141ad8a70(v21);
        a1->f0x2e0_32 = 0xffff;
    }
    return;
}
