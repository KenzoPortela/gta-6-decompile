#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c4680.h"
#include "unsorted/140001000.h"
#include "unsorted/1401989f0.h"
#include "unsorted/140deb150.h"
#include "unsorted/144de6230.h"
#include "unsorted/144efd1d0.h"

uint64_t sub_1454c4680(struct s_1454c4680_0 *a1, struct s_1454c4680_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5, v6, v7;
    uint8_t v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a2->f0x200_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (*(uint64_u *)((void *)a2 + v2) == (uint64_t)a1) {
                return 0;
            }
            v2 = v2 + 8;
        } while ((uint64_t)((int64_t)v1 << 3) != v2);
        if (v1 >= 64) goto L_1454c46af;
    }
    a2->f0x200_32 = v1 + 1;
    *(ptr_u *)((void *)a2 + ((int64_t)v1 << 3)) = a1;
L_1454c46af:
    v3 = a1->f0x30_8;
    if (v3 == 2) {
        v4 = 2;
    } else {
        v5 = sub_144de6230(a1->f0x9c_32);
        if (v5 != 0) {
            v6 = sub_1454c4680(v5, a2);
            if (v6 != 0) {
                return v6;
            }
            v4 = a1->f0x30_8;
        } else {
            v4 = v3;
        }
        if (((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1) {
            v7 = sub_144efd1d0(a1, 0);
            if (v7 != 0) {
                v6 = sub_1454c4680(v7, a2);
                if (v6 != 0) {
                    return v6;
                }
                v4 = a1->f0x30_8;
            }
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1) {
        v6 = (uint8_t)sub_140debeb0(a1) != 0 ? (uint64_t)a1 : 0;
        return v6;
    }
    return 0;
}
