#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528d7d0.h"
#include "unsorted/140032130.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14045e860.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/145220e10.h"
#include "unsorted/14528d980.h"

void class_1461ffe40::vf31(struct s_140032130_34 *a2)
{
    uint16_t v1, v3;
    uint32_t v2, v6, v7;
    uint64_t v4, v9, v10;
    void *v5;
    int32_t v8, v11, v12;

    if ((uint8_t)sub_145220e10() == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v1 = this->f0x270_16;
    if (v1 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = this->f0x268_64 + ((uint64_t)v2 << 3);
        v5 = (void *)(v4 + 4);
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 != 1) goto continue_b4;
        sub_14528d980(*(uint32_u *)&g_14ab42e90, *(uint32_u *)v4, 0);
        v7 = *(uint32_u *)v4;
        if ((~v7 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v7);
        }
        v8 = (uint32_t)this->f0x270_16 - 1;
        if (v8 <= (uint16_t)v2) {
            v3 = v8;
        } else {
            v9 = (uint16_t)v2;
            do {
                v10 = this->f0x268_64 + (v9 << 3);
                *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
                v9 = v9 + 1;
                v11 = (uint32_t)this->f0x270_16 - 1;
            } while (v11 > (int32_t)v9);
            v3 = v11;
        }
        this->f0x270_16 = v3;
        v2 = v2 - 1;
    continue_b4:
        v12 = v2 + 1;
        v2 = v12;
    } while ((int32_t)v2 < v3);
    a2->f0x8_16 = 0;
    return;
}
