#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fef950.h"
#include "unsorted/140447980.h"
#include "unsorted/1411113e0.h"
#include "unsorted/144dc06c0.h"

int32_t sub_141fef950(struct class_1465007f0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v6, v9, v10;
    uint64_t v2, v5, v12, v13;
    void *v4, *v7, *v11;
    uint8_t v8;

    v1 = (uint32_t)sub_141111e30(a1, a2);
    if (v1 == -1) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 5) + a1->f0x178_64;
    if (a3 != 0) {
        v3 = *(uint32_u *)(v2 + 12);
        if (v3 == 0) {
            return 0;
        }
        v4 = *(ptr_u *)(v2 + 16);
        v5 = 0;
        v6 = 0;
        do {
            v7 = v4 + v5;
            v8 = *(uint8_t *)(v7 + 8);
            v9 = v6;
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v7 + 4)) >= a3) goto continue_b11;
            if (a4 == 0 || (v8 & 1) == 0) {
                v9 = v6 + 1;
            }
        continue_b11:
            v5 = v5 + 12;
            v6 = v9;
        } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 3) != v5);
    } else if (a4 != 0) {
        v10 = *(uint32_u *)(v2 + 12);
        if (v10 == 0) {
            v6 = 0;
        } else {
            v11 = *(ptr_u *)(v2 + 16);
            v12 = 0;
            v6 = 0;
            do {
                v13 = v12 + 12;
                v6 = v6 + (~*(uint32_u *)(v11 + v12 + 8) & 1);
                v12 = v13;
            } while (((uint64_t)v10 << 2) + ((uint64_t)v10 << 3) != v12);
        }
    } else {
        v6 = *(uint32_u *)(v2 + 12);
    }
    return v6;
}
