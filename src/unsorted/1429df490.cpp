#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429df490.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/140064f50.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1404a9130.h"
#include "unsorted/140643e70.h"
#include "unsorted/140670e00.h"
#include "unsorted/1406ae4d0.h"
#include "unsorted/140a7c5b0.h"
#include "unsorted/140bd3310.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/1419322e0.h"
#include "unsorted/141ae21a0.h"
#include "unsorted/142224310.h"
#include "unsorted/142238fe0.h"
#include "unsorted/1422d33f0.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/142995040.h"
#include "unsorted/1429cc1d0.h"
#include "unsorted/143cec0c0.h"
#include "unsorted/143cec1c0.h"
#include "unsorted/143de05b0.h"
#include "unsorted/143e088a0.h"
#include "unsorted/143eb9a90.h"
#include "unsorted/144045fa0.h"
#include "unsorted/1444885e0.h"
#include "unsorted/1444fb280.h"
#include "unsorted/1444fb970.h"
#include "unsorted/144859640.h"
#include "unsorted/144c22e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144f665e0.h"
#include "unsorted/145350ed0.h"
#include "unsorted/14591efb0.h"

void sub_1429df490(uint32_t a1)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5, v6, v8, v10;
    struct s_1429df490_32 *v7;
    uint64_t v9;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[8];
    uint64_t local_28;

    *(uint8_t *)&g_1492c7428 = 1;
    sub_140644b10(((struct s_140005030_32 *)(local_30)), 2);
    if (a1 == 8) {
        sub_140cdd0f0();
        sub_1422d38b0();
        sub_143de0e20();
        sub_1429df6f0();
        sub_14485ac30(&g_14aaec160);
        sub_1429df820(8);
        for (;;) {
            if (*(uint64_u *)&g_147bc49e0 == 0) break;
            v1 = *(ptr_u *)&g_147bc49d0;
            VCALL(v1, 1)(v1);
        }
        v2 = *(ptr_u *)&g_147bc47b0;
        v3 = *(uint32_u *)&g_147bc47ac;
        v4 = v2;
        v5 = v3;
        while (v5 != 0) {
            if (*(uint32_u *)v4 != 0) {
                v6 = v5 - 1;
                *(uint32_u *)v4 = 0;
                *(uint32_u *)&g_147bc47ac = v6;
                v5 = v6;
            }
            v4 = ((char *)(v4)) + 16;
        }
        if (*(uint32_u *)&g_147bc47a8 != 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            *(uint64_u *)&g_147bc47b0 = 0;
            *(uint32_u *)&g_147bc47a8 = 0;
        }
        sub_143eb9a90();
    } else if (a1 == 1) {
        sub_1429df680();
        sub_14485ac30(&g_14aaec160);
        ((struct class_1463093a0 *)((struct class_1463093a0 *)&g_14aad5eb0))->vf3();
        local_28 = (uint64_t)&g_149dd7bc8;
        sub_145350ed0(&local_28, ((struct s_145350ed0_1 *)(local_40)));
        v7 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
        v8 = *(uint32_u *)&local_40[8];
        if (((v8 != -1) | (v7 != NULL)) == 1) {
            v9 = v8;
            do {
                sub_144eaa740(v7->f0xc_32, v9, &local_48);
                sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_44, local_48);
                sub_144f665e0(local_44);
                sub_144eaa760(((struct s_144eaa760_0 *)(local_40)));
                v7 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
                v10 = *(uint32_u *)&local_40[8];
                v9 = v10;
            } while (((v10 != -1) | (v7 != NULL)) != 0);
        }
        sub_143e088a0();
        sub_142224310();
        sub_142238fe0(1);
        sub_143cec1c0();
        sub_1444885e0();
        sub_143cec0c0();
        sub_144c22e50();
        sub_1444fb970();
        sub_1444fb280();
        sub_1440460f0();
    }
    sub_1429df870(a1);
    sub_1429df9d0(a1);
    sub_1429dfa40(a1);
    sub_140644920(((struct s_140005030_32 *)(local_30)));
    return;
}

void sub_1429df680(void)
{
    struct s_1429dfa80_0 *v1;
    struct s_14591efb0_0 *v2;

    v1 = ((struct s_1429dfa80_0 *)(*(ptr_u *)&g_147bc4cf0));
    if (v1 != NULL) {
        sub_1429dfa80(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4ce8));
    *(uint64_u *)&g_147bc4cf0 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147bc4ce8 = 0;
    return;
}

void sub_1429df6f0(void)
{
    uint32_t v1, v9, v11, v13, v14;
    void *v2, *v4, *v10, *v12;
    uint64_t v3, v5, v6, v7, v8;

    v1 = *(uint32_u *)&g_147bc4d20;
    v2 = *(ptr_u *)&g_147bc4d28;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = 1;
                goto L_b19;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        v6 = (uint32_t)v3;
        do {
            v7 = (uint64_t)v2 + (v6 << 4) + 8;
            sub_1429d14b0(((struct s_1429d14b0_0 *)(*(uint64_u *)v7)));
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            if ((uint32_t)v3 == v1) {
                v6 = v1;
                v9 = v1;
                goto continue_b17;
            }
            v9 = (uint32_t)v3 + 1;
            for (;;) {
                if (v9 >= v1) {
                    if (v9 == v1) break;
                } else {
                    v6 = v9;
                    if (*(uint64_u *)(((char *)(v2)) + (v6 << 4)) != 0) goto continue_b17;
                }
                v9 = v9 + 1;
            }
            v6 = v1;
            v9 = v1;
        continue_b17:
            v5 = *(uint32_u *)&g_147bc4d20;
            v10 = *(ptr_u *)&g_147bc4d28;
            v3 = v9;
        } while ((v6 << 4) + (uint64_t)v2 != (v5 << 4) + (uint64_t)v10);
        v2 = v10;
    }
L_b19:
    v11 = *(uint32_u *)&g_147bc4d24;
    v12 = v2;
    v13 = v11;
    while (v13 != 0) {
        if (*(uint64_u *)v12 != 0) {
            v14 = v13 - 1;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)&g_147bc4d24 = v14;
            v13 = v14;
        }
        v12 = ((char *)(v12)) + 16;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        *(uint64_u *)&g_147bc4d28 = 0;
        *(uint32_u *)&g_147bc4d20 = 0;
    }
    *(uint8_t *)&g_147bc4d30 = 0;
    return;
}

void sub_1429df820(uint32_t a1)
{
    if (a1 != 8) {
        return;
    }
    sub_1406ae980(((struct s_1401e9ff0_0 *)(&g_1492c76f0)), 1);
    sub_1406ae970(((struct s_140438bd0_0 *)(&g_1492d7100)));
    sub_1406ae980(((struct s_1401e9ff0_0 *)(&g_1492cf3f8)), 1);
    sub_1406ae970(((struct s_140438bd0_0 *)(&g_1492d7510))); return;
}

void sub_1429df870(uint32_t a1)
{
    struct s_1429df870_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10;
    void *v5, *v7;
    uint64_t v11, v12, v13;
    bool v14;
    struct s_14591efb0_0 *v15;

    if (a1 == 8) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f58));
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            return;
        }
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b11;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v1->f0x10_32 = v1->f0x10_32 - 1;
            v12 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0xffffff) | (v10 & 0x7f000000);
                v13 = v1->f0x20_64;
                v14 = v11 == v13;
                v1->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
                if (v11 != v13) {
                    v11 = v14 ? v11 : v13;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b11:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
    } else if (a1 == 1) {
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f58));
        if (v15 != NULL) {
            sub_14591efb0(v15);
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(uint64_u *)&g_147bc4f58 = 0;
    }
    return;
}

void sub_1429df9d0(uint32_t a1)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f60));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f68));
    *(uint64_u *)&g_147bc4f60 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147bc4f68 = 0;
    return;
}

void sub_1429dfa40(uint32_t a1)
{
    struct s_14591efb0_0 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f70));
        if (v1 != NULL) {
            sub_14591efb0(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_147bc4f70 = 0;
    }
    return;
}

void sub_1429dfa80(struct s_1429dfa80_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = ((char *)(v1)) - 8;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        v5 = v4 << 4;
        do {
            sub_140438830(((char *)(v1)) - 16 + v5);
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    sub_140108890(v3);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
