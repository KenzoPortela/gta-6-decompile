#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b60970.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/141408330.h"
#include "unsorted/1453defa0.h"

void class_1463985b0::vf13(struct s_141b60970_1 *a2)
{
    int32_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v6, v9, v11, v13, v14;
    uint32_t v4, v5, v10, v12, v15;

    if ((uint8_t)sub_1453df180(a2->f0x2918_16, ((void *)(a2->f0x2920_64))) == 0) {
        this->vt->vf16(this, a2, 1); return;
    }
    v1 = a2->f0x23b4_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a2)) + 9152;
        v3 = 0;
        do {
            if (*(uint32_u *)v2 == -1) goto continue_b6;
            v4 = *(uint32_u *)(((char *)(v2)) - 8);
            v5 = *(uint32_u *)(((char *)(v2)) - 4);
            v6 = sub_141b60ba0(((struct s_141b60ba0_0 *)(((char *)((void *)a2)) + 9136)), (uint32_t)v3);
            if (v6 != 0) {
                this->vt->vf17(this, v6, a2, a2->f0x2910_32);
                this->vt->vf18(this, v6, a2, v4, v5);
            }
        continue_b6:
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v1 != v3);
    }
    v7 = a2->f0x253c_32;
    if (v7 < 1) {
        this->vt->vf16(this, a2, 1); return;
    }
    v8 = ((char *)((void *)a2)) + 9536;
    v9 = v7;
    do {
        v10 = *(uint32_u *)(((char *)(v8)) + 20);
        if (v10 == -1) goto continue_b16;
        v11 = sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v10);
        if (v11 == 0) goto continue_b16;
        v12 = *(uint32_u *)(((char *)(v8)) + 32);
        if ((uint8_t)sub_1453df180(a2->f0x2918_16, ((void *)(a2->f0x2920_64))) == 0) {
            v13 = 0;
        } else if (a2->f0x23b4_32 <= v12) {
            v13 = 0;
        } else {
            v14 = (uint64_t)a2 + 9144 + ((uint64_t)v12 << 4);
            v15 = *(uint32_u *)(v14 + 8);
            if (*(uint8_t *)(v14 + 12) == 1) {
                v13 = sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v15);
            } else {
                v13 = sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v15);
            }
        }
        this->vt->vf14(this, a2, v11, v8, ((char *)((void *)a2)) + 0x2910, v13);
    continue_b16:
        v8 = ((char *)(v8)) + 40;
        v9 = v9 - 1;
    } while (v9 != 0);
    this->vt->vf16(this, a2, 1); return;
}

uint64_t sub_141b60b20(struct s_141b60b20_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, ((void *)(a1->f0x8_64))) == 0) {
        return 0;
    }
    return sub_141b60b60(((struct s_1409ab630_0 *)(a1->f0x8_64)), a2);
}

uint64_t sub_141b60b60(struct s_141b60b60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + 136 + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v2 + 52) * 56;
        if (*(uint32_u *)(v3 + 20) == a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    return ((uint64_t)(sub_1405e46f0(*(uint32_u *)(v3 + 16))));
}

uint64_t sub_141b60ba0(struct s_141b60ba0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    if ((uint8_t)sub_1453df180(a1->f0x568_16, ((void *)(a1->f0x570_64))) == 0) {
        return 0;
    }
    if (a1->f0x4_32 > a2) {
        v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
        v2 = *(uint32_u *)(((char *)(v1)) + 16);
        if (*(uint8_t *)(((char *)(v1)) + 20) == 1) {
            return sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 1384)), v2);
        }
        return sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 1384)), v2);
    }
    return 0;
}
