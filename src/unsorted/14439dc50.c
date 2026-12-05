#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14439dc50.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400856c0.h"

void *sub_14439dc50(struct s_14439dc50_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7;
    uint32_t v5;
    void *v6;
    struct s_14439dc50_32 *v8;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = v2 * 80;
        v4 = a1->f0x30_64 + v3;
        v5 = *(uint32_u *)(v4 + 68);
        if (v5 == 0) goto continue_b8;
        v6 = *(ptr_u *)(v4 + 72);
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v6 + v7);
            if ((uint8_t)VCALL(v8, 0)(v8, 0xd23fbf61)   != 0) break;
            v7 = v7 + 8;
            if ((uint64_t)v5 << 3 == v7) goto continue_b8;
        }
        if (v8->f0x8_32 == a2) {
            return (void *)(v3 + a1->f0x30_64);
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 != (uint64_t)v1);
    return NULL;
}
