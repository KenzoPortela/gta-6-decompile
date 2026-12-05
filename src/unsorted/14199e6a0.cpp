#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199e6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1406817a0.h"
#include "unsorted/1407a6400.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c23180.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1411c99f0.h"
#include "unsorted/1412f6600.h"
#include "unsorted/14139edb0.h"
#include "unsorted/14139f5f0.h"
#include "unsorted/1414a6cf0.h"
#include "unsorted/14151d600.h"
#include "unsorted/141550310.h"
#include "unsorted/14159c980.h"
#include "unsorted/1417f8820.h"
#include "unsorted/141885c60.h"
#include "unsorted/14199ec90.h"
#include "unsorted/143102ac0.h"
#include "unsorted/1439861d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f99170.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1451ae730.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/14541a710.h"
#include "unsorted/145436af0.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1457f3a70.h"
#include "unsorted/14589cc50.h"
#include "unsorted/14589cde0.h"

void class_14652e0f0::vf31()
{
    struct s_14199e6a0_32 *v1;
    uint32_t v2, v4, v9, v11, v12;
    struct s_14199e6a0_33 *v3;
    struct s_14199e6a0_34 *v5;
    uint64_t v6;
    struct s_14534beb0_0 *v7;
    struct s_1414a6cf0_3 *v8;
    struct s_14199e6a0_35 *v10;
    uint8_t v13;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_14199e6a0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14199e6a0_33 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x14_16 = v3->f0x14_16 & 0xfff7;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_14199e6a0_34 *)sub_144f01400(v4);
    if (v5 != NULL) {
        sub_14199e8e0(((struct s_14199e8e0_0 *)(v5)), 1);
        v5->f0x304_32 = 0xbf800000;
        sub_14199e8b0(((struct s_1411ca580_0 *)(((char *)((void *)v5)) + 16)), ((struct s_14007c4d0_32 *)(sub_14199e890(this->f0x880_32))));
        v4 = v1->f0x9c_32;
    }
    v6 = sub_144f3aef0(v4);
    if (v6 != 0) {
        v7 = (struct s_14534beb0_0 *)this->f0x3e0_64;
        if (v7 != NULL) {
            v8 = (struct s_1414a6cf0_3 *)sub_14534beb0(v7);
        } else {
            v8 = NULL;
        }
        sub_1414a6cf0(((void *)(v6 + 1232)), 93, *(uint32_u *)&g_14abbef40, v8, 0xffffffff);
        v4 = v1->f0x9c_32;
    }
    sub_14541a710(v4, ((char *)((void *)this)) + 2312, 0);
    v9 = v1->f0x9c_32;
    v10 = (struct s_14199e6a0_35 *)sub_144f99170(v9);
    if (v10 != NULL && v10->f0x1864_32 == 145) {
        sub_14151e840(v9);
    }
    sub_14199eb50(this, v1);
    sub_14199e960(this, v1->f0x9c_32);
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 2288)));
    sub_1412f71d0(v1, 0x2fc0b33);
    sub_14139f5f0(this, v1, 5000, 0, 0);
    sub_14139f3c0(this);
    sub_14199e860(v1);
    sub_14199ea40(v1);
    v11 = (uint32_t)(uint8_t)sub_14199e870(this->f0x9c8_32) | 4;
    sub_14199ec90(this, v11);
    v12 = this->f0x9e0_32;
    if (v12 != 0) {
        sub_14199eac0(v12);
        v13 = this->f0x9e4_8;
        if (v13 != 255) {
            sub_14199e930(v13);
            this->f0x9e4_8 = 255;
        }
    }
    sub_144ecf9b0(); return;
}

uint64_t sub_14199e860(void *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)&g_149298908;
    v2 = (uint64_t)a1 == v1;
    *(uint64_u *)&g_149298908 = v2 ? 0 : v1;
    return v2 ? (uint64_t)a1 : v1;
}

uint64_t sub_14199e870(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x39cee >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 19)) & 1);
}

void *sub_14199e890(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_141550310(a1)));
    if (v1 == 0) {
        v1 = sub_14199ec40();
    }
    return (void *)(v1 + 36);
}

void sub_14199e8b0(struct s_14199e8b0_0 *a1, struct s_14199e8b0_1 *a2)
{
    a1->f0x5ac_32 = a1->f0x5ac_32 & ~a2->f0x0_32;
    a1->f0x5b0_32 = a1->f0x5b0_32 & ~a2->f0x4_32;
    a1->f0x5b4_32 = a1->f0x5b4_32 & ~a2->f0x8_32;
    a1->f0x5b8_32 = a1->f0x5b8_32 & ~a2->f0xc_32;
    return;
}

void sub_14199e8e0(struct s_14199e8e0_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t local_c[4];

    a1->f0x3280_8 = a1->f0x3280_8 & ~a2;
    if (a1->f0x3280_8 == 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
            sub_1439861d0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_c, ((struct s_1400016d0_33 *)(v1)));
        }
    }
    return;
}

void sub_14199e930(uint8_t a1)
{
    uint64_t v1;

    if (a1 <= 2) {
        v1 = (uint32_t)a1 << 2;
        *(uint32_u *)(g_149e44d18 + v1) = 0;
        *(uint32_u *)(g_146d77fb8 + v1) = 0x1ffff;
    }
    return;
}

void sub_14199e960(struct class_14652e0f0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144edb7b0(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_145451dc0(((void *)(v1)));
    sub_14199e9c0(v2, a1->f0x9a0_32, 1000);
    sub_14199e9f0(v2, a1->f0x9a4_32, 1000); return;
}

void sub_14199e9c0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 != 0) {
        v1 = ((char *)(a1)) + ((a2 & 7) << 4);
        if (*(uint32_u *)(((char *)(v1)) + 8) == a2) {
            v2 = a3 + *(uint32_u *)&g_14abbef40;
            v3 = ((char *)(v1)) + 12;
            if (*(uint32_u *)v3 != v2) {
                *(uint32_u *)v3 = v2;
            }
        }
    }
    return;
}

void sub_14199e9f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    if (a2 != 0) {
        v1 = a2 & 7;
        v2 = ((char *)(a1)) + (v1 * 9 + v1 * 18 + v1);
        if (*(uint32_u *)(((char *)(v2)) + 136) == a2) {
            v3 = -(int32_t)(a3 == 0) | (*(uint32_u *)&g_14abbef40 + a3);
            v4 = ((char *)(v2)) + 144;
            if (*(uint32_u *)v4 != v3) {
                *(uint32_u *)v4 = v3;
            }
        }
    }
    return;
}

void sub_14199ea40(struct s_14199ea40_0 *a1)
{
    uint32_t v1, v4;
    struct s_14199ea40_32 *v2;
    struct s_14199ea40_33 *v3;
    struct s_14589cde0_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14199ea40_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        v3 = (struct s_14199ea40_33 *)sub_144dd7540(v1);
        if (v3 == NULL) {
            return;
        }
        v2 = (struct s_14199ea40_32 *)v3->f0x8a8_64;
        if (v2 == NULL) {
            return;
        }
    }
    sub_1457f3a70(v2->f0x9c_32);
    v4 = v2->f0x9c_32;
    if (sub_144eb3750(v4) != (uint64_t)a1) {
        return;
    }
    v5 = (struct s_14589cde0_0 *)sub_144eb34d0(v4);
    if (v5 == NULL) {
        return;
    }
    sub_14589cde0(v5, 0); return;
}

void sub_14199eac0(uint32_t a1)
{
    uint16_t v1;
    struct s_14199eac0_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478afb28)));
    if (a1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28))); return;
    }
    v1 = *(uint16_u *)&g_149e44da0;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28))); return;
    }
    v2 = ((struct s_1406817a0_32 *)(*(ptr_u *)&g_149e44d98));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 304;
        if (*(uint32_u *)(((char *)((void *)v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((struct s_1406817a0_32 *)(((char *)((void *)v4)) + 304 + v6));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 304 && v4->f0x0_32 == a1) {
        v4->f0x68_32 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28))); return;
}

void sub_14199eb50(struct class_14652e0f0 *a1, struct s_14199eb50_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_14199eb50_32 *v2;
    uint64_t v3;
    struct s_14199eb50_34 *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14199eb50_32 *)sub_140c5ad30(v1, a1->f0x800_32);
    if (v2 == NULL) {
        sub_141885c60(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2032))); return;
    }
    v3 = sub_14199ebf0(a1);
    v4 = a2->f0x9c_32;
    if ((uint8_t)v3 != 0) {
        sub_141885c60(v4, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2032))); return;
    }
    if ((*(uint8_t *)(sub_144e59150(v4) + 16) & 4) == 0) {
        v5 = (struct s_14199eb50_34 *)sub_144ef6310(v4);
        if (v5 != NULL) {
            if (sub_144fce000(v5->f0x14_32) != 0) {
                sub_141885c60(v4, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2032))); return;
            }
        }
        v6 = *(uint32_u *)&g_14abbef40;
        v2->f0x68_32 = v6;
        v2->f0x6c_32 = v6;
        v2->f0x64_32 = 2500;
        return;
    }
    sub_141885c60(v4, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2032))); return;
}

int32_t sub_14199ebf0(struct class_14652e0f0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = a1->f0x838_32;
    if ((v1 >> 16) & 1) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (!((v1 >> 29) & 1)) {
            if ((uint8_t)sub_14159c980(((struct s_14139f5f0_0 *)(a1))) == 0) {
                if ((uint8_t)sub_1417f8820(((struct s_14139f5f0_0 *)(a1))) == 0) {
                    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_1451ae730(((struct s_1400016d0_33 *)(a1->f0x10_64)), __noarg, __noarg, __noarg) == 0);
                }
            }
        }
    }
    return v2;
}

uint64_t sub_14199ec40(void)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    struct s_14199ec40_32 *v3;
    void *v5;

    v1 = *(uint32_u *)&g_149297768;
    v2 = *(uint16_u *)&g_149297780;
    v3 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149297778));
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 4);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= v1 ? v4 : ~v4 + v2;
        v3 = (struct s_14199ec40_32 *)(v6 < v1 ? (uint64_t)v5 + 16 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    return v3->f0x8_64;
}
