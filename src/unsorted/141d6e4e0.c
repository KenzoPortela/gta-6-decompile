#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6e4e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140ae34f0.h"

int8_t sub_141d6e4e0(struct s_141d6e4e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    void *v2, *v10;
    uint64_t v3, v7, v9;
    struct s_141d6e4e0_33 *v4;
    bool v5;
    uint8_t v6, v12;
    struct s_141d6e4e0_32 *v8;
    struct s_141d6e4e0_34 *v11;

    if (a1->f0x168_64 == 0) {
        return 0;
    }
    if ((int32_t)a2 <= -1) {
        v1 = a1->f0xb8_16;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0xb0_64;
        if (a3 == 0) {
            v3 = 0;
            for (;;) {
                v4 = *(ptr_u *)(v2 + v3);
                v5 = v4->f0xf8_32 == 1;
                v6 = v5;
                if (v5) {
                    return v6;
                }
                if (((uint64_t)v1 << 3) - 8 != v3) {
                    v3 = v3 + 8;
                } else {
                    break;
                }
            }
            return v6;
        }
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v2 + v7);
            if (v8->f0xf8_32 != 1) goto continue_b6;
            v9 = sub_140ae4040(v8->f0x18_64);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        continue_b6:
            v7 = v7 + 8;
        } while ((uint32_t)v1 << 3 != v7);
        return 0;
    }
    if (a1->f0xb8_16 > a2) {
        v10 = (void *)a1->f0xb0_64;
        v11 = *(ptr_u *)(v10 + ((uint64_t)a2 << 3));
        v12 = v11->f0xf8_32 == 1;
        if ((a3 & v12) != 1) {
            return v12;
        }
        return sub_140ae4040(v11->f0x18_64);
    }
    return 0;
}
