#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190f070.h"
#include "unsorted/140001000.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140835770.h"
#include "unsorted/14190f1b0.h"
#include "unsorted/14190f1c0.h"
#include "unsorted/1443c7bf0.h"

void class_1465f7200::vf6(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2, v6;
    struct s_14190f130_0 *v3;
    uint64_t v4, v8;
    struct s_14190f070_32 *v5;
    struct s_14190f130_0 *v7;
    struct s_14190f070_33 *v9;

    v1 = ror32(a2 - 1600, 1);
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        this->f0xa0c_32 = a3;
        break;
    case 1: case 2: case 3:
        break;
    case 4:
        v2 = this->f0x10_8;
        if (v2 == 0) {
            return;
        }
        v3 = ((struct s_140001550_33 *)(((char *)((void *)this)) + 2080));
        v4 = v2;
        do {
            v5 = (struct s_14190f070_32 *)sub_14190f130(v3, 0);
            if (v5 != NULL) {
                v5->f0x49_8 = a3 == 0;
            }
            v3 = ((struct s_140001550_33 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 1;
        } while (v4 != 0);
        break;
    case 5:
        v6 = this->f0x10_8;
        if (v6 == 0) {
            return;
        }
        v7 = ((struct s_140001550_33 *)(((char *)((void *)this)) + 2080));
        v8 = v6;
        do {
            v9 = (struct s_14190f070_33 *)sub_14190f130(v7, 1);
            if (v9 != NULL) {
                v9->f0x49_8 = a3 == 0;
            }
            v7 = ((struct s_140001550_33 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 1;
        } while (v8 != 0);
        break;
    case 6:
        this->f0x12_8 = a3 != 0;
        if (a3 != 0) {
            this->vf3(); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void *sub_14190f130(struct s_14190f130_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        if (a2 == 0) {
            v2 = 0;
            for (;;) {
                if ((uint8_t)sub_14190f1c0(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 8) + 52)) != 0) {
                    return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 3) + 8);
                }
                v2 = v2 + 1;
                if (v1 == v2) {
                    return NULL;
                }
            }
        }
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_14190f1b0(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 8) + 52)) != 0) {
                return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 3) + 8);
            }
            v2 = v2 + 1;
            if (v1 == v2) {
                return NULL;
            }
        }
    }
    return NULL;
}
