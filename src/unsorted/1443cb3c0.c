#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443cb3c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14190f1b0.h"
#include "unsorted/14190f1c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584c750.h"

void sub_1443cb3c0(struct class_1465f7340 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v5;
    uint64_t v2, v6, v9, v11, v12, v13;
    uint32_t v3, v8, v14, v15;
    void *v4, *v7, *v10;

    v1 = a1->f0x10_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = a2;
    v4 = (void *)a1 + 48;
    v5 = v1;
    do {
        if (!((*(uint64_u *)((void *)a1 + (v2 >> 6 << 3) + 8) >> (v2 & 0x3f)) & 1)) goto continue_b20;
        v6 = (uint64_t)a1 + 32 + v2 * 40;
        v7 = (void *)(v6 + 12);
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b20;
        if (v3 == 0) {
            v9 = 0;
            do {
                if ((uint8_t)sub_14190f1c0(*(uint32_u *)(*(uint64_u *)(v4 + (v9 << 3)) + 52)) != 0) goto L_b15;
                v9 = v9 + 1;
            } while (v8 != v9);
        } else if (v3 != 1) {
            v9 = 0;
            do {
                if ((uint8_t)sub_14584c750(*(uint32_u *)(*(uint64_u *)(v4 + (v9 << 3)) + 52)) != 0) goto L_b15;
                v9 = v9 + 1;
            } while (v8 != v9);
        } else {
            v9 = 0;
            do {
                if ((uint8_t)sub_14190f1b0(*(uint32_u *)(*(uint64_u *)(v4 + (v9 << 3)) + 52)) != 0) goto L_b15;
                v9 = v9 + 1;
            } while (v8 != v9);
        }
        v3 = a2;
        goto continue_b20;
    L_b15:
        v10 = (void *)(v6 + 8);
        v11 = (uint32_t)v9;
        v12 = (uint64_t)v10 + (v11 << 3) + 8;
        v13 = *(uint64_u *)v12;
        if (v13 == 0) {
            v14 = v8;
        } else {
            sub_144d9c130(v13);
            v14 = *(uint32_u *)v7;
        }
        v15 = v14 - 1;
        if (v15 != (uint32_t)v9) {
            *(uint64_u *)v12 = *(uint64_u *)(v10 + ((uint64_t)v15 << 3) + 8);
        }
        *(uint32_u *)v7 = v15;
        v5 = a1->f0x10_8;
        v3 = a2;
    continue_b20:
        v2 = v2 + 1;
        v4 = v4 + 40;
    } while (v2 < v5);
    return;
}
