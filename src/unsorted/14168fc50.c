#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14168fc50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140194570.h"
#include "unsorted/1403503d0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/14082f130.h"
#include "unsorted/140886070.h"
#include "unsorted/140890530.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140b715d0.h"
#include "unsorted/140c79e00.h"
#include "unsorted/141196cc0.h"
#include "unsorted/14143aaf0.h"
#include "unsorted/141690180.h"
#include "unsorted/141d574e0.h"
#include "unsorted/1425562c0.h"
#include "unsorted/142556360.h"
#include "unsorted/142556470.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e52850.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452be290.h"
#include "unsorted/145449c70.h"
#include "unsorted/1455b9fd0.h"
#include "unsorted/1455db8cc.h"

void sub_14168fc50(struct s_14168fc50_0 *a1)
{
    uint64_t v1, v4, v7, v18, v21;
    struct s_14168fc50_32 *v2;
    bool v3;
    struct s_14168fc50_33 *v5, *v6;
    struct s_14168fc50_34 *v8, *v9;
    uint32_t v10, v11, v13, v15, v20, v23, v24;
    struct s_14168fc50_35 *v12;
    struct s_14168fc50_38 *v14;
    int32_t v16, v19;
    void *v17;
    struct s_14168fc50_39 *v22;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_145449c70(*(uint32_u *)v1) != 0) {
        return;
    }
    v2 = (struct s_14168fc50_32 *)sub_1450e1520(*(uint32_u *)v1);
    v3 = v2 == NULL;
    if (!v3) {
        if (a1->f0x16a8_64 == 0) {
            v4 = a1->f0x16a8_64;
            a1->f0x16a8_64 = v4 == 0 ? (uint64_t)&v2->f0x188_64 : v4;
            if (-v4 == 0) {
                v5 = (struct s_14168fc50_33 *)v2->f0x190_64;
                v6 = (void *)a1 + 5768;
                if (v5 != NULL) {
                    v5->f0x10_64 = (uint64_t)v6;
                    a1->f0x16a0_64 = v2->f0x190_64;
                    v2->f0x190_64 = (uint64_t)v6;
                    if (v2->f0x188_64 != 0) goto L_14168fcd1;
                } else {
                    v2->f0x190_64 = (uint64_t)v6;
                }
                v2->f0x188_64 = (uint64_t)v6;
            L_14168fcd1:
                v2->f0x198_64 = v2->f0x198_64 + 1;
            }
        }
        if (a1->f0x16d0_64 == 0) {
            v7 = a1->f0x16d0_64;
            a1->f0x16d0_64 = v7 == 0 ? (uint64_t)&v2->f0x38_64 : v7;
            if (-v7 == 0) {
                v8 = (struct s_14168fc50_34 *)v2->f0x40_64;
                v9 = (void *)a1 + 5808;
                if (v8 != NULL) {
                    v8->f0x10_64 = (uint64_t)v9;
                    a1->f0x16c8_64 = v2->f0x40_64;
                    v2->f0x40_64 = (uint64_t)v9;
                    if (v2->f0x38_64 != 0) goto L_14168fd0e;
                } else {
                    v2->f0x40_64 = (uint64_t)v9;
                }
                v2->f0x38_64 = (uint64_t)v9;
            L_14168fd0e:
                v2->f0x48_64 = v2->f0x48_64 + 1;
            }
        }
    }
    v10 = *(uint32_u *)v1;
    if ((uint8_t)sub_144e52850(v10) != 0) {
        sub_141d574e0((void *)a1 + 16, sub_1404dd470(v10));
        v11 = *(uint32_u *)v1;
    } else {
        v11 = v10;
    }
    v12 = (struct s_14168fc50_35 *)sub_140c7a060(v11);
    if (v12 != NULL) {
        sub_14168fee0(a1, v12->f0x1b8_32);
    }
    if (!v3) {
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 944), v2);
    }
    v13 = *(uint32_u *)v1;
    v14 = (struct s_14168fc50_38 *)sub_144da10f0(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        v16 = v14->f0x1a4_32;
        if (v16 < 1) {
            v15 = v13;
        } else {
            v17 = (void *)v14 + 424;
            v18 = (uint32_t)v16;
            for (;;) {
                v19 = *(uint32_u *)(v17 + 4);
                if (((uint32_t)v19 & 0x7fffffff) != 0x6f175677) goto continue_14168fd9d;
                if (v19 < 0) {
                    v15 = v13;
                    break;
                }
                v20 = *(uint32_u *)(v17 + 8);
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) {
                    v15 = v13;
                    break;
                }
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                if (v22 == NULL) {
                    v15 = v13;
                    break;
                }
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24) || v22->f0x0_64 == 0) {
                    v15 = v13;
                    break;
                }
                sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1752), a1);
                v15 = *(uint32_u *)v1;
                break;
            continue_14168fd9d:
                if (v18 == 1) {
                    v15 = v13;
                    break;
                }
                v17 = v17 + 16;
                v18 = v18 - 1;
            }
        }
    }
    sub_141690180(a1, v15);
    sub_14168ff10((void *)a1 + 1928);
    sub_14168ffa0(a1); return;
}

void sub_14168fee0(struct s_14168fee0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14168ff50(a2);
    if (v1 != 0) {
        a1->f0x15a0_64 = v1;
    }
    a1->f0x180c_8 = 1;
    return;
}

void sub_14168ff10(struct s_14168ff10_0 *a1)
{
    if (a1->f0x10d_8 != 0) {
        return;
    }
    sub_141690020(a1);
    a1->f0x10d_8 = a1->f0x10c_8;
    sub_141196cc0(a1); return;
}

void *sub_14168ff50(uint32_t a1)
{
    uint32_t v1;
    struct s_14168ff50_32 *v2;

    v1 = *(uint32_u *)&g_14a9e7c20;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e7c18 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14168ff50_32 *)v2->f0x108_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}

uint64_t sub_14168ffa0(struct s_14168ffa0_0 *a1)
{
    struct s_14168ffa0_32 *v1;
    uint64_t v2;
    bool v3;
    struct s_14168ffa0_33 *v4, *v5;

    v1 = (struct s_14168ffa0_32 *)sub_140890620(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x16f8_64 != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x16f8_64;
    v3 = v2 == 0;
    a1->f0x16f8_64 = v3 ? (uint64_t)&v1->f0x10_64 : v2;
    if (-v2 != 0) {
        return v3 ? 0 : v2;
    }
    v4 = (struct s_14168ffa0_33 *)v1->f0x18_64;
    v5 = (void *)a1 + 5848;
    if (v4 == NULL) {
        v1->f0x18_64 = (uint64_t)v5;
    } else {
        v4->f0x10_64 = (uint64_t)v5;
        a1->f0x16f0_64 = v1->f0x18_64;
        v1->f0x18_64 = (uint64_t)v5;
        if (v1->f0x10_64 != 0) {
            v1->f0x20_64 = v1->f0x20_64 + 1;
            return (uint64_t)v5;
        }
    }
    v1->f0x10_64 = (uint64_t)v5;
    v1->f0x20_64 = v1->f0x20_64 + 1;
    return (uint64_t)v5;
}

void sub_141690020(struct s_141690020_0 *a1)
{
    struct s_1455b9fd0_0 *v1;
    struct s_141690020_35 *v2;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (a1->f0x10c_8 != 0) {
        return;
    }
    v1 = (struct s_1455b9fd0_0 *)sub_1452c44c0(sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8)));
    if (v1 == NULL) {
        return;
    }
    local_21 = 255;
    sub_1409e5a90(v1, 0x1e76157d, sub_1425562c0, a1, &local_21);
    local_22 = 255;
    sub_1409e5a90(v1, 0x2159bc64, sub_1425562c0, a1, &local_22);
    local_23 = 255;
    sub_1409e5a90(v1, 0xc9477bcb, sub_142556360, a1, &local_23);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_25 = 6;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_25 = 6;
    }
    local_24 = 2;
    sub_140b715d0(v1, 0x382b20ba, sub_142556470, a1, &local_25, &local_24);
    a1->f0x10c_8 = 1;
    return;
}
