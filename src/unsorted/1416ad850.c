#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ad850.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/142992f20.h"
#include "unsorted/144d9a260.h"

void sub_1416ad850(struct s_1416ad850_0 *a1, uint16_t a2)
{
    struct s_1416ad850_0 *v1;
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
        v4 = 8;
        for (;;) {
            sub_142992f20(v3 + v4);
            if ((uint64_t)((uint32_t)v2 << 3) * 0xfffffffffffffffb + v4 != -32) {
                v4 = v4 + 40;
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
