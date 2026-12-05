#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143020990.h"
#include "unsorted/140031a00.h"
#include "unsorted/144e3f120.h"

int32_t sub_143020990(struct s_143020990_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = (void *)a1 + v3;
            if ((*(uint8_t *)(v4 + 242) & 4) != 0) goto continue_b7;
            v5 = *(uint32_u *)(v4 + 212);
            if (v2 == 0) {
                v6 = v5;
            } else if ((uint8_t)sub_144e3f250(v5, v2) != 0) {
                v6 = v5;
            } else {
                v6 = v2;
            }
            v2 = v6;
        continue_b7:
            v3 = v3 + 384;
        } while ((uint64_t)((uint32_t)v1 << 7) * 3 != v3);
    }
    return v2;
}
