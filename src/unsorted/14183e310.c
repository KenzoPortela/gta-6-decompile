#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183e310.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140141810.h"
#include "unsorted/140355bd0.h"
#include "unsorted/144d9a260.h"

void sub_14183e310(struct class_146560830 *a1, struct s_14183e310_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    int64_t v3;
    struct s_14183e310_32 *v4;
    int32_t v5;
    uint64_t v7, v8;

    if ((uint8_t)sub_140355bd0(a2->f0x1ac4_32, a2->f0x1ac8_64, a1) == 0) {
        sub_1401430c0(a2, a1);
    }
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(2, (uint64_t)v1 << 1);
        if ((int32_t)a1->f0x3c_32 >= 1) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
                *(uint16_u *)(v2 + (v3 << 1)) = v4->f0xce_16;
                v4->f0xce_16 = 0xffff;
                sub_140142f80(a2, v4);
                v3 = v3 + 1;
            } while (v3 < (int32_t)a1->f0x3c_32);
        }
    }
    sub_140144b50(a2);
    v5 = a1->f0x3c_32;
    if (v5 >= 1) {
        v6 = (void *)a1->f0x40_64;
        v7 = 0;
        for (;;) {
            v8 = v7 + 1;
            *(uint16_u *)(*(uint64_u *)(v6 + (v7 << 3)) + 206) = *(uint16_u *)(v2 + (v7 << 1));
            if ((uint64_t)v5 == v8) {
                sub_144d9c130(v2); return;
            }
            v7 = v8;
        }
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(v2); return;
}
