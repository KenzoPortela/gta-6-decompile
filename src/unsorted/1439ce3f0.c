#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ce3f0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/144d9a260.h"

void sub_1439ce3f0(uint64_t a1, struct s_1439ce400_0 *a2)
{
    sub_1439ce400(a2); return;
}

void sub_1439ce400(struct s_1439ce400_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    struct s_1439ce400_32 *v4;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + v3 + 8);
        if (v4 == NULL) goto continue_b6;
        v4->f0xb4_32 = 0;
        v5 = v4->f0xb8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        sub_144d9c130(v4);
    continue_b6:
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
