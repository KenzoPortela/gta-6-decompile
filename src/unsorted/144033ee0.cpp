#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144033ee0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/144033ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_144033ee0(uint64_t a1, struct s_144033ef0_0 *a2)
{
    sub_144033ef0(a2); return;
}

void sub_144033ef0(struct s_144033ef0_0 *a1)
{
    uint16_t v1, v5, v9;
    void *v2, *v4, *v6, *v8, *v10;
    uint64_t v3, v7, v11, v12, v13, v14;
    uint64_t local_30;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = a1->f0x38_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x30_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v6)) + v7);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    }
    v9 = a1->f0x4a_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0x40_64;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v10)) + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v10 + 15 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 104;
        } while ((uint64_t)v9 * 104 != v11);
        sub_144fc9930(&local_30, 0);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        sub_144fd9d80(local_30);
    }
    if (a1->f0x3a_16 != 0) {
        v13 = a1->f0x30_64;
        sub_144fc9930(&local_30, 0);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        sub_144fd9d80(local_30);
    }
    if (a1->f0x2a_16 != 0) {
        v14 = a1->f0x20_64;
        sub_144fc9930(&local_30, 0);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
    return;
}

struct class_146568470 *class_146568470::deleting_dtor(uint32_t a2)
{
    sub_144033ef0(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
