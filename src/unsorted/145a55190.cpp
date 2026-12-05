#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a55190.h"
#include "unsorted/140007b80.h"
#include "unsorted/14100c8e0.h"

void class_146625840::vf21(struct s_140007b80_0 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v10;
    uint64_t v4, v7, v8, v9;

    v1 = this->f0x110_32;
    if ((this->f0x114_32 | v1) == 0) {
        return;
    }
    v2 = this->f0xfc_32;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x120_32;
    v4 = this->f0x100_64;
    v5 = 0;
    v6 = v1;
    v7 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    do {
        v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(v4, v5, v6);
        } else {
            ((fn_t)v9)(v8, v4, v5, v6);
        }
        v10 = v6 + 1;
        v4 = v4 + 48;
        v5 = v5 + 1;
        v6 = v10 >= v3 ? 0 : v10;
        v7 = v7 - 48;
    } while (v7 != 0);
    return;
}
