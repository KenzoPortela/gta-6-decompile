#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14375ff70.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1420551b0.h"
#include "unsorted/144d9a260.h"

void sub_14375ff70(uint64_t a1, struct s_14375ff70_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8, v10, v11, v13, v14;
    struct s_14375ff70_32 *v4, *v5;
    uint16_t v9, v12;

    v1 = a2->f0x38_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a2->f0x30_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b11;
            do {
                v5 = (struct s_14375ff70_32 *)v4->f0x30_64;
                if (v4->f0x22_16 != 0) {
                    v6 = v4->f0x18_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                if (v4->f0x12_16 == 0) goto continue_b9;
                v7 = v4->f0x8_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            continue_b9:
                sub_144d9c130(v4);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x38_32;
        continue_b11:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v8 = a2->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x30_64 = 0;
    a2->f0x40_32 = 0;
    a2->f0x38_32 = 0;
    v9 = a2->f0x2a_16;
    if (v9 != 0) {
        v10 = a2->f0x20_64;
        v11 = 0;
        do {
            sub_1403c9020(v10 + v11);
            v11 = v11 + 16;
        } while ((uint32_t)v9 << 4 != v11);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_1403c9020((void *)a2 + 16);
    v12 = a2->f0xa_16;
    if (v12 == 0) {
        return;
    }
    v13 = a2->f0x0_64;
    v14 = 0;
    do {
        sub_1420551b0(v13 + v14);
        v14 = v14 + 816;
    } while ((uint64_t)v12 * 816 != v14);
    if (v13 != 0) {
        sub_144d9c130(v13); return;
    }
    return;
}
