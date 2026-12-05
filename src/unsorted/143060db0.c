#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143060db0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401989f0.h"
#include "unsorted/140deb150.h"
#include "unsorted/144de6230.h"
#include "unsorted/144efd1d0.h"

uint64_t sub_143060db0(struct s_143060db0_0 *a1, struct s_143060db0_1 *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;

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
        if (v1 > 63) goto L_143060e07;
    }
    a2->f0x200_32 = v1 + 1;
    *(ptr_u *)((void *)a2 + ((int64_t)v1 << 3)) = a1;
L_143060e07:
    v3 = sub_144de6230(a1->f0x9c_32);
    if (v3 != 0) {
        v4 = sub_143060db0(v3, a2, a3);
        if (v4 != 0) {
            return v4;
        }
    }
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v4 = sub_143060db0(sub_144efd1d0(a1, (uint8_t)a3), a2, 0);
        if (v4 != 0) {
            return v4;
        }
        if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v4 = (uint8_t)sub_140debeb0(a1) != 0 ? (uint64_t)a1 : 0;
            return v4;
        }
    }
    return 0;
}
