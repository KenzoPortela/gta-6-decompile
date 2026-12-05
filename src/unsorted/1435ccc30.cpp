#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435ccc30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004430.h"
#include "unsorted/140007980.h"
#include "unsorted/140008b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140057970.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006ceb0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140094900.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140118050.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14038b000.h"
#include "unsorted/140428280.h"
#include "unsorted/140450d10.h"
#include "unsorted/14049f3f0.h"
#include "unsorted/1406b6700.h"
#include "unsorted/1406b6db0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/14082c530.h"
#include "unsorted/140862790.h"
#include "unsorted/14092e890.h"
#include "unsorted/140956cc0.h"
#include "unsorted/140af54f0.h"
#include "unsorted/140af7130.h"
#include "unsorted/140b39720.h"
#include "unsorted/140b68f10.h"
#include "unsorted/140b87cd0.h"
#include "unsorted/141116f00.h"
#include "unsorted/1412a45e0.h"
#include "unsorted/14131e640.h"
#include "unsorted/1415bfbe0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1418a3090.h"
#include "unsorted/1418a3a00.h"
#include "unsorted/14192f010.h"
#include "unsorted/141b21600.h"
#include "unsorted/141cd7bf0.h"
#include "unsorted/141dc58a0.h"
#include "unsorted/142010f30.h"
#include "unsorted/142034720.h"
#include "unsorted/1420353c0.h"
#include "unsorted/14236d6e0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/142493550.h"
#include "unsorted/142657680.h"
#include "unsorted/142950c50.h"
#include "unsorted/142c88470.h"
#include "unsorted/142fffca0.h"
#include "unsorted/1432ec7d0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/1435529c0.h"
#include "unsorted/1437706a0.h"
#include "unsorted/143810cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144e52420.h"
#include "unsorted/144e695b0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144f1c6c0.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144faf600.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1450bbaa0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451cae60.h"
#include "unsorted/1452151f0.h"
#include "unsorted/145285440.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1453d0480.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1455351a0.h"
#include "unsorted/1455acfa0.h"
#include "unsorted/1455bddd0.h"
#include "unsorted/1455bdef0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145aabdf0.h"
#include "unsorted/145b28110.h"
#include "unsorted/145bbf220.h"
#include "unsorted/145c06bb0.h"
#include "unsorted/145ede370.h"
#include "unsorted/145ede6d0.h"
#include "unsorted/140229980.h"

void sub_1435ccc30(struct s_1435ccc30_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x10_64 = 0;
    }
    return;
}

void *sub_1435ccc80(int32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 != 0) {
        if (a2 != 1) {
            if (a2 != 2) {
                return NULL;
            }
            v1 = (void *)&g_148981f60;
            v2 = a1;
        } else {
            v1 = (void *)&g_148981f40;
            v2 = a1;
        }
        v3 = ((char *)(v1)) + (v2 << 3);
    } else {
        v3 = ((char *)((void *)g_148981f00)) + ((int64_t)a1 << 4) + ((uint64_t)(a3 != 1) << 3);
    }
    return *(ptr_u *)v3;
}

void sub_1435cccd0(struct s_1435cccd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = 2 - (uint32_t)(a3 == 0);
    if (a2 > 3) {
        a1->f0x0_32 = 0;
        v2 = 0;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            a1->f0x0_32 = v1;
            v2 = ((uint64_t)v1 << 5) + (uint64_t)&g_148d33910;
            break;
        case 1: case 2: case 3:
            a1->f0x0_32 = v1;
            v2 = ((uint64_t)v1 << 5) + (uint64_t)g_148d338b0;
            break;
        default:
            __unreachable();
        }
    }
    a1->f0x8_64 = v2;
    return;
}

struct s_1435ccd30_0 *sub_1435ccd30(struct s_1435ccd30_0 *a1, struct s_1435ccd30_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    a2->f0x40_64 = 0;
    a2->f0x48_32 = 0;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_32 = a2->f0x58_32;
    a2->f0x50_64 = 0;
    a2->f0x58_32 = 0;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    a2->f0x60_64 = 0;
    a2->f0x68_32 = 0;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_32 = a2->f0x78_32;
    a2->f0x70_64 = 0;
    a2->f0x78_32 = 0;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_32 = a2->f0x88_32;
    a2->f0x80_64 = 0;
    a2->f0x88_32 = 0;
    a1->f0x90_64 = a2->f0x90_64;
    a1->f0x98_32 = a2->f0x98_32;
    a2->f0x90_64 = 0;
    a2->f0x98_32 = 0;
    a1->f0xa0_64 = a2->f0xa0_64;
    a1->f0xa8_32 = a2->f0xa8_32;
    a2->f0xa0_64 = 0;
    a2->f0xa8_32 = 0;
    a1->f0xb0_64 = a2->f0xb0_64;
    a1->f0xb8_32 = a2->f0xb8_32;
    a2->f0xb0_64 = 0;
    a2->f0xb8_32 = 0;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_32 = a2->f0xc8_32;
    a2->f0xc0_64 = 0;
    a2->f0xc8_32 = 0;
    a1->f0xd0_64 = a2->f0xd0_64;
    a1->f0xd8_32 = a2->f0xd8_32;
    a2->f0xd0_64 = 0;
    a2->f0xd8_32 = 0;
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xe8_32 = a2->f0xe8_32;
    a2->f0xe0_64 = 0;
    a2->f0xe8_32 = 0;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_32 = a2->f0xf8_32;
    a2->f0xf0_64 = 0;
    a2->f0xf8_32 = 0;
    a1->f0x100_64 = a2->f0x100_64;
    a1->f0x108_32 = a2->f0x108_32;
    a2->f0x100_64 = 0;
    a2->f0x108_32 = 0;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_32 = a2->f0x118_32;
    a2->f0x110_64 = 0;
    a2->f0x118_32 = 0;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_32 = a2->f0x128_32;
    a2->f0x120_64 = 0;
    a2->f0x128_32 = 0;
    a1->f0x130_16 = a2->f0x130_16;
    return a1;
}

int32_t sub_1435ccfc0(struct s_1435ccfc0_0 *a1, struct s_1435ccfc0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1435ccfc0_32 *v3, *v6;
    struct s_1435ccfc0_33 *v5, *v7;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
        v3 = (struct s_1435ccfc0_32 *)a1->f0x8_64;
    } else {
        v3 = (struct s_1435ccfc0_32 *)a1->f0x8_64;
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v3 = (struct s_1435ccfc0_32 *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3));
            a1->f0x8_64 = (uint64_t)v3;
            if (v3 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v4 = a2->f0x4_32;
            if (v4 == 0) {
                v2 = 0;
                goto L_b14;
            }
            v2 = v4;
        }
        v5 = (struct s_1435ccfc0_33 *)a2->f0x8_64;
        v6 = v3;
        v7 = v5;
        do {
            if (v6 != NULL) {
                v6->f0x0_64 = v7->f0x0_64;
                v6->f0x8_32 = v7->f0x8_32;
            }
            v7 = ((struct s_14001b020_1 *)(((char *)((void *)v7)) + 12));
            v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + 12));
        } while ((uint64_t)v7 != (uint64_t)v5 + v2 * 12);
    }
L_b14:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_1435cd0c0(uint32_t a1)
{
    uint32_t v1, v7, v8, v10;
    void *v2, *v3;
    struct s_1435cd0c0_32 *v4;
    uint64_t v5, v9, v11, v12;
    struct s_1435cd0c0_33 *v6;
    bool v13;
    uint32_t local_44;

    if (a1 != 8 && a1 != 1) {
        return;
    }
    local_44 = a1;
    sub_145aabef0();
    v1 = *(uint32_u *)&g_148982234;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148982238;
        v3 = v2;
        do {
            v4 = ((struct s_140070be0_0 *)(*(ptr_u *)(((char *)(v3)) + 40)));
            if (v4 == NULL) goto continue_b12;
            v4->f0x4_32 = 0;
            v5 = v4->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0x0_32 = 0;
            v4->f0x8_64 = 0;
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aac0));
            v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v6->f0x20_64;
            v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v6->f0x10_32 = v6->f0x10_32 - 1;
            v11 = v10 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v10 & 0xfffe0000);
                v12 = v6->f0x20_64;
                v13 = v9 == v12;
                v6->f0x20_64 = v13 ? ((v9 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
                if (v9 != v12) {
                    v9 = v13 ? v9 : v12;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v4);
            }
        continue_b12:
            v3 = ((char *)(v3)) + 64;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 6) + (uint64_t)v2);
    }
    *(uint32_u *)&g_148982234 = 0;
    *(uint32_u *)&g_148982224 = 0;
    *(uint32_u *)&g_148982244 = 0;
    *(uint32_u *)&g_148982254 = 0;
    sub_1407deda0();
    if (a1 == 1) {
        sub_1435cd290();
        sub_1407decc0();
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d338b0)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d338d0)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d338f0)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d33910)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d33930)));
        sub_1435ccc30(((struct s_142034720_0 *)(&g_148d33950)));
        sub_1435cd5f0();
        *(uint8_t *)&g_148d3b792 = 0;
    }
    return;
}

void sub_1435cd290(void)
{
    uint32_t v1, v7, v8, v10, v14, v17, v20, v26, v32, v38, v44;
    void *v2, *v3, *v21, *v23, *v24, *v27, *v29, *v30, *v33, *v35, *v36, *v39, *v41, *v45, *v47;
    struct s_1435cd290_32 *v4;
    uint64_t v5, v9, v11, v12, v16, v19, v22, v25, v28, v31, v34, v37, v40, v42, v43, v46, v48, v49;
    struct s_1435cd290_33 *v6;
    bool v13;
    struct s_145ede6d0_0 *v15;
    struct s_145ede370_0 *v18;

    v1 = *(uint32_u *)&g_148982144;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148982148;
        v3 = v2;
        do {
            v4 = ((struct s_140070be0_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b9;
            v4->f0x4_32 = 0;
            v5 = v4->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0x0_32 = 0;
            v4->f0x8_64 = 0;
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aac0));
            v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v6->f0x20_64;
            v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v6->f0x10_32 = v6->f0x10_32 - 1;
            v11 = v10 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v10 & 0xfffe0000);
                v12 = v6->f0x20_64;
                v13 = v9 == v12;
                v6->f0x20_64 = v13 ? ((v9 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
                if (v9 != v12) {
                    v9 = v13 ? v9 : v12;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v4);
            }
        continue_b9:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    *(uint32_u *)&g_148982144 = 0;
    v14 = *(uint32_u *)&g_148982154;
    if (v14 != 0) {
        v15 = ((struct s_145ede6d0_0 *)(*(ptr_u *)&g_148982158));
        v16 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 7);
        do {
            sub_145ede6d0(v15);
            v15 = ((struct s_145ede6d0_0 *)(((char *)((void *)v15)) + 160));
            v16 = v16 - 160;
        } while (v16 != 0);
    }
    *(uint32_u *)&g_148982154 = 0;
    v17 = *(uint32_u *)&g_148982164;
    if (v17 != 0) {
        v18 = ((struct s_140af7c60_0 *)(*(ptr_u *)&g_148982168));
        v19 = (uint64_t)v17 * 312;
        do {
            sub_145ede370(v18);
            v18 = ((struct s_140af7c60_0 *)(((char *)((void *)v18)) + 312));
            v19 = v19 - 312;
        } while (v19 != 0);
    }
    *(uint32_u *)&g_148982164 = 0;
    *(uint32_u *)&g_148982174 = 0;
    *(uint32_u *)&g_148982184 = 0;
    v20 = *(uint32_u *)&g_148982194;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_148982198;
        v22 = 0;
        do {
            v23 = ((char *)(v21)) + v22;
            *(uint32_u *)(((char *)(v23)) + 4) = 0;
            v24 = ((char *)(v23)) + 8;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 16;
        } while ((uint64_t)v20 << 4 != v22);
    }
    *(uint32_u *)&g_148982194 = 0;
    v26 = *(uint32_u *)&g_1489821a4;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1489821a8;
        v28 = 0;
        do {
            v29 = ((char *)(v27)) + v28;
            *(uint32_u *)(((char *)(v29)) + 4) = 0;
            v30 = ((char *)(v29)) + 8;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)v29 = 0;
            *(uint64_u *)v30 = 0;
            v28 = v28 + 16;
        } while ((uint64_t)v26 << 4 != v28);
    }
    *(uint32_u *)&g_1489821a4 = 0;
    v32 = *(uint32_u *)&g_1489821b4;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1489821b8;
        v34 = 0;
        do {
            v35 = ((char *)(v33)) + v34;
            *(uint32_u *)(((char *)(v35)) + 4) = 0;
            v36 = ((char *)(v35)) + 8;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)v35 = 0;
            *(uint64_u *)v36 = 0;
            v34 = v34 + 16;
        } while ((uint64_t)v32 << 4 != v34);
    }
    *(uint32_u *)&g_1489821b4 = 0;
    *(uint32_u *)&g_1489821e4 = 0;
    *(uint32_u *)&g_1489821f4 = 0;
    v38 = *(uint32_u *)&g_1489821d4;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1489821d8;
        v40 = 0;
        do {
            v41 = ((char *)(v39)) + v40;
            if (*(uint16_u *)(((char *)(v41)) + 26) != 0) {
                v42 = *(uint64_u *)(((char *)(v41)) + 16);
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
            }
            if (*(uint16_u *)(((char *)(v41)) + 10) == 0) goto continue_b39;
            v43 = *(uint64_u *)v41;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
        continue_b39:
            v40 = v40 + 32;
        } while ((uint64_t)v38 << 5 != v40);
    }
    *(uint32_u *)&g_1489821d4 = 0;
    v44 = *(uint32_u *)&g_1489821c4;
    if (v44 == 0) {
        *(uint32_u *)&g_1489821c4 = 0;
        return;
    }
    v45 = *(ptr_u *)&g_1489821c8;
    v46 = 0;
    do {
        v47 = ((char *)(v45)) + v46;
        if (*(uint16_u *)(((char *)(v47)) + 26) != 0) {
            v48 = *(uint64_u *)(((char *)(v47)) + 16);
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
        }
        if (*(uint16_u *)(((char *)(v47)) + 10) == 0) goto continue_b48;
        v49 = *(uint64_u *)v47;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    continue_b48:
        v46 = v46 + 32;
    } while ((uint64_t)v44 << 5 != v46);
    *(uint32_u *)&g_1489821c4 = 0;
    return;
}

void sub_1435cd5f0(void)
{
    void *v1;
    struct s_1435cd5f0_32 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;

    sub_142c88470(&g_148d3b978);
    sub_142c88470(&g_148d3b988);
    v1 = *(ptr_u *)&g_148d3bc58;
    sub_1424957b0(((char *)(v1)) + 8);
    sub_1424957b0(v1);
    v2 = ((struct s_1423702f0_35 *)(*(ptr_u *)&g_148d3bc58));
    if (v2 != NULL) {
        sub_1424957a0(((struct class_146197d60 *)(v2->f0x8_64)));
        sub_1424957a0(((struct class_146197d60 *)(v2->f0x0_64)));
        sub_144d9c130(((uint64_t)(v2)));
    }
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d3b938));
    *(uint64_u *)&g_148d3bc58 = 0;
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_148d3b938 = 0;
    }
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d3b940));
    if (v4 != NULL) {
        sub_144faf600(v4);
        *(uint64_u *)&g_148d3b940 = 0;
    }
    v5 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d3b948));
    if (v5 != NULL) {
        sub_144faf600(v5);
        *(uint64_u *)&g_148d3b948 = 0;
    }
    return;
}

int8_t sub_1435cd6c0(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 176))(&g_1475de450);
    sub_145bbf220();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 184))(&g_1475de450);
    return 1;
}

uint128_t sub_1435cd700(void *a1, struct s_144f1d350_0 *a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a3)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = *(uint128_t *)a1;
    v3 = ((char *)(a1)) + 16;
    v4 = *(uint128_t *)v3;
    local_a8 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v4, v2), v_fsub32x4(v2, v4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_a8)));
    v5 = local_98;
    v6 = v_fmin_x86_32x4(v5, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v7 = v_fmax_x86_32x4(v5, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    *(uint128_t *)a3 = v6;
    *(uint128_t *)v1 = v7;
    v8 = *(uint128_t *)a1;
    v9 = *(uint128_t *)v3;
    local_b8 = v_fmul32x4(v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_fsub32x4(v9, v8), v_fadd32x4(v9, v8)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_b8)));
    v10 = local_98;
    v11 = v_fmin_x86_32x4(v10, v6);
    v12 = v_fmax_x86_32x4(v10, v7);
    *(uint128_t *)a3 = v11;
    *(uint128_t *)v1 = v12;
    v13 = *(uint128_t *)a1;
    v14 = *(uint128_t *)v3;
    local_c8 = v_fmul32x4(v_fmuladd32x4(u128(0xbf800000bf800000, 0x3f800000bf800000), v_fsub32x4(v14, v13), v_fadd32x4(v14, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_c8)));
    v15 = local_98;
    v16 = v_fmin_x86_32x4(v15, v11);
    v17 = v_fmax_x86_32x4(v15, v12);
    *(uint128_t *)a3 = v16;
    *(uint128_t *)v1 = v17;
    v18 = *(uint128_t *)a1;
    v19 = *(uint128_t *)v3;
    local_d8 = v_fmul32x4(v_fmuladd32x4(u128(0x3f800000bf800000, 0x3f8000003f800000), v_fsub32x4(v19, v18), v_fadd32x4(v19, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_d8)));
    v20 = local_98;
    v21 = v_fmin_x86_32x4(v20, v16);
    v22 = v_fmax_x86_32x4(v20, v17);
    *(uint128_t *)a3 = v21;
    *(uint128_t *)v1 = v22;
    v23 = *(uint128_t *)a1;
    v24 = *(uint128_t *)v3;
    local_e8 = v_fmul32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0xbf800000bf800000), v_fsub32x4(v24, v23), v_fadd32x4(v24, v23)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_e8)));
    v25 = local_98;
    v26 = v_fmin_x86_32x4(v25, v21);
    v27 = v_fmax_x86_32x4(v25, v22);
    *(uint128_t *)a3 = v26;
    *(uint128_t *)v1 = v27;
    v28 = *(uint128_t *)a1;
    v29 = *(uint128_t *)v3;
    local_f8 = v_fmul32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0xbf8000003f800000), v_fsub32x4(v29, v28), v_fadd32x4(v29, v28)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_f8)));
    v30 = local_98;
    v31 = v_fmin_x86_32x4(v30, v26);
    v32 = v_fmax_x86_32x4(v30, v27);
    *(uint128_t *)a3 = v31;
    *(uint128_t *)v1 = v32;
    v33 = *(uint128_t *)a1;
    v34 = *(uint128_t *)v3;
    local_108 = v_fmul32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0x3f800000bf800000), v_fsub32x4(v34, v33), v_fadd32x4(v34, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_108)));
    v35 = local_98;
    v36 = v_fmin_x86_32x4(v35, v31);
    v37 = v_fmax_x86_32x4(v35, v32);
    *(uint128_t *)a3 = v36;
    *(uint128_t *)v1 = v37;
    v38 = *(uint128_t *)a1;
    v39 = *(uint128_t *)v3;
    local_118 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v39, v38), v_fsub32x4(v39, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144f1d2e0(a2, &local_98, ((struct s_140005a50_0 *)(&local_118)));
    v40 = local_98;
    v41 = v_fmax_x86_32x4(v40, v37);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v40, v36);
    *(uint128_t *)v1 = v41;
    return v41;
}

void sub_1435cda10(struct s_1435cda10_0 *a1, struct s_1435cda10_1 *a2, struct s_1435cda10_2 *a3, struct s_1435cda10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t xmm0;
    float v1, v5, v7, v43, v45, v47;
    struct s_144f1d350_0 *v2;
    void *v3, *v16, *v17, *v20, *v29, *v31, *v34, *v38, *v39;
    uint128_t v4, v6, v8, v9, v22, v23, v42, v49;
    uint32_t v10, v11, v13, v25, v26, v28, v30, v33, v36;
    uint64_t v12, v14, v15, v18, v19, v21, v24, v27, v32, v37, v41, v44, v46, v48;
    struct s_1435cda10_32 *v35;
    struct s_1435cda10_33 *v40;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = f32_sqrt(as_f32(a8));
    v2 = (struct s_144f1d350_0 *)a9;
    v3 = (void *)a7;
    v4 = sub_144e695b0(a1);
    v5 = v1 - as_f32((uint32_t)v4);
    v6 = insert128(xmm0, as_u32(v5), 0, 32);
    v7 = as_f32((uint32_t)v4) + v1;
    v8 = insert128(v4, as_u32(v7), 0, 32);
    v9 = *(uint64_u *)v3;
    *(uint64_u *)v3 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v9, v8, 0, 4, 2, 3), v_shuffle32x4(v9, v6, 4, 1, 2, 3)), v9, v_shuffle32x4(v6, v8, 0, 4, 2, 3));
    *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    local_88 = 0;
    sub_1451cbac0(a1, local_a8, &local_88);
    if (a4 != NULL) {
        v10 = a4->f0x4_32;
        if (v10 == a4->f0x0_32) {
            v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v12 = sub_144d9c140(16, (uint64_t)v11 << 5);
            v13 = a4->f0x4_32;
            if (v13 != 0) {
                v14 = a4->f0x8_64 + 16;
                v15 = 0;
                do {
                    v16 = (void *)(v12 + v15);
                    if (v16 != NULL) {
                        v17 = (void *)(v14 + v15);
                        *(uint128_t *)v16 = *(uint128_t *)(((char *)(v17)) - 16);
                        *(uint128_t *)(((char *)(v16)) + 16) = *(uint128_t *)v17;
                    }
                    v15 = v15 + 32;
                } while ((uint64_t)v13 << 5 != v15);
            }
            v18 = a4->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a4->f0x8_64 = v12;
            a4->f0x0_32 = v11;
            v19 = a4->f0x4_32;
        } else {
            v19 = v10;
            v12 = a4->f0x8_64;
        }
        v20 = (void *)a5;
        a4->f0x4_32 = v19 + 1;
        v21 = ((uint64_t)(uint32_t)v19 << 5) + v12;
        if (v12 != 0) {
            *(uint64_u *)v21 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)v21)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v21 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v21 + 16))) + 8) = 0xff7fffffff7fffff;
        }
        v22 = *(uint128_t *)v20;
        v23 = v_fsub32x4(*(uint128_t *)&local_a8[16], v22);
        *(uint128_t *)v21 = v_fsub32x4(*(uint128_t *)local_a8, v22);
        *(uint128_t *)(v21 + 16) = v23;
    }
    sub_1435cd700(local_a8, v2, local_c8);
    v24 = *(uint128_t *)local_c8;
    v25 = a3->f0x0_32;
    v26 = a3->f0x4_32;
    if (v26 == v25) {
        sub_145b28450(a3, (v26 > 1 ? v26 >> 1 : 1) + v26);
        v27 = a3->f0x4_32;
        v28 = a3->f0x0_32;
    } else {
        v27 = v26;
        v28 = v25;
    }
    v29 = (void *)a3->f0x8_64;
    v30 = v27 + 1;
    a3->f0x4_32 = v30;
    v31 = ((char *)(v29)) + (uint64_t)(uint32_t)v27 * 12;
    *(uint64_u *)v31 = v24;
    *(float_u *)(((char *)(v31)) + 8) = v5;
    v32 = *(uint128_t *)&local_c8[16];
    if (v30 == v28) {
        sub_145b28450(a3, (v28 > 1 ? v28 >> 1 : 1) + v28);
        v33 = a3->f0x4_32;
        v34 = (void *)a3->f0x8_64;
        v35 = ((struct s_14005d3e0_0 *)(((char *)(v34)) + (uint64_t)v33 * 12));
        a3->f0x4_32 = v33 + 1;
        if (v34 == NULL) goto L_b10;
    } else {
        a3->f0x4_32 = (uint32_t)v27 + 2;
        v35 = ((struct s_14005d3e0_0 *)(((char *)(v29)) + (uint64_t)v30 * 12));
    }
    v35->f0x0_64 = 0;
    v35->f0x8_32 = 0;
L_b10:
    v35->f0x0_64 = v32;
    v35->f0x8_f32 = v7;
    v36 = a2->f0x4_32;
    if (v36 == a2->f0x0_32) {
        sub_145c06bb0(a2, (v36 > 1 ? v36 >> 1 : 1) + v36);
        v37 = a2->f0x4_32;
    } else {
        v37 = v36;
    }
    v38 = (void *)a2->f0x8_64;
    v39 = (void *)a10;
    v40 = (struct s_1435cda10_33 *)a6;
    a2->f0x4_32 = v37 + 1;
    v41 = (uint64_t)(uint32_t)v37 * 92 + (uint64_t)v38;
    if (v38 != NULL) {
        *(uint64_u *)v41 = 0;
        *(uint32_u *)(v41 + 8) = 0;
        *(uint64_u *)(v41 + 16) = 0;
        *(uint32_u *)(v41 + 24) = 0;
        *(uint64_u *)(v41 + 32) = 0;
        *(uint32_u *)(v41 + 40) = 0;
        *(uint64_u *)(v41 + 84) = 0;
        *(uint128_u *)(v41 + 64) = 0;
    }
    *(uint32_u *)(v41 + 8) = v40->f0x8_32;
    *(uint64_u *)v41 = v40->f0x0_64;
    *(uint32_u *)(v41 + 12) = a1->f0x40_32;
    *(uint128_u *)(v41 + 64) = *(uint128_u *)v39;
    *(uint32_u *)(v41 + 28) = 0xffffffff;
    v42 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint64_u *)(v41 + 32) = v42;
    *(uint32_u *)(v41 + 40) = (uint32_t)(v42 >> 64);
    if (a1->f0x84_32 != 2) {
        v43 = 0.0f;
        v44 = 16;
        v45 = 0.0f;
        v46 = 20;
        v47 = 0.0f;
        v48 = 24;
    } else {
        v49 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint64_u *)(v41 + 16) = v49;
        *(uint32_u *)(v41 + 24) = (uint32_t)(v49 >> 64);
        v43 = a1->f0x54_f32;
        v44 = 44;
        v45 = f32_sqrt(f32_fma(-v43, v43, 1.0f));
        v46 = 48;
        v47 = 1.0f / f32_max_x86(a1->f0x50_f32 - v43, 1e-6f);
        v48 = 52;
    }
    *(float_u *)(v41 + v44) = v43;
    *(float_u *)(v41 + v46) = v45;
    *(float_u *)(v41 + v48) = v47;
    *(uint32_u *)(v41 + 80) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400);
    *(uint32_u *)(v41 + 56) = a1->f0x44_32;
    return;
}

void *sub_1435cde70(struct s_1435cde70_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145b28450(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 12;
    if (v3 != NULL) {
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)(v4)) + 8) = 0;
    }
    return v4;
}

void sub_1435cded0(void)
{
    struct s_1435cded0_35 *v1;
    uint16_t v2, v3, v4, v7, v9, v10, v12;
    uint64_t v5, v6, v8, v11, v14, v15, v16;
    struct s_1406b6db0_0 *v13;
    uint32_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t local_e0[40];
    uint8_t local_b8[40];
    uint8_t local_90[40];
    uint8_t local_68[64];

    if ((uint8_t)sub_14082c660() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (v1->f0x715_8 == 0) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_144e3d5c0(v1, local_68, 0);
    }
    v1->f0x715_8 = 1;
    sub_1415bfbe0();
    v2 = *(uint16_u *)&g_148d3b794;
    v3 = *(uint16_u *)&g_148d3b796;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)local_90 = 1;
    v4 = *(uint16_u *)&g_148d3b79e;
    *(uint64_u *)local_b8 = 2;
    v5 = *(uint64_u *)&g_148d33810;
    *(uint64_u *)local_e0 = 3;
    *(uint16_u *)&local_68[8] = v2;
    v6 = *(uint64_u *)&g_148d33808;
    *(uint16_u *)&local_68[10] = v3;
    v7 = *(uint16_u *)&g_148d3b79c;
    *(uint64_u *)&local_68[16] = v6;
    v8 = *(uint32_u *)&g_148d338a4;
    *(uint16_u *)&local_b8[8] = v7;
    v9 = *(uint16_u *)&g_148d3b7a0;
    *(uint16_u *)&local_b8[10] = v4;
    v10 = *(uint16_u *)&g_148d3b7a2;
    *(uint64_u *)&local_b8[16] = v5;
    *(uint16_u *)&local_e0[8] = v9;
    v11 = *(uint64_u *)&g_148d33818;
    *(uint16_u *)&local_e0[10] = v10;
    *(uint64_u *)&local_68[24] = v8 * 92;
    v12 = *(uint16_u *)&g_148d3b798;
    *(uint64_u *)&local_68[32] = 92;
    *(uint64_u *)&local_e0[16] = v11;
    v13 = ((struct s_1406b6db0_0 *)(*(ptr_u *)&g_148fdc570));
    *(uint16_u *)&local_90[8] = v12;
    *(uint16_u *)&local_90[10] = *(uint16_u *)&g_148d3b79a;
    *(uint64_u *)&local_90[16] = *(uint64_u *)&g_148d33800;
    v14 = *(uint32_u *)&g_148d338a0;
    *(uint64_u *)&local_90[24] = (v14 << 4) + (v14 << 6);
    v15 = *(uint32_u *)&g_148d338a8;
    *(uint64_u *)&local_90[32] = 80;
    *(uint64_u *)&local_b8[24] = v15 * 84;
    v16 = *(uint32_u *)&g_148d338ac;
    *(uint64_u *)&local_b8[32] = 84;
    *(uint64_u *)&local_e0[24] = v16 * 88;
    *(uint64_u *)&local_e0[32] = 88;
    ((struct class_1463def08 *)(v13))->sub_1406b6db0();
    v17 = *(uint32_u *)&g_148d33834;
    if (v17 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 0, v17, 0);
    }
    v18 = *(uint32_u *)&g_148d33874;
    v19 = *(uint32_u *)&g_148d33830;
    if (v19 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 0, v19, 0);
    }
    v20 = *(uint32_u *)&g_148d33870;
    v21 = *(uint32_u *)&g_148d33838;
    if (v21 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 0, v21, 0);
    }
    v22 = *(uint32_u *)&g_148d33878;
    v23 = *(uint32_u *)&g_148d3383c;
    if (v23 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 0, v23, 0);
    }
    v24 = *(uint32_u *)&g_148d3387c;
    v25 = *(uint32_u *)&g_148d33824;
    if (v25 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 2, v25, v18);
    }
    v26 = v18 + *(uint32_u *)&g_148d33864;
    v27 = *(uint32_u *)&g_148d33820;
    if (v27 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 2, v27, v20);
    }
    v28 = v20 + *(uint32_u *)&g_148d33860;
    v29 = *(uint32_u *)&g_148d33828;
    if (v29 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 2, v29, v22);
    }
    v30 = v22 + *(uint32_u *)&g_148d33868;
    v31 = *(uint32_u *)&g_148d3382c;
    if (v31 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 2, v31, v24);
    }
    v32 = v24 + *(uint32_u *)&g_148d3386c;
    v33 = *(uint32_u *)&g_148d33844;
    if (v33 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 1, v33, v26);
    }
    v34 = v26 + *(uint32_u *)&g_148d33884;
    v35 = *(uint32_u *)&g_148d33840;
    if (v35 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 1, v35, v28);
    }
    v36 = v28 + *(uint32_u *)&g_148d33880;
    v37 = *(uint32_u *)&g_148d33848;
    if (v37 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 1, v37, v30);
    }
    v38 = v30 + *(uint32_u *)&g_148d33888;
    v39 = *(uint32_u *)&g_148d3384c;
    if (v39 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 1, v39, v32);
    }
    v40 = v32 + *(uint32_u *)&g_148d3388c;
    v41 = *(uint32_u *)&g_148d33854;
    if (v41 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_68)), 2, v41, v34);
    }
    v42 = *(uint32_u *)&g_148d33850;
    if (v42 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_90)), 2, v42, v36);
    }
    v43 = *(uint32_u *)&g_148d33858;
    if (v43 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_b8)), 2, v43, v38);
    }
    v44 = *(uint32_u *)&g_148d3385c;
    if (v44 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_e0)), 2, v44, v40);
    }
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1406b6bc0();
    return;
}

void sub_1435ce310(struct s_1435ce310_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v2;
    uint64_t v3, v10, v11, v16, v17, v18, v20, v21, v22, v24, v26, v27, v29;
    struct s_1435ce310_36 *v4, *v6;
    struct s_1455acfa0_1 *v5;
    struct s_1435ce310_38 *v7;
    uint16_t v8, v14, v15, v19;
    struct s_1435ce310_39 *v9;
    uint32_t v12, v13;
    struct s_1435ce310_45 *v23;
    struct s_1435ce310_46 *v25;
    void *v28;
    uint8_t local_98[64];
    uint8_t local_50[16];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v5 = (struct s_1455acfa0_1 *)sub_1435ccc80(a1->f0x0_32, a1->f0x4_32, a2);
    if (v2 != 0) {
        v6 = v4;
    } else {
        sub_1455db994();
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    if (v6->f0x12368_32 != 0) {
        v6->f0x12368_32 = 0;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123e8_32 != 0) << 25) | (v6->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1455acfa0(v4, v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (v7->f0x715_8 == 0) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(v7, local_98, 0);
    }
    v7->f0x715_8 = 1;
    v8 = a1->f0x8_16;
    if (v8 != 0) {
        sub_144d9dcc0(v4, v8, ((void *)(a1->f0x10_64)), a1->f0x18_64, a1->f0x20_64, 0);
        sub_144d9dcb0(v4, v8, 0);
        *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v8 >> 2) << 1) + 0x6200) = 0;
    }
    *(uint32_u *)local_98 = a4;
    v9 = (struct s_1435ce310_39 *)sub_144e9db60();
    v10 = *(uint64_u *)&g_14a943aa8;
    *(uint32_u *)&local_98[4] = (uint32_t)((*(uint64_u *)(v9->f0x28_64 + 24) - v10) >> 5);
    *(uint32_u *)&local_98[8] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e9db70())) + 40) + 24) - v10) >> 5);
    *(uint32_u *)&local_98[24] = a2 == 0;
    sub_1435cccd0(((struct s_140057970_32 *)(local_50)), a1->f0x0_32, a1->f0x4_32);
    v11 = (uint64_t)*(uint32_u *)local_50 << 2;
    v12 = *(uint32_u *)(g_146470154 + v11);
    v13 = *(uint32_u *)(g_146470160 + v11);
    *(uint32_u *)&local_98[12] = *(uint32_u *)(g_146470148 + v11);
    *(uint32_u *)&local_98[16] = v12;
    *(uint32_u *)&local_98[20] = v13;
    v14 = a1->f0xa_16;
    if (v14 != 0) {
        sub_144da8e20(v4, v14, sub_144e3d460(v4, v14, local_98, 32));
        *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v14 >> 2) << 1) + 0x70c0) = 0;
    }
    v15 = *(uint16_u *)&g_148d3b790;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)&g_148d3b788 + 40);
        v18 = (uint64_t)v4 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v4, v15, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v16 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(uint16_u *)&g_148d7aab8;
    if (v19 != 0) {
        v20 = (uint32_t)v19 >> 2;
        v21 = *(uint64_u *)(*(uint64_u *)&g_148d7aab0 + 40);
        v22 = (uint64_t)v4 + (v20 << 3) + 64;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v4, v19, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    v23 = ((struct s_1435ce310_45 *)(*(ptr_u *)&local_50[8]));
    v24 = v23->f0x18_64;
    if (v4->f0x12320_64 != v24) {
        v4->f0x12320_64 = v24;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    v25 = (struct s_1435ce310_46 *)v23->f0x10_64;
    v26 = (uint32_t)v25->f0xc_16 & 0xfff;
    if (v4->f0x12420_64 != (uint64_t)v25 || v4->f0x12538_64 != v26) {
        v4->f0x12420_64 = (uint64_t)v25;
        v4->f0x12538_64 = v26;
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 1;
    v27 = v23->f0x8_64;
    if (v4->f0x12638_64 != v27) {
        v4->f0x12638_64 = v27;
        v4->f0x12523_8 = v4->f0x12523_8 | 1;
    }
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14248ce00(v4, v23->f0x0_32, a3, 0, 0);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v28 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
                sub_140037a50(v28, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    if (v4->f0x12330_64 != 0) {
        v4->f0x12330_64 = 0;
        v29 = v4->f0x12520_64;
        v4->f0x12520_64 = v4->f0x123b0_64 == 0 ? v29 & 0xfffffff37f46ffff : v29 | 0x480b90000;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v4)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v4)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)&v4->f0x12420_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12618) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)&v4->f0x12538_64 = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    return;
}

void sub_1435ce880(struct s_1435ce880_0 *a1, struct s_1435ce880_1 *a2, struct s_1435ce880_2 *a3, struct s_1435ce880_3 *a4)
{
    uint64_t v1, v5, v6, v11, v12, v13, v15, v16, v17, v19, v20, v30, v31;
    struct s_1435ce880_35 *v2, *v36;
    uint16_t v3, v4, v10, v14, v18;
    struct s_1435ce880_36 *v7;
    struct s_1435ce880_37 *v8;
    struct s_1435ce880_38 *v9;
    struct s_1435ce880_41 *v21, *v32;
    uint32_t v22, v24, v26, v27, v34, v35, v38;
    uint8_t v23, v25, v33;
    int32_t v28, v29;
    void *v37;
    uint8_t local_78[24];
    uint64_t local_60;
    uint8_t local_58[40];

    if ((uint8_t)sub_1420353c0() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    sub_1452d22e0(v2, 1);
    v3 = *(uint16_u *)&g_148d3b794;
    v4 = *(uint16_u *)&g_148d3b796;
    *(uint64_u *)local_58 = 0x200000000;
    v5 = *(uint32_u *)&g_148d338a4;
    *(uint16_u *)&local_58[8] = v3;
    v6 = *(uint64_u *)&g_148d33808;
    *(uint16_u *)&local_58[10] = v4;
    *(uint64_u *)&local_58[16] = v6;
    *(uint64_u *)&local_58[24] = v5 * 92;
    *(uint64_u *)&local_58[32] = 92;
    v7 = (struct s_1435ce880_36 *)a2->f0x8_64;
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v2, 0, v7, ((struct s_140037f30_1 *)(local_78)), 257);
        }
    }
    v8 = (struct s_1435ce880_37 *)a3->f0x8_64;
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v2, 0, v8, ((struct s_140037f30_1 *)(local_78)), 257);
        }
    }
    v9 = (struct s_1435ce880_38 *)a4->f0x8_64;
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v2, 0, v9, ((struct s_140037f30_1 *)(local_78)), 257);
        }
    }
    v10 = *(uint16_u *)&g_148d3b7a4;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = *(uint64_u *)(a2->f0x8_64 + 40);
        v13 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v2, v10, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(uint16_u *)&g_148d3b7a6;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(a4->f0x8_64 + 40);
        v17 = (uint64_t)v2 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v2, v14, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(uint16_u *)&g_148d3b7a8;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        v20 = (uint64_t)v2 + (v19 << 3) + 0x5540;
        if (*(uint64_u *)v20 != (uint64_t)&g_147b9a168) {
            *(ptr_u *)v20 = (void *)&g_147b9a168;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v18 & 3));
            sub_144da8e20(v2, v18, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v19 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    local_60 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 1, &local_60, 0, 0, 0);
    v21 = (struct s_1435ce880_41 *)a1->f0x8_64;
    v22 = v21->f0x3a_16;
    v23 = a1->f0x12_8 >> 1;
    v24 = v21->f0x38_16;
    *(uint64_u *)local_78 = 0;
    v25 = v23 & 0xf;
    v26 = lshr32(v22, v25);
    v27 = lshr32(v24, v25);
    v28 = v26 + (v26 == 0);
    v29 = v27 + (v27 == 0);
    *(float_u *)&local_78[8] = (float)v29;
    *(float_u *)&local_78[12] = (float)v28;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    if ((((uint128_t)*(uint64_u *)&local_78[16] ^ (uint128_t)v2->f0x12348_64) | (*(uint128_u *)local_78 ^ *(uint128_u *)&v2->f0x12338_64)) == 0) {
        v30 = (uint32_t)v29;
        v31 = (uint32_t)v28;
    } else {
        v2->f0x12348_64 = *(uint64_u *)&local_78[16];
        v2->f0x12338_64 = *(uint64_u *)local_78;
        v2->f0x12340_64 = *(uint64_u *)&local_78[8];
        v2->f0x12520_64 = ((uint32_t)((((uint128_t)v2->f0x12348_64 ^ (uint128_t)v2->f0x123c8_64) | (*(uint128_u *)&v2->f0x12338_64 ^ *(uint128_u *)(((char *)((void *)v2)) + 0x123b8))) != 0) << 27) | (v2->f0x12520_64 & 0xfffffffff7ffffff);
        v32 = (struct s_1435ce880_41 *)a1->f0x8_64;
        v33 = (a1->f0x12_8 >> 1) & 0xf;
        v34 = lshr32((uint32_t)v32->f0x3a_16, v33);
        v35 = lshr32((uint32_t)v32->f0x38_16, v33);
        v30 = v35 + (v35 == 0);
        v31 = v34 + (v34 == 0);
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(((struct s_140428410_1 *)(local_78)), v30, v31);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v37 = ((char *)((void *)v36)) + 0x12350;
        if (*(uint128_u *)local_78 != *(uint128_u *)v37) {
            *(uint128_u *)v37 = *(uint128_u *)local_78;
            v36->f0x12520_64 = ((uint32_t)(*(uint128_u *)v37 != *(uint128_u *)(((char *)((void *)v36)) + 0x123d0)) << 28) | (v36->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v38 = *(uint32_u *)&g_148d33854;
    if (v38 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_58)), 2, v38, *(uint32_u *)&g_148d33864 + *(uint32_u *)&g_148d33874 + *(uint32_u *)&g_148d33884);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    sub_144fa7ab0(v2);
    return;
}

void sub_1435ceda0(struct s_1435ceda0_0 *a1, uint64_t a2, uint64_t a3, struct s_1435ceda0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v24;
    uint64_t v2, v6, v7, v17, v18, v34, v36, v38;
    struct s_1435ceda0_35 *v3, *v23;
    uint16_t v4, v5, v27, v30, v32, v33, v35, v37;
    struct s_1435ceda0_38 *v8, *v19;
    uint32_t v9, v11, v13, v14, v21, v22, v39;
    uint8_t v10, v12, v20;
    int32_t v15, v16;
    struct s_1435ceda0_40 *v25;
    struct s_1435ceda0_41 *v26;
    struct s_1435ceda0_42 *v28;
    struct s_1435ceda0_43 *v29;
    struct s_1435ceda0_44 *v31;
    uint32_t local_a0;
    uint16_t local_9c;
    uint8_t local_98[24];
    uint8_t local_80[40];
    uint8_t local_58[24];

    if ((uint8_t)sub_1420353c0() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_1452d22e0(v3, 1);
    v4 = *(uint16_u *)&g_148d3b794;
    v5 = *(uint16_u *)&g_148d3b796;
    *(uint64_u *)local_80 = 0x100000000;
    v6 = *(uint32_u *)&g_148d338a4;
    *(uint16_u *)&local_80[8] = v4;
    v7 = *(uint64_u *)&g_148d33808;
    *(uint16_u *)&local_80[10] = v5;
    *(uint64_u *)&local_80[16] = v7;
    *(uint64_u *)&local_80[24] = v6 * 92;
    *(uint64_u *)&local_80[32] = 92;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    *(ptr_u *)local_58 = a1;
    *(uint64_u *)&local_58[8] = a2;
    *(uint64_u *)&local_58[16] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 3, local_58, 0, 0, 0);
    v8 = (struct s_1435ceda0_38 *)a1->f0x8_64;
    v9 = v8->f0x3a_16;
    v10 = a1->f0x12_8 >> 1;
    v11 = v8->f0x38_16;
    *(uint64_u *)local_98 = 0;
    v12 = v10 & 0xf;
    v13 = lshr32(v9, v12);
    v14 = lshr32(v11, v12);
    v15 = v13 + (v13 == 0);
    v16 = v14 + (v14 == 0);
    *(float_u *)&local_98[8] = (float)v16;
    *(float_u *)&local_98[12] = (float)v15;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    if ((((uint128_t)*(uint64_u *)&local_98[16] ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)local_98 ^ *(uint128_u *)&v3->f0x12338_64)) == 0) {
        v17 = (uint32_t)v16;
        v18 = (uint32_t)v15;
    } else {
        v3->f0x12348_64 = *(uint64_u *)&local_98[16];
        v3->f0x12338_64 = *(uint64_u *)local_98;
        v3->f0x12340_64 = *(uint64_u *)&local_98[8];
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)&v3->f0x12338_64 ^ *(uint128_u *)(((char *)((void *)v3)) + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
        v19 = (struct s_1435ceda0_38 *)a1->f0x8_64;
        v20 = (a1->f0x12_8 >> 1) & 0xf;
        v21 = lshr32((uint32_t)v19->f0x3a_16, v20);
        v22 = lshr32((uint32_t)v19->f0x38_16, v20);
        v17 = v22 + (v22 == 0);
        v18 = v21 + (v21 == 0);
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(((struct s_140428410_1 *)(local_98)), v17, v18);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v24 = ((char *)((void *)v23)) + 0x12350;
        if (*(uint128_u *)local_98 != *(uint128_u *)v24) {
            *(uint128_u *)v24 = *(uint128_u *)local_98;
            v23->f0x12520_64 = ((uint32_t)(*(uint128_u *)v24 != *(uint128_u *)(((char *)((void *)v23)) + 0x123d0)) << 28) | (v23->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v25 = (struct s_1435ceda0_40 *)a5;
    local_9c = a4->f0x16_16;
    local_a0 = a4->f0x12_32;
    v26 = (struct s_1435ceda0_41 *)a4->f0x8_64;
    if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v27 = local_9c;
        *(uint32_u *)local_98 = local_a0;
        *(uint16_u *)&local_98[4] = v27;
        sub_144dbce00(v3, 1, v26, ((struct s_140037f30_1 *)(local_98)), 261);
    }
    v28 = (struct s_1435ceda0_42 *)a6;
    local_9c = v25->f0x16_16;
    local_a0 = v25->f0x12_32;
    v29 = (struct s_1435ceda0_43 *)v25->f0x8_64;
    if (v29 != NULL && (uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v30 = local_9c;
        *(uint32_u *)local_98 = local_a0;
        *(uint16_u *)&local_98[4] = v30;
        sub_144dbce00(v3, 1, v29, ((struct s_140037f30_1 *)(local_98)), 261);
    }
    local_9c = v28->f0x16_16;
    local_a0 = v28->f0x12_32;
    v31 = (struct s_1435ceda0_44 *)v28->f0x8_64;
    if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v32 = local_9c;
        *(uint32_u *)local_98 = local_a0;
        *(uint16_u *)&local_98[4] = v32;
        sub_144dbce00(v3, 1, v31, ((struct s_140037f30_1 *)(local_98)), 261);
    }
    v33 = *(uint16_u *)&g_148d3b7aa;
    if (v33 != 0) {
        v34 = (uint64_t)v3 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v34 != (uint64_t)a4) {
            *(ptr_u *)v34 = a4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    v35 = *(uint16_u *)&g_148d3b7ac;
    if (v35 != 0) {
        v36 = (uint64_t)v3 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != (uint64_t)v25) {
            *(ptr_u *)v36 = v25;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
        }
    }
    v37 = *(uint16_u *)&g_148d3b7ae;
    if (v37 != 0) {
        v38 = (uint64_t)v3 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != (uint64_t)v28) {
            *(ptr_u *)v38 = v28;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v39 = *(uint32_u *)&g_148d33844;
    if (v39 != 0) {
        sub_1435ce310(((struct s_1435ce310_0 *)(local_80)), 1, v39, *(uint32_u *)&g_148d33864 + *(uint32_u *)&g_148d33874);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_144fa7ab0(v3);
    return;
}

uint64_t sub_1435cf2d0(uint8_t a1, int16_t a2)
{
    struct s_1435cf2d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)(uint32_t)a2 << 3))));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = (void *)v1->f0x8_64;
        v3 = (uint64_t)v2 << 1;
        v5 = 0;
        do {
            v6 = (uint64_t)v4 + v5 + 1;
            *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xfd) | (a1 << 1);
            v5 = v5 + 2;
        } while (v3 != v5);
    }
    return v3;
}

void sub_1435cf310(uint16_t a1, void *a2)
{
    *(ptr_u *)(*(uint64_u *)&g_148982178 + ((uint64_t)a1 << 3)) = a2;
    return;
}

int32_t sub_1435cf320(struct s_1435cf320_0 *a1, uint64_t a2, uint32_t a3, struct s_1435cf450_3 *a4)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v7, v8;
    uint128_t v4;
    uint16_t v5, v6;
    uint128_t local_a98;
    uint8_t local_a88[64];
    uint8_t local_a40[8];

    v1 = (uint32_t)sub_1455351a0(a1);
    if (v1 == -1) {
        v2 = sub_140af79a0();
        if ((uint16_t)v2 == 0xffff) {
            v3 = (rsi & 0xffffffffffff0000) | 0xffff;
        } else {
            *(v256_u *)&local_a88[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a88 = v256(0, 0, 0, 0);
            if (a1 == NULL) {
                v4 = 0;
            } else {
                v5 = a1->f0x0_16;
                v6 = a1->f0x2_16;
                if (((v6 != 0xffff) & (v5 != 0xffff)) != 1) {
                    v4 = 0;
                } else {
                    sub_1401180c0(v5, v6, local_a88);
                    v4 = *(uint128_t *)&local_a88[48];
                }
            }
            *(uint64_u *)local_a40 = 64;
            local_a98 = v4;
            sub_1435cf450(a2, &local_a98, a3, a4, ((uint64_t)(local_a40)));
            if (*(uint32_u *)&local_a40[4] != 0) {
                sub_1453d0480((uint16_t)v2, ((struct s_140001550_33 *)(local_a40)));
            }
            v7 = (uint32_t)(int16_t)v2;
            v8 = v7 << 3;
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_148982148 + v8) + 4) == 0) {
                sub_14192f010((uint16_t)v2, (uint32_t)(int16_t)a1->f0x0_16);
            }
            *(ptr_u *)(*(uint64_u *)&g_148982178 + v8) = a1;
            *(uint8_t *)(*(uint64_u *)&g_148982188 + v7) = 0;
            v3 = v2;
        }
    } else {
        v3 = v1;
    }
    return v3;
}

uint64_t sub_1435cf450(uint64_t a1, void *a2, uint32_t a3, struct s_1435cf450_3 *a4, uint64_t a5)
{
    struct s_1435d0100_0 *v1;
    uint32_t v2, v4, v8, v15, v16, v17;
    struct s_1435cf450_32 *v3;
    void *v5, *v6, *v11, *v12;
    uint64_t v7, v13, v14;
    struct s_1435cf450_33 *v9;
    int32_t v10;
    v256_t v18;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    v1 = (struct s_1435d0100_0 *)a5;
    if (a3 == 0) {
        if (a4 == NULL) {
            return a1;
        }
        v2 = a4->f0x0_32;
        if (v2 == 0) {
            return a1;
        }
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v3 == NULL) {
            return a1;
        }
        if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                return a1;
            }
            v5 = (void *)v3->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v6)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
                v7 = v7 + 4;
                if ((uint64_t)v4 << 2 == v7) {
                    return a1;
                }
            }
        } else {
            v10 = v3->f0x14_32 - 1;
            if (v10 < 0) {
                return a1;
            }
            v11 = (void *)v3->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == v2) break;
                if (v17 > v2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    return a1;
                }
            }
        }
        if (v9 != NULL && v9->f0x19_8 == 1) {
            *(uint64_u *)&local_78[64] = a4->f0x40_64;
            v18 = *(v256_u *)a4;
            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a4)) + 32);
            *(v256_u *)local_78 = v18;
            local_98 = *(uint128_t *)a2;
            a1 = sub_1435cfd20(v1, a1, &local_98, ((struct s_1403303f0_32 *)(local_78)));
            if ((uint8_t)a1 == 0) {
                a1 = sub_1435cf6d0(0, a4, v1);
            }
        }
    } else {
        local_88 = *(uint128_t *)a2;
        a1 = sub_1435cf5e0(v1, a1, &local_88, a3);
        if ((uint8_t)a1 == 0) {
            return sub_1435cf6d0(a3, a4, v1);
        }
    }
    return a1;
}

int32_t sub_1435cf5e0(struct s_1435d0100_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v10;
    struct s_1435cf5e0_32 *v2;
    uint32_t v3, v8;
    struct s_1435cf5e0_33 *v4;
    void *v5;
    struct s_1435cf5e0_34 *v9;
    uint32_t local_4c;
    uint128_t local_48;

    local_4c = 0x3fffff;
    v1 = sub_1400bf810(a2, &local_4c, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1435cf5e0_32 *)sub_143770d30(((void *)(v1)));
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1435cf5e0_33 *)sub_143770d50(((void *)(v1)));
    if (v4->f0x4_32 == 0) {
        return 0;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
    while (*(uint32_u *)v5 != a4) {
        if (v6 == 40) {
            return 0;
        }
        v5 = ((char *)(v5)) + 40;
        v6 = v6 - 40;
    }
    local_48 = *(uint128_t *)a3;
    v7 = sub_1435d0070(((char *)(v5)) + 8, &local_48);
    if (v7 == -1) {
        return 0;
    }
    v8 = v4->f0x4_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = (struct s_1435cf5e0_34 *)v4->f0x8_64;
    v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    while (v9->f0x0_64 != a2) {
        if (v10 == 24) {
            return 0;
        }
        v9 = ((struct s_140094bc0_1 *)(((char *)((void *)v9)) + 24));
        v10 = v10 - 24;
    }
    sub_1435d0100(a1, ((struct s_14004cb50_0 *)(v9)), v7);
    return 1;
}

int32_t sub_1435cf6d0(uint32_t a1, struct s_1435cf6d0_1 *a2, struct s_1450bbaa0_0 *a3)
{
    uint64_t v1, v7, v13, v14, v19, v20, v26, v32, v33, v37, v44, v50, v51, v55, v59, v65, v71, v72, v76,
        v82, v88, v89, v93, v94, v98;
    uint32_t v2, v4, v8, v15, v16, v17, v18, v21, v23, v27, v34, v35, v36, v39, v40, v41, v45, v52, v53,
        v54, v58, v60, v62, v66, v73, v74, v75, v78, v79, v83, v90, v91, v92, v97;
    struct s_1435cf6d0_35 *v3;
    void *v5, *v6, *v11, *v12, *v24, *v25, *v30, *v31, *v42, *v43, *v48, *v49, *v63, *v64, *v69, *v70,
        *v80, *v81, *v86, *v87;
    struct s_1435cf6d0_36 *v9;
    int32_t v10, v29, v47, v68, v85;
    struct s_1435cf6d0_41 *v22;
    struct s_1435cf6d0_42 *v28;
    struct s_1435cf6d0_45 *v38;
    struct s_1435cf6d0_46 *v46;
    v256_t v56, v57, v95, v96;
    struct s_1435cf6d0_33 *v61;
    struct s_1435cf6d0_34 *v67;
    struct s_1435cf6d0_39 *v77;
    struct s_1435cf6d0_40 *v84;
    uint8_t local_10ac[20];
    uint8_t local_1098[64];
    uint8_t local_1058[8];
    uint8_t local_1048[4104];

    __chkstk();
    *(uint64_u *)local_1058 = 64;
    if (a1 == 0) {
        if (a2 == NULL) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        v2 = a2->f0x0_32;
        if (v2 == 0) {
            return (uint64_t)v2;
        }
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v3 == NULL) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return v1;
            }
            v5 = (void *)v3->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v6)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
                v7 = v7 + 4;
                if ((uint64_t)v4 << 2 == v7) {
                    v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return v1;
                }
            }
        } else {
            v10 = v3->f0x14_32 - 1;
            if (v10 < 0) {
                v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return v1;
            }
            v11 = (void *)v3->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == v2) break;
                if (v17 > v2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return v1;
                }
            }
        }
        if (v9 == NULL) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        if (v9->f0x19_8 != 1) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        *(ptr_u *)&local_10ac[4] = a3;
        v18 = (uint32_t)sub_1452891d0(((struct s_14001a900_33 *)(v9)), a2);
        v19 = 8;
        v20 = 0;
        a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
        do {
            v21 = *(uint32_u *)(((char *)((void *)a2)) + (v19 << 3));
            if (v21 == 0) goto continue_b99;
            v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
            if (v22 == NULL) goto continue_b99;
            if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                v23 = v22->f0x14_32;
                if (v23 == 0) goto continue_b99;
                v24 = (void *)v22->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = 0;
                for (;;) {
                    v27 = *(uint32_u *)(((char *)(v24)) + v26);
                    v28 = ((struct s_1435cf6d0_42 *)(((char *)(v25)) + v27));
                    if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v21) break;
                    v26 = v26 + 4;
                    if ((uint64_t)v23 << 2 == v26) goto continue_b99;
                }
            } else {
                v29 = v22->f0x14_32 - 1;
                if (v29 < 0) goto continue_b99;
                v30 = (void *)v22->f0x18_64;
                v31 = *(ptr_u *)&g_14ab83ec0;
                v32 = 0;
                v33 = (uint32_t)v29;
                for (;;) {
                    v34 = (uint32_t)(v32 + v33) >> 1;
                    v35 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 2));
                    v28 = ((struct s_1435cf6d0_42 *)(((char *)(v31)) + v35));
                    v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v28 : (uint64_t)v35) + 32);
                    if (v36 == v21) break;
                    if (v36 > v21) {
                        v33 = v34 - 1;
                    } else {
                        v32 = v34 + 1;
                    }
                    if ((int32_t)v32 > (int32_t)v33) goto continue_b99;
                }
            }
            if (v28 == NULL || v28->f0x19_8 != 1) goto continue_b99;
            v37 = sub_1432ec7d0(((struct s_142d9c270_32 *)(v28->f0x10_64)), v18);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v37 == 0) {
                a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
            } else {
                sub_140019da0(*(uint32_u *)(v28->f0x10_64 + 12), local_10ac);
                v38 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
                *(uint32_u *)&local_10ac[16] = v18;
                if (v38 != NULL) {
                    v39 = *(uint32_u *)local_10ac;
                    if (v39 == 0) {
                        v40 = v20;
                    } else {
                        if (v38->f0x20_8 != 1 || v38->f0x21_8 == 1) {
                            v41 = v38->f0x14_32;
                            if (v41 == 0) {
                                v40 = v20;
                                goto L_b97;
                            }
                            v42 = (void *)v38->f0x18_64;
                            v43 = *(ptr_u *)&g_14ab83ec0;
                            v44 = 0;
                            for (;;) {
                                v45 = *(uint32_u *)(((char *)(v42)) + v44);
                                v46 = ((struct s_1435cf6d0_40 *)(((char *)(v43)) + v45));
                                if (*(uint32_u *)((v45 != 0 ? (uint64_t)v46 : (uint64_t)v45) + 32) == v39) break;
                                v44 = v44 + 4;
                                if ((uint64_t)v41 << 2 == v44) {
                                    v40 = v20;
                                    goto L_b97;
                                }
                            }
                        } else {
                            v47 = v38->f0x14_32 - 1;
                            if (v47 < 0) {
                                v40 = v20;
                                goto L_b97;
                            }
                            v48 = (void *)v38->f0x18_64;
                            v49 = *(ptr_u *)&g_14ab83ec0;
                            v50 = 0;
                            v51 = (uint32_t)v47;
                            for (;;) {
                                v52 = (uint32_t)(v50 + v51) >> 1;
                                v53 = *(uint32_u *)(((char *)(v48)) + ((uint64_t)v52 << 2));
                                v46 = ((struct s_1435cf6d0_40 *)(((char *)(v49)) + v53));
                                v54 = *(uint32_u *)((v53 != 0 ? (uint64_t)v46 : (uint64_t)v53) + 32);
                                if (v54 == v39) break;
                                if (v54 > v39) {
                                    v51 = v52 - 1;
                                } else {
                                    v50 = v52 + 1;
                                }
                                if ((int32_t)v50 > (int32_t)v51) {
                                    v40 = v20;
                                    goto L_b97;
                                }
                            }
                        }
                        if (v46 == NULL) {
                            v40 = v20;
                        } else if (v46->f0x19_8 != 1) {
                            v40 = v20;
                        } else {
                            v55 = clz64(v37);
                            do {
                                sub_14518cca0(local_1098);
                                sub_1455bdef0(((struct s_14006d100_32 *)(v46->f0x10_64)), v55 ^ 0x3f, local_1098);
                                v56 = *(v256_u *)local_1098;
                                v57 = *(v256_u *)&local_1098[32];
                                v58 = v20 + 1;
                                *(uint32_u *)&local_1058[4] = v58;
                                v59 = (uint64_t)local_1048 + ((uint64_t)(uint32_t)v20 << 6);
                                *(v256_u *)(v59 + 32) = v57;
                                *(v256_u *)v59 = v56;
                                v37 = ~((uint64_t)0x8000000000000000 >> ((uint8_t)v55 & 0x3f)) & v37;
                                v55 = clz64(v37);
                                v20 = v58;
                            } while (v37 != 0);
                            v40 = v58;
                        }
                    }
                L_b97:
                    v18 = *(uint32_u *)&local_10ac[16];
                    v20 = v40;
                    a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
                    goto continue_b99;
                }
                v60 = v20;
                v18 = *(uint32_u *)&local_10ac[16];
                v20 = v60;
                a3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_10ac[4]));
            }
        continue_b99:
            v19 = v19 - 1;
        } while (v19 != -1);
    } else {
        v61 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v61 == NULL) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        if (v61->f0x20_8 != 1 || v61->f0x21_8 == 1) {
            v62 = v61->f0x14_32;
            if (v62 == 0) {
                v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return v1;
            }
            v63 = (void *)v61->f0x18_64;
            v64 = *(ptr_u *)&g_14ab83ec0;
            v65 = 0;
            for (;;) {
                v66 = *(uint32_u *)(((char *)(v63)) + v65);
                v67 = ((struct s_1435cf6d0_34 *)(((char *)(v64)) + v66));
                if (*(uint32_u *)((v66 != 0 ? (uint64_t)v67 : (uint64_t)v66) + 32) == a1) break;
                v65 = v65 + 4;
                if ((uint64_t)v62 << 2 == v65) {
                    v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return v1;
                }
            }
        } else {
            v68 = v61->f0x14_32 - 1;
            if (v68 < 0) {
                v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return v1;
            }
            v69 = (void *)v61->f0x18_64;
            v70 = *(ptr_u *)&g_14ab83ec0;
            v71 = 0;
            v72 = (uint32_t)v68;
            for (;;) {
                v73 = (uint32_t)(v71 + v72) >> 1;
                v74 = *(uint32_u *)(((char *)(v69)) + ((uint64_t)v73 << 2));
                v67 = ((struct s_1435cf6d0_34 *)(((char *)(v70)) + v74));
                v75 = *(uint32_u *)((v74 != 0 ? (uint64_t)v67 : (uint64_t)v74) + 32);
                if (v75 == a1) break;
                if (v75 > a1) {
                    v72 = v73 - 1;
                } else {
                    v71 = v73 + 1;
                }
                if ((int32_t)v71 > (int32_t)v72) {
                    v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return v1;
                }
            }
        }
        if (v67 == NULL) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        if (v67->f0x19_8 != 1) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        v76 = *(uint64_u *)(v67->f0x10_64 + 136);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v76 == 0) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        sub_140019da0(*(uint32_u *)(v67->f0x10_64 + 16), local_10ac);
        v77 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
        if (v77 == NULL) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        v78 = *(uint32_u *)local_10ac;
        if (v78 == 0) {
            v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
            return v1;
        }
        if (v77->f0x20_8 != 1 || v77->f0x21_8 == 1) {
            v79 = v77->f0x14_32;
            if (v79 == 0) {
                v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return v1;
            }
            v80 = (void *)v77->f0x18_64;
            v81 = *(ptr_u *)&g_14ab83ec0;
            v82 = 0;
            for (;;) {
                v83 = *(uint32_u *)(((char *)(v80)) + v82);
                v84 = ((struct s_1435cf6d0_40 *)(((char *)(v81)) + v83));
                if (*(uint32_u *)((v83 != 0 ? (uint64_t)v84 : (uint64_t)v83) + 32) == v78) break;
                v82 = v82 + 4;
                if ((uint64_t)v79 << 2 == v82) {
                    v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return v1;
                }
            }
        } else {
            v85 = v77->f0x14_32 - 1;
            if (v85 < 0) {
                v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                return v1;
            }
            v86 = (void *)v77->f0x18_64;
            v87 = *(ptr_u *)&g_14ab83ec0;
            v88 = 0;
            v89 = (uint32_t)v85;
            for (;;) {
                v90 = (uint32_t)(v88 + v89) >> 1;
                v91 = *(uint32_u *)(((char *)(v86)) + ((uint64_t)v90 << 2));
                v84 = ((struct s_1435cf6d0_40 *)(((char *)(v87)) + v91));
                v92 = *(uint32_u *)((v91 != 0 ? (uint64_t)v84 : (uint64_t)v91) + 32);
                if (v92 == v78) break;
                if (v92 > v78) {
                    v89 = v90 - 1;
                } else {
                    v88 = v90 + 1;
                }
                if ((int32_t)v88 > (int32_t)v89) {
                    v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
                    return v1;
                }
            }
        }
        if (v84 != NULL && v84->f0x19_8 == 1) {
            v93 = clz64(v76);
            v94 = 0;
            do {
                sub_14518cca0(local_1098);
                sub_1455bdef0(((struct s_14006d100_32 *)(v84->f0x10_64)), v93 ^ 0x3f, local_1098);
                v95 = *(v256_u *)local_1098;
                v96 = *(v256_u *)&local_1098[32];
                v97 = v94 + 1;
                *(uint32_u *)&local_1058[4] = v97;
                v98 = (uint64_t)local_1048 + ((uint64_t)(uint32_t)v94 << 6);
                *(v256_u *)(v98 + 32) = v96;
                *(v256_u *)v98 = v95;
                v76 = ~((uint64_t)0x8000000000000000 >> ((uint8_t)v93 & 0x3f)) & v76;
                v93 = clz64(v76);
                v94 = v97;
            } while (v76 != 0);
        }
    }
    v1 = sub_1450bbaa0(a3, ((struct s_140001550_33 *)(local_1058)));
    return v1;
}

int32_t sub_1435cfd20(void *a1, uint64_t a2, void *a3, struct s_1435cfd20_3 *a4)
{
    struct class_1463b60c0 *v1;
    struct s_1435cfd20_32 *v2;
    struct s_1435cfd20_33 *v3;
    struct s_1435cfd20_34 *v4;
    struct s_1435cfd20_35 *v5;
    uint32_t v6, v7, v11, v18, v19, v20, v22, v24, v28, v31, v35, v36, v37, v39, v42, v46;
    void *v8, *v9, *v14, *v15, *v25, *v26, *v33, *v40;
    uint64_t v10, v16, v17, v21, v27, v30, v34, v45, v47, v48;
    struct s_1435cfd20_36 *v12;
    int32_t v13;
    struct s_1435cfd20_38 *v23;
    struct s_1435cfd20_39 *v29;
    uint8_t v32, v38;
    struct s_1435cfd20_40 *v41;
    struct s_1435d0100_0 *v43;
    struct s_1435cfd20_41 *v44;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_60[32];

    local_8c = 0x3fffff;
    v1 = (struct class_1463b60c0 *)sub_1400bf810(a2, &local_8c, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1435cfd20_32 *)((struct class_1463b60c0 *)(v1))->vf167();
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = (struct s_1435cfd20_33 *)sub_143770d40(v1);
    if (v3->f0x4_32 == 0) {
        return 0;
    }
    v4 = (struct s_1435cfd20_34 *)sub_143770d50(v1);
    if (v4->f0x4_32 == 0) {
        return 0;
    }
    v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
    local_ac = 0xffffffff;
    if (v5 != NULL) {
        v6 = a4->f0x0_32;
        if (v6 != 0) {
            if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                v7 = v5->f0x14_32;
                if (v7 == 0) goto L_1435cfeb3;
                v8 = (void *)v5->f0x18_64;
                v9 = *(ptr_u *)&g_14ab83ec0;
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(((char *)(v8)) + v10);
                    v12 = ((struct s_1435cfd20_36 *)(((char *)(v9)) + v11));
                    if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v6) break;
                    v10 = v10 + 4;
                    if ((uint64_t)v7 << 2 == v10) goto L_1435cfeb3;
                }
            } else {
                v13 = v5->f0x14_32 - 1;
                if (v13 < 0) goto L_1435cfeb3;
                v14 = (void *)v5->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v13;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                    v12 = ((struct s_1435cfd20_36 *)(((char *)(v15)) + v19));
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                    if (v20 == v6) break;
                    if (v20 > v6) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) goto L_1435cfeb3;
                }
            }
            if (v12 != NULL && v12->f0x19_8 == 1) {
                sub_1452891d0(((struct s_14001a900_33 *)(v12)), a4);
                local_ac = a4->f0x4_32;
                v21 = sub_1455bddd0(*(uint16_u *)(v12->f0x10_64 + 234));
                local_ac = local_ac % (uint32_t)v21;
            }
        }
    }
L_1435cfeb3:
    *(ptr_u *)&local_88[24] = (void *)&g_146471610;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = a2;
    sub_1438111b0(((struct s_140003fc0_0 *)(local_60)), a4);
    v22 = v2->f0x4_32;
    if (v22 != 0) {
        v23 = (struct s_1435cfd20_38 *)v2->f0x8_64;
        v24 = *(uint32_u *)&local_60[4];
        local_a0 = (uint64_t)v4;
        v25 = *(ptr_u *)&local_60[8];
        local_a8 = (uint64_t)a1;
        v26 = ((char *)((void *)v23)) + (uint64_t)v22 * 40;
        local_98 = v24 - 1;
        v27 = 0xffffffffffffffff;
        do {
            if (v23->f0x0_64 != a2) goto continue_b45;
            v28 = v3->f0x4_32;
            if (v28 == 0) goto continue_b45;
            v29 = (struct s_1435cfd20_39 *)v3->f0x8_64;
            v30 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
            while (v29->f0x0_64 != a2) {
                if (v30 == 24) goto continue_b45;
                v29 = ((struct s_141b21600_3 *)(((char *)((void *)v29)) + 24));
                v30 = v30 - 24;
            }
            v31 = v23->f0xc_32;
            if (v31 != v24) {
                v32 = 0;
            } else {
                if (v24 == 0) goto L_1435cffbe;
                v33 = (void *)v23->f0x10_64;
                v34 = 0;
                for (;;) {
                    v35 = *(uint32_u *)(((char *)(v33)) + v34);
                    v36 = *(uint32_u *)(((char *)(v25)) + v34);
                    v32 = v35 == v36;
                    if (v35 != v36) break;
                    if (((uint64_t)v24 << 2) - 4 == v34) break;
                    v34 = v34 + 4;
                }
            }
            if (((v31 == 0) | (v24 == 0)) == 0) {
                v37 = *(uint32_u *)(v23->f0x10_64 + ((uint64_t)(v31 - 1) << 2));
                v38 = v37 == *(uint32_u *)(((char *)(v25)) + (local_98 << 2));
            } else {
                v38 = 0;
            }
            if ((v32 | v38) != 1) goto continue_b45;
        L_1435cffbe:
            v39 = *(uint8_t *)(v23->f0x20_64 + local_ac % v23->f0x1c_32);
            if (v29->f0xc_32 > v39) {
                v40 = (void *)((v39 << 5) + v29->f0x10_64);
                *(uint128_t *)local_88 = *(uint128_t *)a3;
                v27 = sub_1435d0070(v40, local_88);
            }
        continue_b45:
            v23 = ((struct s_1435cfd20_38 *)(((char *)((void *)v23)) + 40));
        } while (v23 != v26);
        if (v27 != -1) {
            v41 = (struct s_1435cfd20_40 *)local_a0;
            v42 = v41->f0x4_32;
            if (v42 != 0) {
                v43 = (struct s_1435d0100_0 *)local_a8;
                v44 = (struct s_1435cfd20_41 *)v41->f0x8_64;
                v45 = ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4);
                do {
                    if (v44->f0x0_64 == a2) {
                        sub_1435d0100(v43, ((struct s_14004cb50_0 *)(v44)), v27);
                        v46 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                        goto L_b52;
                    }
                    v44 = ((struct s_140094bc0_1 *)(((char *)((void *)v44)) + 24));
                    v45 = v45 - 24;
                } while (v45 != 0);
            }
        }
    }
    v46 = 0;
L_b52:
    v47 = *(uint64_u *)&local_60[24];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    v48 = *(uint64_u *)&local_60[8];
    if (v48 == 0) {
        return v46;
    }
    sub_144d9c130(v48);
    return v46;
}

uint64_t sub_1435d0070(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint8_t local_38[12];

    if ((uint8_t)sub_144db8060() == 0) {
        a1 = ((char *)(a1)) + 8;
    } else {
        v1 = ((char *)(a1)) + 16;
        if (*(uint64_u *)v1 != 0) {
            v2 = sub_144e52420();
            local_48 = *(uint128_t *)a2;
            sub_14006ceb0(local_38, &local_48);
            a1 = *(float_u *)&g_14763b864 >= f32_fma(as_f32((uint32_t)v2), *(float_u *)&local_38[8] + -1.0f, 1.0f) ? v1 : a1;
        }
    }
    return *(uint64_u *)a1;
}

void sub_1435d0100(struct s_1435d0100_0 *a1, struct s_1435d0100_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6;

    if (a2->f0xc_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a3 == 0) {
        return;
    }
    v1 = clz64(a3);
    do {
        v2 = v1 ^ 0x3f;
        if (a2->f0xc_32 > v2) {
            v3 = a1->f0x4_32;
            v4 = (void *)a2->f0x10_64;
            a1->f0x4_32 = v3 + 1;
            v5 = ((char *)(v4)) + (uint64_t)v2 * 40;
            v6 = (uint64_t)a1 + 8 + (uint64_t)v3 * 40;
            *(uint64_u *)(v6 + 32) = *(uint64_u *)(((char *)(v5)) + 32);
            *(v256_u *)v6 = *(v256_u *)v5;
        }
        a3 = a3 & ~((uint64_t)1 << ((uint64_t)v2 & 0x3f));
        v1 = clz64(a3);
    } while (a3 != 0);
    return;
}

int32_t class_146302390::sub_1435d01a0(struct s_1400095e0_32 *a2)
{
    uint64_t v1, v2, v4, v5, v10, v12, v14, v22, v23, v41, v42, v59, v61, v69, v71, v74, v76, v88, v90,
        v111, v113, v119, v127, v128, v140, v142, v155, v156, v172, v178, v179, v182, v187, v188, v191,
        v196, v197, v200, v205;
    uint32_t v3, v7, v9, v15, v35, v53, v98, v102, v121, v177, v181, v184, v185, v190, v193, v194, v199,
        v202, v203;
    struct s_1435d01a0_32 *v6;
    void *v8, *v11, *v13, *v16, *v17, *v19, *v20, *v21, *v24, *v34, *v36, *v38, *v39, *v40, *v43, *v54,
        *v56, *v57, *v58, *v60, *v63, *v64, *v66, *v67, *v68, *v70, *v73, *v77, *v82, *v84, *v85, *v87,
        *v89, *v96, *v99, *v101, *v103, *v104, *v105, *v106, *v108, *v109, *v110, *v112, *v114, *v116,
        *v117, *v118, *v120, *v122, *v124, *v125, *v126, *v129, *v134, *v137, *v138, *v139, *v141, *v150,
        *v152, *v153, *v154, *v157, *v167, *v169, *v170, *v171, *v173, *v175, *v180, *v183, *v186, *v189,
        *v192, *v195, *v198, *v201, *v204;
    uint16_t v18, v37, v55, v65, v72, v83, v91, v97, v100, v107, v115, v123, v135, v151, v168, v176;
    v256_t v25, v26, v27, v32, v33, v44, v45, v46, v51, v52, v79, v93, v130, v133, v158, v159, v160, v165,
        v166;
    uint128_t v28, v29, v30, v31, v47, v48, v49, v50, v78, v80, v81, v92, v94, v95, v131, v132, v143,
        v145, v147, v148, v161, v162, v163, v164, v174;
    uint8_t v62, v75, v136;
    float v86, v144, v146, v149;

    v1 = sub_1455351a0(this);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    v2 = sub_140af79a0();
    if ((uint16_t)v2 == 0xffff) {
        v1 = (v2 & 0xffffffffffff0000) | 0xffff;
    } else {
        v3 = a2->f0x4_32;
        v4 = (uint32_t)(int16_t)v2;
        v5 = v4 << 3;
        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_148982148 + v5)));
        if (v6->f0x0_32 >= v3) {
            v7 = v3;
        } else {
            v8 = (void *)sub_144d9c140(1, (uint64_t)v3 << 1);
            v9 = v6->f0x4_32;
            if (v9 != 0) {
                memcpy(v8, ((void *)(v6->f0x8_64)), (uint64_t)v9 << 1);
            }
            v10 = v6->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v6->f0x8_64 = (uint64_t)v8;
            v6->f0x0_32 = v3;
            v7 = a2->f0x4_32;
        }
        if (v7 != 0) {
            v11 = (void *)(v4 * 312 + *(uint64_u *)&g_148982168);
            v12 = a2->f0x8_64 + 100;
            v13 = (void *)(v4 * 160 + *(uint64_u *)&g_148982158);
            v14 = 0;
            do {
                v15 = v6->f0x4_32;
                v16 = (void *)v6->f0x8_64;
                v6->f0x4_32 = v15 + 1;
                *(uint16_u *)(((char *)(v16)) + ((uint64_t)v15 << 1)) = 1791;
                v17 = ((char *)(v13)) + 24;
                v18 = *(uint16_u *)v17;
                v19 = ((char *)(v13)) + 16;
                v20 = *(ptr_u *)v19;
                v21 = ((char *)(v13)) + 26;
                if (v18 != *(uint16_u *)v21) {
                    v22 = v18;
                } else {
                    v23 = (uint64_t)v18 << 2;
                    v24 = (void *)sub_144d9c140(4, v23 + 64);
                    if (v18 != 0) {
                        if (v18 != 16) {
                            if (v18 != 32) {
                                memcpy(v24, v20, v23);
                                goto L_b10;
                            }
                            v25 = *(v256_u *)(((char *)(v20)) + 64);
                            v26 = *(v256_u *)v20;
                            v27 = *(v256_u *)(((char *)(v20)) + 32);
                            *(v256_u *)(((char *)(v24)) + 96) = *(v256_u *)(((char *)(v20)) + 96);
                            *(v256_u *)(((char *)(v24)) + 64) = v25;
                            v28 = trunc128_256(v27);
                            v29 = extract128_256(v27, 128);
                            v30 = trunc128_256(v26);
                            v31 = extract128_256(v26, 128);
                        } else {
                            v32 = *(v256_u *)v20;
                            v33 = *(v256_u *)(((char *)(v20)) + 32);
                            v28 = trunc128_256(v33);
                            v29 = extract128_256(v33, 128);
                            v30 = trunc128_256(v32);
                            v31 = extract128_256(v32, 128);
                        }
                        *(v256_u *)(((char *)(v24)) + 32) = concat256_128(v29, v28);
                        *(v256_u *)v24 = concat256_128(v31, v30);
                        sub_144d9c130(((uint64_t)(v20)));
                        goto L_1435d0397;
                    }
                L_b10:
                    if (v20 != NULL) {
                        sub_144d9c130(((uint64_t)(v20)));
                    }
                L_1435d0397:
                    *(uint16_u *)v21 = v18 + 16;
                    *(ptr_u *)v19 = v24;
                    v22 = *(uint16_u *)v17;
                    v20 = v24;
                }
                v34 = (void *)(v12 + v14);
                v35 = *(uint32_u *)(((char *)(v34)) - 32);
                *(uint16_u *)v17 = v22 + 1;
                *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v22 << 2)) = v35;
                v36 = ((char *)(v13)) + 40;
                v37 = *(uint16_u *)v36;
                v38 = ((char *)(v13)) + 32;
                v39 = *(ptr_u *)v38;
                v40 = ((char *)(v13)) + 42;
                if (v37 != *(uint16_u *)v40) {
                    v41 = v37;
                } else {
                    v42 = (uint64_t)v37 << 2;
                    v43 = (void *)sub_144d9c140(4, v42 + 64);
                    if (v37 != 0) {
                        if (v37 != 16) {
                            if (v37 != 32) {
                                memcpy(v43, v39, v42);
                                goto L_b22;
                            }
                            v44 = *(v256_u *)(((char *)(v39)) + 64);
                            v45 = *(v256_u *)v39;
                            v46 = *(v256_u *)(((char *)(v39)) + 32);
                            *(v256_u *)(((char *)(v43)) + 96) = *(v256_u *)(((char *)(v39)) + 96);
                            *(v256_u *)(((char *)(v43)) + 64) = v44;
                            v47 = trunc128_256(v46);
                            v48 = extract128_256(v46, 128);
                            v49 = trunc128_256(v45);
                            v50 = extract128_256(v45, 128);
                        } else {
                            v51 = *(v256_u *)v39;
                            v52 = *(v256_u *)(((char *)(v39)) + 32);
                            v47 = trunc128_256(v52);
                            v48 = extract128_256(v52, 128);
                            v49 = trunc128_256(v51);
                            v50 = extract128_256(v51, 128);
                        }
                        *(v256_u *)(((char *)(v43)) + 32) = concat256_128(v48, v47);
                        *(v256_u *)v43 = concat256_128(v50, v49);
                        sub_144d9c130(((uint64_t)(v39)));
                        goto L_1435d0443;
                    }
                L_b22:
                    if (v39 != NULL) {
                        sub_144d9c130(((uint64_t)(v39)));
                    }
                L_1435d0443:
                    *(uint16_u *)v40 = v37 + 16;
                    *(ptr_u *)v38 = v43;
                    v41 = *(uint16_u *)v36;
                    v39 = v43;
                }
                v53 = *(uint32_u *)(((char *)(v34)) - 28);
                *(uint16_u *)v36 = v41 + 1;
                *(uint32_u *)(((char *)(v39)) + ((uint64_t)(uint16_t)v41 << 2)) = v53;
                v54 = ((char *)(v13)) + 56;
                v55 = *(uint16_u *)v54;
                v56 = ((char *)(v13)) + 48;
                v57 = *(ptr_u *)v56;
                v58 = ((char *)(v13)) + 58;
                if (v55 != *(uint16_u *)v58) {
                    v59 = v55;
                    v60 = v57;
                } else {
                    v61 = (uint64_t)v55 + 16;
                    v60 = (void *)sub_144d9c140(1, v61);
                    if (v55 != 0) {
                        if (v55 == 16) {
                            *(uint128_u *)v60 = *(uint128_u *)v57;
                            sub_144d9c130(((uint64_t)(v57)));
                            goto L_b35;
                        }
                        if (v55 == 32) {
                            *(v256_u *)v60 = *(v256_u *)v57;
                            sub_144d9c130(((uint64_t)(v57)));
                            goto L_b35;
                        }
                        memcpy(v60, v57, v55);
                    }
                    if (v57 != NULL) {
                        sub_144d9c130(((uint64_t)(v57)));
                    }
                L_b35:
                    *(uint16_u *)v58 = v61;
                    *(ptr_u *)v56 = v60;
                    v59 = *(uint16_u *)v54;
                }
                v62 = *(uint8_t *)v34;
                *(uint16_u *)v54 = v59 + 1;
                *(uint8_t *)(((char *)(v60)) + (uint16_t)v59) = v62;
                v63 = ((char *)(v34)) - 36;
                if (*(uint32_u *)v63 != 2) {
                    v64 = ((char *)(v13)) + 72;
                    v65 = *(uint16_u *)v64;
                    v66 = ((char *)(v13)) + 64;
                    v67 = *(ptr_u *)v66;
                    v68 = ((char *)(v13)) + 74;
                    if (v65 != *(uint16_u *)v68) {
                        v69 = v65;
                        v70 = v67;
                    } else {
                        v71 = (uint64_t)v65 + 16;
                        v70 = (void *)sub_144d9c140(1, v71);
                        if (v65 != 0) {
                            if (v65 == 16) {
                                *(uint128_u *)v70 = *(uint128_u *)v67;
                                sub_144d9c130(((uint64_t)(v67)));
                                goto L_b45;
                            }
                            if (v65 == 32) {
                                *(v256_u *)v70 = *(v256_u *)v67;
                                sub_144d9c130(((uint64_t)(v67)));
                                goto L_b45;
                            }
                            memcpy(v70, v67, v65);
                        }
                        if (v67 != NULL) {
                            sub_144d9c130(((uint64_t)(v67)));
                        }
                    L_b45:
                        *(uint16_u *)v68 = v71;
                        *(ptr_u *)v66 = v70;
                        v69 = *(uint16_u *)v64;
                    }
                    *(uint16_u *)v64 = v69 + 1;
                    *(uint8_t *)(((char *)(v70)) + (uint16_t)v69) = 0;
                    v72 = *(uint16_u *)(((char *)(v13)) + 88);
                    v73 = *(ptr_u *)(((char *)(v13)) + 80);
                    if (v72 != *(uint16_u *)(((char *)(v13)) + 90)) {
                        v74 = v72;
                        v75 = 0;
                        goto L_b58;
                    }
                    v76 = (uint64_t)v72 + 16;
                    v77 = (void *)sub_144d9c140(1, v76);
                    if (v72 != 0) {
                        if (v72 == 16) {
                            v78 = *(uint128_u *)v73;
                            v75 = 0;
                            *(uint128_u *)v77 = v78;
                            sub_144d9c130(((uint64_t)(v73)));
                            goto L_b56;
                        }
                        if (v72 == 32) {
                            v79 = *(v256_u *)v73;
                            v80 = trunc128_256(v79);
                            v81 = extract128_256(v79, 128);
                            v75 = 0;
                            *(v256_u *)v77 = concat256_128(v81, v80);
                            sub_144d9c130(((uint64_t)(v73)));
                            goto L_b56;
                        }
                        memcpy(v77, v73, v72);
                    }
                    v75 = 0;
                } else {
                    v82 = ((char *)(v13)) + 72;
                    v83 = *(uint16_u *)v82;
                    v84 = ((char *)(v13)) + 64;
                    v85 = *(ptr_u *)v84;
                    v86 = 1.4166666f * *(float_u *)(((char *)(v34)) - 24);
                    v87 = ((char *)(v13)) + 74;
                    if (v83 != *(uint16_u *)v87) {
                        v88 = v83;
                        v89 = v85;
                    } else {
                        v90 = (uint64_t)v83 + 16;
                        v89 = (void *)sub_144d9c140(1, v90);
                        if (v83 != 0) {
                            if (v83 == 16) {
                                *(uint128_u *)v89 = *(uint128_u *)v85;
                                sub_144d9c130(((uint64_t)(v85)));
                                goto L_1435d0507;
                            }
                            if (v83 == 32) {
                                *(v256_u *)v89 = *(v256_u *)v85;
                                sub_144d9c130(((uint64_t)(v85)));
                                goto L_1435d0507;
                            }
                            memcpy(v89, v85, v83);
                        }
                        if (v85 != NULL) {
                            sub_144d9c130(((uint64_t)(v85)));
                        }
                    L_1435d0507:
                        *(uint16_u *)v87 = v90;
                        *(ptr_u *)v84 = v89;
                        v88 = *(uint16_u *)v82;
                    }
                    *(uint16_u *)v82 = v88 + 1;
                    *(uint8_t *)(((char *)(v89)) + (uint16_t)v88) = f32_to_i32_trunc(v86);
                    v91 = *(uint16_u *)(((char *)(v13)) + 88);
                    v73 = *(ptr_u *)(((char *)(v13)) + 80);
                    v75 = f32_to_i32_trunc(1.4166666f * *(float_u *)(((char *)(v34)) - 20));
                    if (v91 != *(uint16_u *)(((char *)(v13)) + 90)) {
                        v74 = v91;
                        goto L_b58;
                    }
                    v76 = (uint64_t)v91 + 16;
                    v77 = (void *)sub_144d9c140(1, v76);
                    if (v91 != 0) {
                        if (v91 == 16) {
                            v92 = *(uint128_u *)v73;
                            *(uint128_u *)v77 = v92;
                            sub_144d9c130(((uint64_t)(v73)));
                            goto L_b56;
                        }
                        if (v91 == 32) {
                            v93 = *(v256_u *)v73;
                            v94 = trunc128_256(v93);
                            v95 = extract128_256(v93, 128);
                            *(v256_u *)v77 = concat256_128(v95, v94);
                            sub_144d9c130(((uint64_t)(v73)));
                            goto L_b56;
                        }
                        memcpy(v77, v73, v91);
                    }
                }
                if (v73 != NULL) {
                    sub_144d9c130(((uint64_t)(v73)));
                }
            L_b56:
                *(uint16_u *)(((char *)(v13)) + 90) = v76;
                *(ptr_u *)(((char *)(v13)) + 80) = v77;
                v74 = *(uint16_u *)(((char *)(v13)) + 88);
                v73 = v77;
            L_b58:
                *(uint16_u *)(((char *)(v13)) + 88) = v74 + 1;
                *(uint8_t *)(((char *)(v73)) + (uint16_t)v74) = v75;
                v96 = ((char *)(v13)) + 8;
                v97 = *(uint16_u *)v96;
                if (v97 != *(uint16_u *)(((char *)(v13)) + 10)) {
                    v98 = v97;
                } else {
                    sub_1418a3a00(((struct s_140145b90_0 *)(v13)), (uint64_t)v97 + 16, v97);
                    v98 = *(uint16_u *)v96;
                }
                *(uint16_u *)v96 = v98 + 1;
                v99 = ((char *)(v13)) + 104;
                v100 = *(uint16_u *)v99;
                v101 = ((char *)(v13)) + 106;
                if (v100 != *(uint16_u *)v101) {
                    v102 = v100;
                } else {
                    v103 = ((char *)(v13)) + 96;
                    v104 = *(ptr_u *)v103;
                    v105 = (void *)sub_144d9c140(4, ((uint64_t)v100 << 2) + 64);
                    if (v100 != 0) {
                        memcpy(v105, v104, (uint32_t)v100 << 2);
                    }
                    if (v104 != NULL) {
                        sub_144d9c130(((uint64_t)(v104)));
                    }
                    *(uint16_u *)v101 = v100 + 16;
                    *(ptr_u *)v103 = v105;
                    v102 = *(uint16_u *)v99;
                }
                *(uint16_u *)v99 = v102 + 1;
                v106 = ((char *)(v13)) + 152;
                v107 = *(uint16_u *)v106;
                v108 = ((char *)(v13)) + 144;
                v109 = *(ptr_u *)v108;
                v110 = ((char *)(v13)) + 154;
                if (v107 != *(uint16_u *)v110) {
                    v111 = v107;
                    v112 = v109;
                } else {
                    v113 = (uint64_t)v107 + 16;
                    v112 = (void *)sub_144d9c140(1, v113);
                    if (v107 != 0) {
                        if (v107 == 16) {
                            *(uint128_u *)v112 = *(uint128_u *)v109;
                            sub_144d9c130(((uint64_t)(v109)));
                            goto L_b69;
                        }
                        if (v107 == 32) {
                            *(v256_u *)v112 = *(v256_u *)v109;
                            sub_144d9c130(((uint64_t)(v109)));
                            goto L_b69;
                        }
                        memcpy(v112, v109, v107);
                    }
                    if (v109 != NULL) {
                        sub_144d9c130(((uint64_t)(v109)));
                    }
                L_b69:
                    *(uint16_u *)v110 = v113;
                    *(ptr_u *)v108 = v112;
                    v111 = *(uint16_u *)v106;
                }
                *(uint16_u *)v106 = v111 + 1;
                *(uint8_t *)(((char *)(v112)) + (uint16_t)v111) = 255;
                v114 = ((char *)(v11)) + 72;
                v115 = *(uint16_u *)v114;
                v116 = ((char *)(v11)) + 64;
                v117 = *(ptr_u *)v116;
                v118 = ((char *)(v11)) + 74;
                if (v115 != *(uint16_u *)v118) {
                    v119 = v115;
                    v120 = v117;
                } else {
                    v120 = (void *)sub_144d9c140(4, ((uint64_t)v115 << 2) + 64);
                    if (v115 != 0) {
                        memcpy(v120, v117, (uint32_t)v115 << 2);
                    }
                    if (v117 != NULL) {
                        sub_144d9c130(((uint64_t)(v117)));
                    }
                    *(uint16_u *)v118 = v115 + 16;
                    *(ptr_u *)v116 = v120;
                    v119 = *(uint16_u *)v114;
                }
                v121 = *(uint32_u *)(((char *)(v34)) - 8);
                *(uint16_u *)v114 = v119 + 1;
                *(uint32_u *)(((char *)(v120)) + ((uint64_t)(uint16_t)v119 << 2)) = v121;
                v122 = ((char *)(v11)) + 88;
                v123 = *(uint16_u *)v122;
                v124 = ((char *)(v11)) + 80;
                v125 = *(ptr_u *)v124;
                v126 = ((char *)(v11)) + 90;
                if (v123 != *(uint16_u *)v126) {
                    v127 = v123;
                } else {
                    v128 = (uint64_t)v123 << 1;
                    v129 = (void *)sub_144d9c140(2, v128 + 32);
                    if (v123 != 0) {
                        if (v123 != 16) {
                            if (v123 != 32) {
                                memcpy(v129, v125, v128);
                                goto L_b80;
                            }
                            v130 = *(v256_u *)v125;
                            *(v256_u *)(((char *)(v129)) + 32) = *(v256_u *)(((char *)(v125)) + 32);
                            v131 = trunc128_256(v130);
                            v132 = extract128_256(v130, 128);
                        } else {
                            v133 = *(v256_u *)v125;
                            v131 = trunc128_256(v133);
                            v132 = extract128_256(v133, 128);
                        }
                        *(v256_u *)v129 = concat256_128(v132, v131);
                        sub_144d9c130(((uint64_t)(v125)));
                        goto L_b89;
                    }
                L_b80:
                    if (v125 != NULL) {
                        sub_144d9c130(((uint64_t)(v125)));
                    }
                L_b89:
                    *(uint16_u *)v126 = v123 + 16;
                    *(ptr_u *)v124 = v129;
                    v127 = *(uint16_u *)v122;
                    v125 = v129;
                }
                *(uint16_u *)v122 = v127 + 1;
                *(uint16_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v127 << 1)) = 0;
                v134 = ((char *)(v11)) + 152;
                v135 = *(uint16_u *)v134;
                v136 = *(uint8_t *)v63;
                v137 = ((char *)(v11)) + 144;
                v138 = *(ptr_u *)v137;
                v139 = ((char *)(v11)) + 154;
                if (v135 != *(uint16_u *)v139) {
                    v140 = v135;
                    v141 = v138;
                } else {
                    v142 = (uint64_t)v135 + 16;
                    v141 = (void *)sub_144d9c140(1, v142);
                    if (v135 != 0) {
                        if (v135 == 16) {
                            *(uint128_u *)v141 = *(uint128_u *)v138;
                            sub_144d9c130(((uint64_t)(v138)));
                            goto L_1435d086d;
                        }
                        if (v135 == 32) {
                            *(v256_u *)v141 = *(v256_u *)v138;
                            sub_144d9c130(((uint64_t)(v138)));
                            goto L_1435d086d;
                        }
                        memcpy(v141, v138, v135);
                    }
                    if (v138 != NULL) {
                        sub_144d9c130(((uint64_t)(v138)));
                    }
                L_1435d086d:
                    *(uint16_u *)v139 = v142;
                    *(ptr_u *)v137 = v141;
                    v140 = *(uint16_u *)v134;
                }
                *(uint16_u *)v134 = v140 + 1;
                *(uint8_t *)(((char *)(v141)) + (uint16_t)v140) = v136;
                v143 = *(uint128_t *)(((char *)(v34)) - 52);
                v144 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v143), *(float_u *)(((char *)(v34)) - 48)), *(float_u *)(((char *)(v34)) - 44));
                if (*(uint32_u *)v63 != 2) {
                    v145 = 0x3f800000;
                } else {
                    v146 = *(float_u *)(((char *)(v34)) - 16);
                    v147 = cosf(0.017453292f * *(float_u *)(((char *)(v34)) - 20));
                    v145 = sub_144e506a0(cosf(0.017453292f * *(float_u *)(((char *)(v34)) - 24)), v147, ~(uint128_t)(uint32_t)-(int32_t)(v146 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v146)), 0, 32));
                }
                v148 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v144), insert128(0x3f800000, as_u32(1.0f / v144), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if ((*(uint8_t *)(((char *)(v34)) - 1) & 8) != 0) {
                    v149 = as_f32((uint32_t)sub_1418a3990());
                } else {
                    v149 = as_f32((uint32_t)v145) * as_f32((uint32_t)v148) * *(float_u *)(((char *)(v34)) - 12);
                }
                v150 = ((char *)(v11)) + 40;
                v151 = *(uint16_u *)v150;
                v152 = ((char *)(v11)) + 32;
                v153 = *(ptr_u *)v152;
                v154 = ((char *)(v11)) + 42;
                if (v151 != *(uint16_u *)v154) {
                    v155 = v151;
                } else {
                    v156 = (uint64_t)v151 << 2;
                    v157 = (void *)sub_144d9c140(4, v156 + 64);
                    if (v151 != 0) {
                        if (v151 != 16) {
                            if (v151 != 32) {
                                memcpy(v157, v153, v156);
                                goto L_b102;
                            }
                            v158 = *(v256_u *)(((char *)(v153)) + 64);
                            v159 = *(v256_u *)v153;
                            v160 = *(v256_u *)(((char *)(v153)) + 32);
                            *(v256_u *)(((char *)(v157)) + 96) = *(v256_u *)(((char *)(v153)) + 96);
                            *(v256_u *)(((char *)(v157)) + 64) = v158;
                            v161 = trunc128_256(v160);
                            v162 = extract128_256(v160, 128);
                            v163 = trunc128_256(v159);
                            v164 = extract128_256(v159, 128);
                        } else {
                            v165 = *(v256_u *)v153;
                            v166 = *(v256_u *)(((char *)(v153)) + 32);
                            v161 = trunc128_256(v166);
                            v162 = extract128_256(v166, 128);
                            v163 = trunc128_256(v165);
                            v164 = extract128_256(v165, 128);
                        }
                        *(v256_u *)(((char *)(v157)) + 32) = concat256_128(v162, v161);
                        *(v256_u *)v157 = concat256_128(v164, v163);
                        sub_144d9c130(((uint64_t)(v153)));
                        goto L_b111;
                    }
                L_b102:
                    if (v153 != NULL) {
                        sub_144d9c130(((uint64_t)(v153)));
                    }
                L_b111:
                    *(uint16_u *)v154 = v151 + 16;
                    *(ptr_u *)v152 = v157;
                    v155 = *(uint16_u *)v150;
                    v153 = v157;
                }
                *(uint16_u *)v150 = v155 + 1;
                *(float_u *)(((char *)(v153)) + ((uint64_t)(uint16_t)v155 << 2)) = v149;
                v167 = ((char *)(v11)) + 24;
                v168 = *(uint16_u *)v167;
                v169 = ((char *)(v11)) + 16;
                v170 = *(ptr_u *)v169;
                v171 = ((char *)(v11)) + 26;
                if (v168 != *(uint16_u *)v171) {
                    v172 = v168;
                    v173 = v170;
                } else {
                    v173 = (void *)sub_144d9c140(4, ((uint64_t)v168 << 2) + 64);
                    if (v168 != 0) {
                        memcpy(v173, v170, (uint32_t)v168 << 2);
                    }
                    if (v170 != NULL) {
                        sub_144d9c130(((uint64_t)(v170)));
                    }
                    *(uint16_u *)v171 = v168 + 16;
                    *(ptr_u *)v169 = v173;
                    v172 = *(uint16_u *)v167;
                }
                v174 = (uint32_t)v148;
                *(uint16_u *)v167 = v172 + 1;
                *(uint32_u *)(((char *)(v173)) + ((uint64_t)(uint16_t)v172 << 2)) = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v143, v_shuffle32x4(v174, v174, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80400) | 0xff000000;
                v175 = ((char *)(v11)) + 8;
                v176 = *(uint16_u *)v175;
                if (v176 != *(uint16_u *)(((char *)(v11)) + 10)) {
                    v177 = v176;
                } else {
                    sub_1418a3a00(((struct s_140145b90_0 *)(v11)), (uint64_t)v176 + 16, v176);
                    v177 = *(uint16_u *)v175;
                }
                *(uint16_u *)v175 = v177 + 1;
                v178 = v4 << 4;
                v179 = *(uint64_u *)&g_148982198 + v178;
                v180 = (void *)(v179 + 4);
                v181 = *(uint32_u *)v180;
                if (v181 != *(uint32_u *)v179) {
                    v182 = v181;
                    v183 = *(ptr_u *)(v179 + 8);
                } else {
                    v184 = (v181 < 2 ? 1 : v181 >> 1) + v181;
                    v183 = (void *)sub_144d9c140(16, (uint64_t)v184 << 4);
                    v185 = *(uint32_u *)v180;
                    if (v185 != 0) {
                        memcpy(v183, ((void *)(*(uint64_u *)(v179 + 8))), (uint64_t)v185 << 4);
                    }
                    v186 = (void *)(v179 + 8);
                    v187 = *(uint64_u *)v186;
                    if (v187 != 0) {
                        sub_144d9c130(v187);
                    }
                    *(ptr_u *)v186 = v183;
                    *(uint32_u *)v179 = v184;
                    v182 = *(uint32_u *)v180;
                }
                *(uint32_u *)v180 = v182 + 1;
                *(uint128_t *)(((char *)(v183)) + ((uint64_t)(uint32_t)v182 << 4)) = *(uint128_t *)(((char *)(v34)) - 100);
                v188 = *(uint64_u *)&g_1489821a8 + v178;
                v189 = (void *)(v188 + 4);
                v190 = *(uint32_u *)v189;
                if (v190 != *(uint32_u *)v188) {
                    v191 = v190;
                    v192 = *(ptr_u *)(v188 + 8);
                } else {
                    v193 = (v190 < 2 ? 1 : v190 >> 1) + v190;
                    v192 = (void *)sub_144d9c140(16, (uint64_t)v193 << 4);
                    v194 = *(uint32_u *)v189;
                    if (v194 != 0) {
                        memcpy(v192, ((void *)(*(uint64_u *)(v188 + 8))), (uint64_t)v194 << 4);
                    }
                    v195 = (void *)(v188 + 8);
                    v196 = *(uint64_u *)v195;
                    if (v196 != 0) {
                        sub_144d9c130(v196);
                    }
                    *(ptr_u *)v195 = v192;
                    *(uint32_u *)v188 = v193;
                    v191 = *(uint32_u *)v189;
                }
                *(uint32_u *)v189 = v191 + 1;
                *(uint128_t *)(((char *)(v192)) + ((uint64_t)(uint32_t)v191 << 4)) = *(uint128_t *)(((char *)(v34)) - 84);
                v197 = *(uint64_u *)&g_1489821b8 + v178;
                v198 = (void *)(v197 + 4);
                v199 = *(uint32_u *)v198;
                if (v199 != *(uint32_u *)v197) {
                    v200 = v199;
                    v201 = *(ptr_u *)(v197 + 8);
                } else {
                    v202 = (v199 < 2 ? 1 : v199 >> 1) + v199;
                    v201 = (void *)sub_144d9c140(16, (uint64_t)v202 << 4);
                    v203 = *(uint32_u *)v198;
                    if (v203 != 0) {
                        memcpy(v201, ((void *)(*(uint64_u *)(v197 + 8))), (uint64_t)v203 << 4);
                    }
                    v204 = (void *)(v197 + 8);
                    v205 = *(uint64_u *)v204;
                    if (v205 != 0) {
                        sub_144d9c130(v205);
                    }
                    *(ptr_u *)v204 = v201;
                    *(uint32_u *)v197 = v202;
                    v200 = *(uint32_u *)v198;
                }
                v14 = v14 + 112;
                *(uint32_u *)v198 = v200 + 1;
                *(uint128_t *)(((char *)(v201)) + ((uint64_t)(uint32_t)v200 << 4)) = *(uint128_t *)(((char *)(v34)) - 68);
            } while ((uint64_t)v7 * 112 != v14);
        }
        *(ptr_u *)(*(uint64_u *)&g_148982178 + v5) = this;
        *(uint8_t *)(*(uint64_u *)&g_148982188 + v4) = 3;
        v1 = (uint32_t)v2;
    }
    return v1;
}

void sub_1435d1000(void *a1, void *a2, uint64_t a3, struct s_1435d1000_3 *a4)
{
    uint64_t v1, v4, v6, v19, v28, v38, v44, v45, v49, v50, v56, v57, v60, v70, v79, v109;
    void *v2, *v9, *v11, *v12, *v23, *v25, *v26, *v30, *v31, *v34, *v41, *v46, *v51, *v61, *v64, *v67,
        *v73, *v83, *v84, *v85, *v86, *v91, *v95, *v99, *v104, *v105, *v106, *v110, *v111;
    int64_t v3, v5, v8, v10, v14, v16, v18, v20, v21, v22, v24, v32;
    uint16_t v7, v15, v17, v29, v33, v35, v39, v42, v43, v47, v52, v54, v55, v58, v62, v65, v66, v68,
        v71, v74, v75, v76, v80, v82, v87, v90, v92, v96, v97, v98, v100, v101, v102, v103, v107;
    float v13, v27, v36, v37, v40, v48, v53, v59, v63, v69, v72, v77, v78, v81, v88, v89, v93, v94, v108;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        do {
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 1) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint16_u *)(((char *)(a1)) + (v3 << 1) - 2);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = (void *)a4->f0x8_64;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 2);
                            if (*(float_u *)(((char *)(v9)) + ((uint64_t)*(uint16_u *)(((char *)(v11)) + 2) << 2)) > *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint16_u *)(((char *)(v11)) + 4) << 2))) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v10 << 1)) = *(uint16_u *)(((char *)(a1)) + (v8 << 1));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v8 == v5) {
                        *(uint16_u *)(((char *)(a1)) + (v4 & 0xfffffffffffffffe)) = *(uint16_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffe) - 2);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v12 = (void *)a4->f0x8_64;
                        v13 = *(float_u *)(((char *)(v12)) + ((uint64_t)v7 << 2));
                        for (;;) {
                            v14 = v8 - 1;
                            v15 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)v14 & 0xfffffffffffffffe));
                            if (!(v13 > *(float_u *)(((char *)(v12)) + ((uint64_t)v15 << 2)))) break;
                            v16 = v14 >> 1;
                            *(uint16_u *)(((char *)(a1)) + (v8 << 1)) = v15;
                            if (v16 < v3) {
                                v8 = v16;
                                break;
                            }
                            v8 = v16;
                        }
                    }
                    *(uint16_u *)(((char *)(a1)) + (v8 << 1)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 2;
                    v17 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v18 = (uint64_t)a2 - (uint64_t)a1;
                    v19 = v18 >> 1;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = (void *)a4->f0x8_64;
                        v24 = 0;
                        do {
                            v25 = ((char *)(a1)) + (v24 << 2);
                            if (*(float_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(((char *)(v25)) + 2) << 2)) > *(float_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(((char *)(v25)) + 4) << 2))) {
                                v22 = (v24 << 1) + 1;
                            } else {
                                v22 = (v24 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v24 << 1)) = *(uint16_u *)(((char *)(a1)) + (v22 << 1));
                            v24 = v22;
                        } while (v24 < v21);
                    }
                    if (((uint8_t)v18 & 2) == 0 && v22 == v21) {
                        *(uint16_u *)(((char *)(a1)) + (v21 << 1)) = *(uint16_u *)(((char *)(a1)) + (v19 << 1) - 2);
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b109;
                    v26 = (void *)a4->f0x8_64;
                    v27 = *(float_u *)(((char *)(v26)) + ((uint64_t)v17 << 2));
                    for (;;) {
                        v28 = v22 - 1;
                        v29 = *(uint16_u *)(((char *)(a1)) + (v28 & 0xfffffffffffffffe));
                        if (!(v27 > *(float_u *)(((char *)(v26)) + ((uint64_t)v29 << 2)))) break;
                        *(uint16_u *)(((char *)(a1)) + (v22 << 1)) = v29;
                        if (v28 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v28 >> 1;
                    }
                continue_b109:
                    *(uint16_u *)(((char *)(a1)) + (v22 << 1)) = v17;
                    if (v18 <= 2) {
                        return;
                    }
                }
            }
            v30 = ((char *)(a2)) - 2;
            v31 = ((char *)(a1)) + (v3 << 1);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 1;
            if (v32 < 41) {
                v33 = *(uint16_u *)a1;
                v34 = (void *)a4->f0x8_64;
                v35 = *(uint16_u *)v31;
                v36 = *(float_u *)(((char *)(v34)) + ((uint64_t)v35 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v33 << 2)) > v36)) {
                    v37 = v36;
                    v38 = v35;
                } else {
                    *(uint16_u *)v31 = v33;
                    *(uint16_u *)a1 = v35;
                    v38 = *(uint16_u *)v31;
                    v37 = *(float_u *)(((char *)(v34)) + (v38 << 2));
                }
                v39 = *(uint16_u *)v30;
                v40 = *(float_u *)(((char *)(v34)) + ((uint64_t)v39 << 2));
                if (!(v37 > v40)) {
                    v41 = v31;
                } else {
                    *(uint16_u *)v30 = v38;
                    *(uint16_u *)v31 = v39;
                    v42 = *(uint16_u *)a1;
                    if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v42 << 2)) > v40)) {
                        v41 = v31;
                    } else {
                        *(uint16_u *)v31 = v42;
                        *(uint16_u *)a1 = v39;
                        v41 = v31;
                    }
                }
            } else {
                v43 = *(uint16_u *)a1;
                v34 = (void *)a4->f0x8_64;
                v44 = (uint64_t)(v32 + 1) >> 3;
                v45 = v44 << 1;
                v46 = ((char *)(a1)) + v45;
                v47 = *(uint16_u *)v46;
                v48 = *(float_u *)(((char *)(v34)) + ((uint64_t)v47 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v43 << 2)) > v48)) {
                    v49 = v47;
                } else {
                    *(uint16_u *)v46 = v43;
                    *(uint16_u *)a1 = v47;
                    v49 = *(uint16_u *)v46;
                    v48 = *(float_u *)(((char *)(v34)) + (v49 << 2));
                }
                v50 = v44 << 2;
                v51 = ((char *)(a1)) + v50;
                v52 = *(uint16_u *)v51;
                v53 = *(float_u *)(((char *)(v34)) + ((uint64_t)v52 << 2));
                if (v48 > v53) {
                    *(uint16_u *)v51 = v49;
                    *(uint16_u *)v46 = v52;
                    v54 = *(uint16_u *)a1;
                    if (*(float_u *)(((char *)(v34)) + ((uint64_t)v54 << 2)) > v53) {
                        *(uint16_u *)v46 = v54;
                        *(uint16_u *)a1 = v52;
                    }
                }
                v55 = *(uint16_u *)v31;
                v56 = -v45;
                v57 = -v44;
                v58 = *(uint16_u *)(((char *)(v31)) - v45);
                v59 = *(float_u *)(((char *)(v34)) + ((uint64_t)v55 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v58 << 2)) > v59)) {
                    v60 = v55;
                } else {
                    *(uint16_u *)v31 = v58;
                    *(uint16_u *)(((char *)(v31)) + (v57 << 1)) = v55;
                    v60 = *(uint16_u *)v31;
                    v59 = *(float_u *)(((char *)(v34)) + (v60 << 2));
                }
                v61 = ((char *)(v31)) + v45;
                v62 = *(uint16_u *)v61;
                v63 = *(float_u *)(((char *)(v34)) + ((uint64_t)v62 << 2));
                if (v59 > v63) {
                    *(uint16_u *)v61 = v60;
                    *(uint16_u *)v31 = v62;
                    v64 = ((char *)(v31)) + (v57 << 1);
                    v65 = *(uint16_u *)v64;
                    if (*(float_u *)(((char *)(v34)) + ((uint64_t)v65 << 2)) > v63) {
                        *(uint16_u *)v31 = v65;
                        *(uint16_u *)v64 = v62;
                    }
                }
                v66 = *(uint16_u *)(((char *)(v30)) - v50);
                v67 = ((char *)(v30)) + (v57 << 1);
                v68 = *(uint16_u *)v67;
                v69 = *(float_u *)(((char *)(v34)) + ((uint64_t)v68 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v66 << 2)) > v69)) {
                    v70 = v68;
                } else {
                    *(uint16_u *)v67 = v66;
                    *(uint16_u *)(((char *)(v30)) + (v56 << 1)) = v68;
                    v70 = *(uint16_u *)v67;
                    v69 = *(float_u *)(((char *)(v34)) + (v70 << 2));
                }
                v71 = *(uint16_u *)v30;
                v72 = *(float_u *)(((char *)(v34)) + ((uint64_t)v71 << 2));
                if (v69 > v72) {
                    *(uint16_u *)v30 = v70;
                    *(uint16_u *)v67 = v71;
                    v73 = ((char *)(v30)) + (v56 << 1);
                    v74 = *(uint16_u *)v73;
                    if (*(float_u *)(((char *)(v34)) + ((uint64_t)v74 << 2)) > v72) {
                        *(uint16_u *)v67 = v74;
                        *(uint16_u *)v73 = v71;
                    }
                }
                v75 = *(uint16_u *)v46;
                v76 = *(uint16_u *)v31;
                v77 = *(float_u *)(((char *)(v34)) + ((uint64_t)v76 << 2));
                if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v75 << 2)) > v77)) {
                    v78 = v77;
                    v79 = v76;
                } else {
                    *(uint16_u *)v31 = v75;
                    *(uint16_u *)v46 = v76;
                    v79 = *(uint16_u *)v31;
                    v78 = *(float_u *)(((char *)(v34)) + (v79 << 2));
                }
                v80 = *(uint16_u *)v67;
                v81 = *(float_u *)(((char *)(v34)) + ((uint64_t)v80 << 2));
                if (!(v78 > v81)) {
                    v41 = v31;
                } else {
                    *(uint16_u *)v67 = v79;
                    *(uint16_u *)v31 = v80;
                    v82 = *(uint16_u *)v46;
                    if (!(*(float_u *)(((char *)(v34)) + ((uint64_t)v82 << 2)) > v81)) {
                        v41 = v31;
                    } else {
                        *(uint16_u *)v31 = v82;
                        *(uint16_u *)v46 = v80;
                        v41 = v31;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                v83 = ((char *)(v41)) - 2;
                if (f32_lessgreater(*(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v83 << 2)), *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2)))) break;
                v41 = v83;
            }
            v84 = ((char *)(v31)) + 2;
            while ((uint64_t)v84 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v84 << 2)), *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2)))) break;
                v84 = ((char *)(v84)) + 2;
            }
            v85 = v84;
            v86 = v41;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v87 = *(uint16_u *)v84;
                    v88 = *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2));
                    v89 = *(float_u *)(((char *)(v34)) + ((uint64_t)v87 << 2));
                    if (!(v89 > v88)) {
                        if (v88 > v89) goto L_b42;
                        if (v84 != v85) {
                            v90 = *(uint16_u *)v85;
                            *(uint16_u *)v85 = v87;
                            *(uint16_u *)v84 = v90;
                        }
                        v85 = ((char *)(v85)) + 2;
                    }
                    v84 = ((char *)(v84)) + 2;
                    continue;
                }
            L_b42:
                if ((uint64_t)v86 <= (uint64_t)a1) {
                    v91 = v86;
                } else {
                    do {
                        v91 = ((char *)(v86)) - 2;
                        v92 = *(uint16_u *)v91;
                        v93 = *(float_u *)(((char *)(v34)) + ((uint64_t)*(uint16_u *)v41 << 2));
                        v94 = *(float_u *)(((char *)(v34)) + ((uint64_t)v92 << 2));
                        if (!(v93 > v94)) {
                            if (v94 > v93) {
                                v91 = v86;
                                goto L_b52;
                            }
                            v95 = ((char *)(v41)) - 2;
                            if (v86 == v41) {
                                v41 = v95;
                            } else {
                                v96 = *(uint16_u *)v95;
                                *(uint16_u *)v95 = v92;
                                *(uint16_u *)v91 = v96;
                                v41 = v95;
                            }
                        }
                        v86 = v91;
                    } while ((uint64_t)v86 > (uint64_t)a1);
                }
            L_b52:
                if (v84 == a2 && v91 == a1) break;
                if (v91 == a1) {
                    v97 = *(uint16_u *)v41;
                    if (v85 == v84) {
                        v98 = v97;
                    } else {
                        *(uint16_u *)v41 = *(uint16_u *)v85;
                        *(uint16_u *)v85 = v97;
                        v98 = *(uint16_u *)v41;
                    }
                    *(uint16_u *)v41 = *(uint16_u *)v84;
                    *(uint16_u *)v84 = v98;
                    v84 = ((char *)(v84)) + 2;
                    v41 = ((char *)(v41)) + 2;
                    v85 = ((char *)(v85)) + 2;
                    v86 = v91;
                } else {
                    v86 = ((char *)(v91)) - 2;
                    if (v84 == a2) {
                        v99 = ((char *)(v41)) - 2;
                        v100 = *(uint16_u *)v99;
                        if (v91 == v41) {
                            v101 = v100;
                        } else {
                            v102 = *(uint16_u *)v86;
                            *(uint16_u *)v86 = v100;
                            *(uint16_u *)v99 = v102;
                            v101 = v102;
                        }
                        v85 = ((char *)(v85)) - 2;
                        *(uint16_u *)v99 = *(uint16_u *)v85;
                        *(uint16_u *)v85 = v101;
                        v41 = v99;
                    } else {
                        v103 = *(uint16_u *)v84;
                        *(uint16_u *)v84 = *(uint16_u *)v86;
                        *(uint16_u *)v86 = v103;
                        v84 = ((char *)(v84)) + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v85)) {
                sub_1435d1000(v85, a2, a3, a4);
                v2 = v41;
                a2 = v41;
                v85 = a1;
            } else {
                sub_1435d1000(a1, v41, a3, a4);
                v2 = a2;
                a1 = v85;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v85;
    }
    if (a1 == a2) {
        return;
    }
    v104 = ((char *)(a1)) + 2;
    if (v104 == a2) {
        return;
    }
    v105 = a1;
    do {
        v106 = (void *)a4->f0x8_64;
        v107 = *(uint16_u *)(((char *)(v105)) + 2);
        v108 = *(float_u *)(((char *)(v106)) + ((uint64_t)v107 << 2));
        if (!(*(float_u *)(((char *)(v106)) + ((uint64_t)*(uint16_u *)a1 << 2)) > v108)) {
            v109 = *(uint16_u *)(((char *)(v104)) - 2);
            v110 = v104;
            while (*(float_u *)(((char *)(v106)) + (v109 << 2)) > v108) {
                *(uint16_u *)v110 = v109;
                v109 = *(uint16_u *)(((char *)(v110)) - 4);
                v110 = ((char *)(v110)) - 2;
            }
        } else {
            sub_14503ae80(a1, v104, ((char *)(v105)) + 4);
            v110 = a1;
        }
        v111 = ((char *)(v104)) + 2;
        *(uint16_u *)v110 = v107;
        v105 = v104;
        v104 = v111;
    } while (v104 != a2);
    return;
}

void sub_1435d16c0(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_148abaa94;
    v2 = *(uint64_u *)&g_148d33800;
    v3 = *(uint64_u *)&g_148d33808;
    local_28 = *(uint128_u *)&g_148d33810;
    sub_144e4f7f0(&g_148abaa98, v1, v2, v3, __unset(stack_28), __unset(stack_30), ((uint64_t)(&g_148d33830)), ((uint64_t)(&g_148d33870)), 0);
    return;
}
