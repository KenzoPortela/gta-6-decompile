#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145806770.h"
#include "unsorted/140835770.h"
#include "unsorted/14190f1b0.h"
#include "unsorted/14190f1c0.h"
#include "unsorted/144d9a260.h"

void sub_145806770(struct class_1465f7200 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v4;
    uint64_t v2, v5, v8, v9, v10, v11;
    void *v3, *v6;
    uint32_t v7, v12, v13;

    v1 = a1->f0x10_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1 + 2088;
    v4 = v1;
    do {
        if (!((*(uint64_u *)((void *)a1 + (v2 >> 6 << 3) + 8) >> (v2 & 0x3f)) & 1)) goto continue_b8;
        v5 = (uint64_t)a1 + 2080 + v2 * 24;
        v6 = (void *)(v5 + 4);
        v7 = *(uint32_u *)v6;
        if (v7 == 0) goto continue_b8;
        if (a2 == 0) {
            v8 = 0;
            for (;;) {
                if ((uint8_t)sub_14190f1c0(*(uint32_u *)(*(uint64_u *)(v3 + (v8 << 3)) + 52)) != 0) break;
                v8 = v8 + 1;
                if (v7 == v8) goto continue_b8;
            }
        } else {
            v8 = 0;
            for (;;) {
                if ((uint8_t)sub_14190f1b0(*(uint32_u *)(*(uint64_u *)(v3 + (v8 << 3)) + 52)) != 0) break;
                v8 = v8 + 1;
                if (v7 == v8) goto continue_b8;
            }
        }
        v9 = (uint32_t)v8;
        v10 = v5 + (v9 << 3) + 8;
        v11 = *(uint64_u *)v10;
        if (v11 == 0) {
            v12 = v7;
        } else {
            sub_144d9c130(v11);
            v12 = *(uint32_u *)v6;
        }
        v13 = v12 - 1;
        if (v13 != (uint32_t)v8) {
            *(uint64_u *)v10 = *(uint64_u *)(v5 + ((uint64_t)v13 << 3) + 8);
        }
        *(uint32_u *)v6 = v13;
        v4 = a1->f0x10_8;
    continue_b8:
        v2 = v2 + 1;
        v3 = v3 + 24;
    } while (v2 < v4);
    return;
}
