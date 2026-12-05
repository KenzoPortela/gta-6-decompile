#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ef770.h"
#include "unsorted/140003ab0.h"
#include "unsorted/141601940.h"
#include "unsorted/141d822a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1457a9180.h"

void sub_1427ef770(struct s_1427ef770_0 *a1)
{
    void *v1, *v3, *v7;
    uint16_t v2, v6;
    uint64_t v4, v8, v9, v10, v11;
    struct s_1427ef770_32 *v5;
    uint64_t local_30;

    sub_144ec8b40();
    v1 = (void *)sub_141601b80();
    sub_1427ef880(v1, a1->f0xc_32);
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 != NULL) {
                sub_1457a9180(v5->f0x8_64);
                sub_144d9c130(v5);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x20_64;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v7 + v8);
            if (v9 != 0) {
                sub_1427ef770(v9);
                sub_144d9c130(v9);
            }
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    }
    if (a1->f0x2a_16 != 0) {
        v10 = a1->f0x20_64;
        sub_144fc9930(&local_30, 0);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        sub_144fd9d80(local_30);
    }
    if (a1->f0x1a_16 != 0) {
        v11 = a1->f0x10_64;
        sub_144fc9930(&local_30, 0);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        sub_144fd9d80(local_30);
    }
    return;
}

int32_t sub_1427ef880(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 3) + 32;
    if (*(uint64_u *)v1 != 0) {
        *(uint64_u *)v1 = 0;
    }
    return a2;
}
