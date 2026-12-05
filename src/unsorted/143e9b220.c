#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9b220.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/140113f50.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401291e0.h"
#include "unsorted/14020a340.h"
#include "unsorted/14043b010.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407cd470.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140a173f0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140d6b1e0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141b4b8a0.h"
#include "unsorted/141b604c0.h"
#include "unsorted/141d269b0.h"
#include "unsorted/143338920.h"
#include "unsorted/14333a7e0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1452d3cd0.h"
#include "unsorted/145ebbd30.h"

int32_t sub_143e9b220(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbx;
    struct s_143e9b220_32 *v1;
    struct s_143e9b220_33 *v2;
    uint64_t v3, v6, v7, v8, v13, v15, v19, v21;
    uint16_t v4, v11, v17;
    void *v5, *v9, *v12, *v16, *v18, *v22;
    struct s_143e9b220_34 *v10;
    uint32_t v14;
    bool v20;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143e9b220_33 *)sub_143e9b3a0(v1->f0x20_64, v1->f0x28_16, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x10_16;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)v2->f0x8_64;
            if (a4 == 0) {
                v3 = (rbx & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)v5 != a1) {
                    v6 = (uint32_t)v4 << 3;
                    v7 = 8;
                    for (;;) {
                        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v6 != v7);
                        if (v6 == v7) break;
                        if (*(uint32_u *)(v5 + v7) == a1) break;
                        v7 = v7 + 8;
                    }
                }
            } else {
                v8 = 0;
                do {
                    v9 = v5 + v8;
                    if (*(uint32_u *)v9 == a1 && *(uint32_u *)(v9 + 4) == a4) {
                        v3 = (rbx & 0xffffffffffffff00) | 1;
                        goto L_b9;
                    }
                    v8 = v8 + 8;
                } while ((uint32_t)v4 << 3 != v8);
                v3 = 0;
            }
        }
    }
L_b9:
    v10 = (struct s_143e9b220_34 *)sub_143e9b3f0(v1->f0x30_64, v1->f0x38_16, a3);
    if (v10 == NULL) {
        return v3;
    }
    if ((uint8_t)v3 != 0) {
        v11 = v10->f0x20_16;
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if (v11 == 0) {
            return v3;
        }
        v12 = (void *)v10->f0x18_64;
        if (a4 == 0) {
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(v12 + v13);
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v14 != a1);
                if (v14 == a1) {
                    return v3;
                }
                if (((uint64_t)v11 << 3) - 8 != v13) {
                    v13 = v13 + 8;
                } else {
                    break;
                }
            }
            return v3;
        }
        v15 = 0;
        do {
            v16 = v12 + v15;
            if (*(uint32_u *)v16 == a1 && *(uint32_u *)(v16 + 4) == a4) {
                return 0;
            }
            v15 = v15 + 8;
        } while ((uint32_t)v11 << 3 != v15);
        return v3;
    }
    v17 = v10->f0x10_16;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)v10->f0x8_64;
    if (a4 == 0) {
        v19 = 0;
        for (;;) {
            v20 = *(uint32_u *)(v18 + v19) == a1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v20;
            if (v20) {
                return v3;
            }
            if (((uint64_t)v17 << 3) - 8 != v19) {
                v19 = v19 + 8;
            } else {
                break;
            }
        }
        return v3;
    }
    v21 = 0;
    for (;;) {
        v22 = v18 + v21;
        if (*(uint32_u *)v22 == a1 && *(uint32_u *)(v22 + 4) == a4) break;
        v21 = v21 + 8;
        if ((uint32_t)v17 << 3 == v21) {
            return 0;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

void *sub_143e9b3a0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = a1 + (uint64_t)v3 * 24;
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        if (v5 > a3) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if ((int32_t)v2 > (int32_t)v1) {
            return NULL;
        }
    }
    return v4;
}

void *sub_143e9b3f0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = a1 + (uint64_t)v3 * 40;
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        if (v5 > a3) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if ((int32_t)v2 > (int32_t)v1) {
            return NULL;
        }
    }
    return v4;
}

int32_t sub_143e9b440(uint32_t a1)
{
    if (a1 != 0) {
        if ((uint8_t)sub_14093e910() != 0) {
            return sub_1433397d0(a1);
        }
    }
    return 0;
}

int8_t sub_143e9b470(uint32_t a1)
{
    struct s_143e9b470_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_143e9b470_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
        if (v1 != NULL) {
            return v1->f0x18_8 & 1;
        }
    }
    return 0;
}

int8_t sub_143e9b4a0(uint32_t a1)
{
    bool v1;

    v1 = sub_1433397f0(*(uint64_u *)&g_14abb9aa8, a1) != 0;
    return v1;
}

int32_t sub_143e9b4c0(uint32_t a1)
{
    uint32_t v1;
    struct s_143e9b4c0_32 *v2;

    if ((uint8_t)sub_1452d3cd0(&g_14abb6920) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_143e9b4c0_32 *)sub_143339ba0(*(uint64_u *)&g_14abb75a0, a1);
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = v2->f0x4_32;
        }
    }
    return v1;
}

uint64_t sub_143e9b500(uint32_t a1, struct s_143e9b500_1 *a2)
{
    struct s_143e9b500_32 *v1;
    uint64_t v2, v7, v8, v10, v17;
    struct s_143e9b500_33 *v3;
    struct s_143e9b500_34 *v4;
    uint32_t v5, v6, v11, v19;
    void *v9, *v12, *v16;
    struct s_1407cd470_1 *v13;
    struct s_140e5eee0_0 *v14;
    uint16_t v15;
    struct s_143e9b500_35 *v18;
    struct s_143e9b500_36 *v20;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145ebbd30(v1->f0x10_64, v1->f0x18_16, a1);
    if (v2 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        v3 = (struct s_143e9b500_33 *)(v2 + 8);
    } else if (a2->f0x8_32 == 0) {
        v3 = (struct s_143e9b500_33 *)(v2 + 8);
    } else {
        v3 = (struct s_143e9b500_33 *)sub_143e9b730(v2 + 8, a2);
        if (v3 == NULL) {
            return 0;
        }
    }
    sub_144f61f00(&local_5c);
    v4 = (struct s_143e9b500_34 *)sub_144f61f30(local_5c);
    local_68 = 0x2edd09a5759e9250;
    v5 = v4->f0x248_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = v4->f0x250_64;
        v8 = v6 & 0x759e9250;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != 0 && v10 != 0x2edd09a5759e9250) {
            do {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint64_u *)v9;
            } while (v10 != 0x2edd09a5759e9250 && v10 != 0);
        }
        if (v10 != 0) {
            v11 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                if (v5 == v11) break;
                v12 = (void *)(v7 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_143e9b627;
                if (v11 == v5) break;
                v13 = *(ptr_u *)(v12 + 8);
                if (v13 != NULL) goto L_b25;
                return 0;
            continue_143e9b627:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1407cd470_1 *)sub_140c275f0(v4->f0x270_64, 0x2edd09a5759e9250);
    if (v13 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v4 + 584, local_58, &local_68);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v13;
    }
L_b25:
    v14 = (struct s_140e5eee0_0 *)sub_140aeb590(0, v3->f0x8_16, v13);
    v15 = v3->f0x8_16;
    if (v15 == 0) {
        return (uint64_t)v14;
    }
    v16 = (void *)v3->f0x0_64;
    v17 = 0;
    do {
        sub_1407cd470(&local_70, v13);
        v18 = (struct s_143e9b500_35 *)local_70;
        if (v18 == NULL) {
            v19 = 0xffffffff;
        } else {
            v19 = (uint32_t)sub_145171ec0(v18);
        }
        v20 = *(ptr_u *)(v16 + v17);
        v18->f0x8_64 = v20->f0x0_64;
        v18->f0x10_64 = v20->f0x8_64;
        v18->f0x18_8 = v20->f0x10_8;
        *(ptr_u *)local_58 = v18;
        sub_140e5eee0(v14, local_58);
        sub_145171ef0(v19);
        v17 = v17 + 8;
    } while ((uint32_t)v15 << 3 != v17);
    return (uint64_t)v14;
}

void *sub_143e9b730(struct s_143e9b730_0 *a1, struct s_143e9b730_1 *a2)
{
    uint32_t v1, v2, v5, v8;
    uint16_t v3;
    void *v4, *v7;
    uint64_t v6;

    v1 = a2->f0x8_32;
    v2 = 0;
    for (;;) {
        if (v2 == v1) {
            a1 = NULL;
            return (void *)a1;
        }
        v3 = a1->f0x8_16;
        if (v3 == 0) {
            a1 = NULL;
            return (void *)a1;
        }
        v4 = (void *)a1->f0x0_64;
        v5 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v2 + 40);
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (*(uint32_u *)v7 == v5) goto continue_143e9b77e;
            v6 = v6 + 8;
        } while ((uint32_t)v3 << 3 != v6);
        a1 = NULL;
        return (void *)a1;
    continue_143e9b77e:
        a1 = v7 + 24;
        v8 = v2 + 1;
        if (v8 == v1 + (v1 == 0)) break;
        v2 = v8;
    }
    return (void *)a1;
}

void sub_143e9b7a0(struct s_143e9b7a0_0 *a1, uint32_t a2, struct s_143e9b7a0_2 *a3)
{
    struct s_143e9b7a0_32 *v1;
    struct s_143e9b7a0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_143e9b7a0_34 *v5, *v6;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 != NULL) {
        v2 = (struct s_143e9b7a0_33 *)sub_145ebbd30(v1->f0x10_64, v1->f0x18_16, a2);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            if (a3 != NULL) {
                if (a3->f0x8_32 == 0) {
                    v5 = (void *)v2 + 24;
                } else {
                    v5 = (struct s_143e9b7a0_34 *)sub_143e9b820(v2->f0x8_64, v2->f0x10_16, a3);
                    if (v5 == NULL) {
                        v3 = 0;
                        v4 = 0;
                        goto L_b10;
                    }
                }
                v3 = v5->f0x0_64;
                v4 = v5->f0x8_16;
                goto L_b2;
            }
            v6 = (void *)v2 + 24;
            v3 = v6->f0x0_64;
            v4 = v6->f0x8_16;
        }
    L_b10:;
    } else {
        v3 = 0;
        v4 = 0;
    }
L_b2:
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = 24;
    return;
}

void *sub_143e9b820(void *a1, uint16_t a2, struct s_143e9b820_2 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    void *v4;
    struct s_143e9b820_32 *v6;
    uint16_t v7;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v2 = a3->f0x10_32;
    v3 = 0;
    v4 = a1 + ((uint64_t)a2 << 3);
    do {
        v5 = *(uint32_u *)((void *)a3 + v2 * (uint32_t)v3 + 40);
        for (;;) {
            v6 = *(ptr_u *)a1;
            if (v6->f0x0_32 == v5) break;
            a1 = a1 + 8;
            if (a1 == v4) {
                return NULL;
            }
        }
        if (v3 == v1 - 1) {
            return (void *)v6 + 40;
        }
        a1 = (void *)v6->f0x18_64;
        v7 = v6->f0x20_16;
        v3 = v3 + 1;
        v4 = a1 + ((uint64_t)v7 << 3);
    } while (v7 != 0);
    return NULL;
}

int8_t sub_143e9b890(uint32_t a1, struct s_143e9b890_1 *a2)
{
    struct s_143e9b890_32 *v1;
    struct s_143e9b890_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 != NULL) {
        v2 = (struct s_143e9b890_33 *)sub_143e9b3f0(v1->f0x30_64, v1->f0x38_16, a1);
        if (v2 != NULL) {
            a2->f0x0_64 = v2->f0x0_64;
            v3 = v2->f0x10_16;
            a2->f0x8_64 = v2->f0x8_64;
            a2->f0x10_32 = v3;
            a2->f0x14_32 = 8;
            v4 = v2->f0x20_16;
            v5 = v2->f0x18_64;
            a2->f0x18_64 = v5;
            a2->f0x20_32 = v4;
            a2->f0x24_32 = 8;
            return 1;
        }
    }
    return 0;
}

int8_t sub_143e9b900(uint32_t a1, struct s_143e9b900_1 *a2)
{
    struct s_143e9b900_32 *v1;
    struct s_143e9b900_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 != NULL) {
        v2 = (struct s_143e9b900_33 *)sub_143e9b3a0(v1->f0x20_64, v1->f0x28_16, a1);
        if (v2 != NULL) {
            a2->f0x0_32 = v2->f0x0_32;
            v3 = v2->f0x10_16;
            v4 = v2->f0x8_64;
            a2->f0x8_64 = v4;
            a2->f0x10_32 = v3;
            a2->f0x14_32 = 8;
            return 1;
        }
    }
    return 0;
}

int32_t sub_143e9b950(uint32_t a1)
{
    struct s_143e9b950_32 *v1;
    uint16_t v2;
    struct s_143e9b950_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9b950_33 *)v1->f0x60_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_143e9b950_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40 || v5->f0x0_32 != a1) {
        return 0;
    }
    return (uint32_t)v5->f0x20_16;
}

int8_t sub_143e9b9e0(uint32_t a1, int32_t a2, struct s_143e9b9e0_2 *a3)
{
    struct s_143e9b9e0_32 *v1;
    uint16_t v2, v25;
    struct s_143e9b9e0_33 *v3, *v5;
    uint64_t v4, v6, v12, v13, v15, v19, v21, v22, v23, v24, v29, v31;
    void *v7, *v14, *v17, *v20, *v27;
    uint32_t v8, v10, v11, v16, v28, v30;
    struct s_143e9b9e0_34 *v9;
    struct s_1451a42f0_0 *v18;
    struct s_143e9b9e0_35 *v26;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9b9e0_33 *)v1->f0x60_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_143e9b9e0_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40 || v5->f0x0_32 != a1) {
        return 0;
    }
    if (v5->f0x20_16 <= a2) {
        return 0;
    }
    sub_144f61e80(&local_4c);
    v9 = (struct s_143e9b9e0_34 *)sub_144f61f30(local_4c);
    local_58 = 0xa931dda3c66227dc;
    v10 = v9->f0x248_32;
    if (v10 != 0) {
        v11 = v10 - 1;
        v12 = v9->f0x250_64;
        v13 = v11 & 0xc66227dc;
        v14 = (void *)(v12 + (v13 << 4));
        v15 = *(uint64_u *)v14;
        if (v15 != 0xa931dda3c66227dc && v15 != 0) {
            do {
                v13 = (uint32_t)(((v13 << 4) + (v12 + 16) - v12) >> 4) & v11;
                v14 = (void *)(v12 + (v13 << 4));
                v15 = *(uint64_u *)v14;
            } while (v15 != 0 && v15 != 0xa931dda3c66227dc);
        }
        if (v15 != 0) {
            v16 = ((uint64_t)v14 - v12) >> 4;
            for (;;) {
                if (v10 == v16) break;
                v17 = (void *)(v12 + ((uint64_t)v16 << 4));
                if (*(uint64_u *)v17 == 0) goto continue_143e9bb43;
                if (v16 == v10) break;
                v18 = *(ptr_u *)(v17 + 8);
                goto L_b29;
            continue_143e9bb43:
                v16 = v16 + 1;
            }
        }
    }
    v18 = (struct s_1451a42f0_0 *)sub_140c275f0(v9->f0x270_64, 0xa931dda3c66227dc);
    if (v18 != NULL) {
        sub_140c27880((void *)v9 + 584, local_48, &local_58);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v18;
        }
    }
L_b29:
    v19 = v5->f0x18_64 + (uint64_t)(uint32_t)a2 * 48;
    a3->f0x0_64 = *(uint64_u *)v19;
    a3->f0x8_32 = *(uint32_u *)(v19 + 8);
    v20 = (void *)(v19 + 24);
    v21 = sub_140aeb590(*(uint16_u *)v20, 0, v18);
    a3->f0x10_64 = v21;
    v22 = *(uint64_u *)&g_14abce178;
    if (((v22 + 0x1fffff >= v21) & (v22 <= v21)) == 1) {
        v23 = *(uint64_u *)&g_14abce1e8;
        v24 = (uint64_t)&a3->f0x10_64 - v23;
        if (((v24 > 0xffffff) | ((uint64_t)&a3->f0x10_64 < v23)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
        }
    }
    v25 = *(uint16_u *)v20;
    if (v25 != 0) {
        v26 = (struct s_143e9b9e0_35 *)a3->f0x10_64;
        v27 = *(ptr_u *)(v19 + 16);
        v28 = v26->f0x10_32;
        v29 = 0;
        v30 = 0;
        do {
            v31 = v29 + 1;
            *(uint64_u *)((void *)v26 + v30 + 40) = *(uint64_u *)(v27 + (v29 << 3));
            v29 = v31;
            v30 = v30 + v28;
        } while (v25 != v29);
    }
    return 1;
}

int8_t sub_143e9bc80(uint32_t a1, struct s_143e9bc80_1 *a2)
{
    struct s_143e9bc80_32 *v1;
    uint64_t v2, v3, v4, v5, v10, v12, v16, v17, v19, v23, v24, v26, v27, v33;
    uint16_t v6, v28;
    struct s_143e9bc80_33 *v7;
    void *v8, *v18, *v21, *v31, *v35, *v36;
    uint32_t v9, v11, v14, v15, v20, v32, v34;
    struct s_143e9bc80_34 *v13;
    struct s_1451a42f0_0 *v22;
    uint8_t v25, v29;
    struct s_143e9bc80_35 *v30;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143e9bc80_32 *)sub_141b604c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    a2->f0x0_64 = v1->f0x0_64;
    v2 = sub_140aeb590(v1->f0x20_16, 0, &g_14abc4288);
    a2->f0x8_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a2->f0x8_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a2->f0x8_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    v6 = v1->f0x20_16;
    if (v6 != 0) {
        v7 = (struct s_143e9bc80_33 *)a2->f0x8_64;
        v8 = (void *)v1->f0x18_64;
        v9 = v7->f0x10_32;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v10 + 1;
            *(uint32_u *)((void *)v7 + v11 + 40) = *(uint32_u *)(v8 + (v10 << 2));
            v10 = v12;
            v11 = v11 + v9;
        } while (v6 != v10);
    }
    sub_144f61f00(&local_44);
    v13 = (struct s_143e9bc80_34 *)sub_144f61f30(local_44);
    local_50 = 0x24200a4582220508;
    v14 = v13->f0x248_32;
    if (v14 != 0) {
        v15 = v14 - 1;
        v16 = v13->f0x250_64;
        v17 = v15 & 0x82220508;
        v18 = (void *)(v16 + (v17 << 4));
        v19 = *(uint64_u *)v18;
        if (v19 != 0 && v19 != 0x24200a4582220508) {
            do {
                v17 = (uint32_t)(((v17 << 4) + (v16 + 16) - v16) >> 4) & v15;
                v18 = (void *)(v16 + (v17 << 4));
                v19 = *(uint64_u *)v18;
            } while (v19 != 0x24200a4582220508 && v19 != 0);
        }
        if (v19 != 0) {
            v20 = ((uint64_t)v18 - v16) >> 4;
            for (;;) {
                if (v14 == v20) break;
                v21 = (void *)(v16 + ((uint64_t)v20 << 4));
                if (*(uint64_u *)v21 == 0) goto continue_143e9bdf6;
                if (v20 == v14) break;
                v22 = *(ptr_u *)(v21 + 8);
                goto L_b26;
            continue_143e9bdf6:
                v20 = v20 + 1;
            }
        }
    }
    v22 = (struct s_1451a42f0_0 *)sub_140c275f0(v13->f0x270_64, 0x24200a4582220508);
    if (v22 != NULL) {
        sub_140c27880((void *)v13 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v22;
        }
    }
L_b26:
    v23 = sub_140aeb590(v1->f0x30_16, 0, v22);
    a2->f0x10_64 = v23;
    v24 = *(uint64_u *)&g_14abce178;
    v25 = (v24 + 0x1fffff >= v23) & (v24 <= v23);
    if (v25 != 1) {
        v26 = (v23 & 0xffffffffffffff00) | v25;
    } else {
        v27 = *(uint64_u *)&g_14abce1e8;
        v26 = (uint64_t)&a2->f0x10_64 - v27;
        if (((v26 > 0xffffff) | ((uint64_t)&a2->f0x10_64 < v27)) == 0) {
            v26 = v26 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v26) = 1;
        }
    }
    v28 = v1->f0x30_16;
    v29 = 1;
    if (v28 == 0) {
        return v29;
    }
    v30 = (struct s_143e9bc80_35 *)a2->f0x10_64;
    v31 = (void *)v1->f0x28_64;
    v32 = v30->f0x10_32;
    v33 = 0;
    v34 = 0;
    for (;;) {
        v35 = v31 + (v33 << 3);
        v36 = (void *)v30 + v34;
        *(uint32_u *)(v36 + 40) = *(uint32_u *)v35;
        v33 = v33 + 1;
        *(uint32_u *)(v36 + 44) = *(uint32_u *)(v35 + 4);
        if (v28 == v33) {
            return v29;
        }
        v34 = v34 + v32;
    }
}

void sub_143e9bf10(struct s_143e9bf10_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143e9bf10_32 *v1;
    struct s_143e9bf10_33 *v2;
    uint64_t v3, v9, v10;
    uint32_t v4;
    void *v5, *v6, *v8;
    uint16_t v7;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 != NULL) {
        v2 = (struct s_143e9bf10_33 *)sub_145ebbd30(v1->f0x10_64, v1->f0x18_16, a2);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            if (a3 == 0) {
                v5 = (void *)v2 + 32;
                v6 = (void *)v2 + 24;
            } else {
                v7 = v2->f0x10_16;
                if (v7 == 0) {
                    v3 = 0;
                    v4 = 0;
                    goto L_b2;
                }
                v8 = (void *)v2->f0x8_64;
                v9 = 0;
                for (;;) {
                    v10 = sub_14333a7e0(*(uint64_u *)(v8 + v9), a3);
                    if (v10 != 0) break;
                    v9 = v9 + 8;
                    if ((uint32_t)v7 << 3 == v9) {
                        v3 = 0;
                        v4 = 0;
                        goto L_b2;
                    }
                }
                v5 = (void *)(v10 + 48);
                v6 = (void *)(v10 + 40);
            }
            v3 = *(uint64_u *)v6;
            v4 = *(uint16_u *)v5;
        }
    } else {
        v3 = 0;
        v4 = 0;
    }
L_b2:
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = 24;
    return;
}
