#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451dd70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140032130.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140188910.h"
#include "unsorted/140188d30.h"
#include "unsorted/141aa94c0.h"
#include "unsorted/141e6a030.h"
#include "unsorted/141f746b0.h"
#include "unsorted/14245c960.h"
#include "unsorted/14451dc10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1458073c0.h"
#include "unsorted/1458a4c80.h"

struct class_146625e30 *class_146625e30::ctor(uint64_t a2)
{
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor();
    this->vt = ((struct class_146625e30_vtbl *)((void *)&g_146625e30));
    this->f0x18_64 = a2;
    this->f0x28_64 = 0;
    sub_14451ddb0(((struct s_14451ddb0_0 *)(((char *)((void *)this)) + 32)), 0);
    return this;
}

void sub_14451ddb0(struct s_14451ddb0_0 *a1, struct s_14451ddb0_1 *a2)
{
    struct s_14451ddb0_1 *v1;
    struct s_14451ddb0_32 *v2;
    uint32_t v3, v4, v10, v12, v13, v27;
    void *v5, *v7, *v14, *v23, *v24;
    uint64_t v6, v15, v16, v19, v20, v22, v26;
    uint16_t v8, v9, v11, v28, v29;
    bool v17, v21;
    struct s_14451ddb0_33 *v18;
    struct s_14451ddb0_34 *v25;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_14451ddb0_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        *(uint8_t *)v14 = *(uint8_t *)v14 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7));
        v15 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v15;
            v16 = v2->f0x20_64;
            v17 = v15 == v16;
            v2->f0x20_64 = v17 ? (v15 & 0xffffffff00000000) + v13 + 0x100000000 : v16;
            if (v15 != v16) {
                v15 = v17 ? v15 : v16;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == -2) break;
        v20 = v18->f0x20_64;
        v21 = v19 == v20;
        v18->f0x20_64 = v21 ? *(uint32_u *)(v18->f0x0_64 + v18->f0x8_32 * (uint32_t)v19) | (v19 & 0xffffffff00000000) : v20;
        if (v19 == v20) {
            v18->f0x10_32 = v18->f0x10_32 + 1;
            v22 = v18->f0x28_64 + ((uint32_t)v19 >> 3);
            *(uint8_t *)v22 = *(uint8_t *)v22 | (uint8_t)((uint32_t)1 << ((uint8_t)v19 & 7));
            v23 = (void *)v18->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v24);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v24)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v25 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v26 = v25->f0x0_64;
            v27 = v25->f0x8_32;
            v28 = ((uint64_t)v24 - v26) / v27;
            v29 = a2->f0x8_16;
            if (v29 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v25->f0x28_64 + ((uint32_t)v29 >> 3)) >> ((uint32_t)v29 & 7)) & 1 ? v26 + v27 * v29 : 0) + 8) = v28;
            }
            a2->f0x8_16 = v28;
            a1->f0x0_16 = v28;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v19 = v21 ? v19 : v20;
    }
    __trap("bp");
}

struct class_146625e30 *class_146625e30::vf0(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_14451e040_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    this->vt = ((struct class_146625e30_vtbl *)((void *)&g_146625e30));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_146625e30::vf3()
{
    struct s_14451e140_33 *v1;
    struct s_14451e140_34 *v2, *v5;
    uint32_t v3, v6;
    struct s_14451ddb0_1 *v4;
    uint8_t local_160[290];

    v1 = (struct s_14451e140_33 *)sub_141aa9b90(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), *(uint32_u *)(this->f0x18_64 + 36));
    if (v1 == NULL) {
        return 2;
    }
    v2 = (struct s_14451e140_34 *)this->f0x28_64;
    if (v2 != NULL) {
        v3 = v2->f0x64_32 - 2;
        if (v3 > 2) {
            return 2;
        }
        return *(uint32_u *)(g_1466286b0 + ((uint64_t)v3 << 2));
    }
    sub_141f746b0(((struct s_1409b2ec0_0 *)(local_160)));
    *(uint64_u *)&local_160[80] = 0x4034000000000000;
    *(uint64_u *)&local_160[88] = 0x4014000000000000;
    *(uint16_u *)&local_160[288] = 1;
    *(uint32_u *)&local_160[284] = *(uint32_u *)(v1->f0x360_64 + 16);
    v4 = (struct s_14451ddb0_1 *)sub_142460ba0(v1, ((struct s_140014c20_0 *)(local_160)));
    sub_14451ddb0(((struct s_14451ddb0_0 *)(((char *)((void *)this)) + 32)), ((struct s_140032130_34 *)(v4 == NULL ? (uint64_t)v4 : (uint64_t)v4 - 16)));
    v5 = (struct s_14451e140_34 *)this->f0x28_64;
    if (v5 == NULL) {
        return 2;
    }
    sub_1401276e0(((struct class_146627d10 *)(((char *)((void *)v5)) + 16)));
    v2 = (struct s_14451e140_34 *)this->f0x28_64;
    if (v2 == NULL) {
        return 2;
    }
    v3 = v2->f0x64_32 - 2;
    if (v3 > 2) {
        v6 = 2;
    } else {
        v6 = *(uint32_u *)(g_1466286b0 + ((uint64_t)v3 << 2));
    }
    return v6;
}
