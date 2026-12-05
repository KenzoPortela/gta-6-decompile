#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ad8f0.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/1416aa920.h"
#include "unsorted/144d9a260.h"

void sub_1416ad8f0(struct s_1416ad8f0_0 *a1, uint16_t a2)
{
    struct s_1416ad8f0_0 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1;
    do {
        v2 = v1->f0x1a_16;
        if (v2 == 0) goto continue_b7;
        v3 = v1->f0x10_64;
        v4 = 16;
        for (;;) {
            sub_1416aa920(v3 + v4);
            if ((uint64_t)v2 * 0xffffffffffffff30 + v4 != -192) {
                v4 = v4 + 208;
            } else {
                break;
            }
        }
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b7:
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != ((uint32_t)a2 << 5) + (uint64_t)a1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
