#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d8220.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"

int8_t sub_1454d8220(struct s_1454d8220_0 *a1)
{
    struct s_1454d8220_32 *v1;
    struct s_1454d8220_33 *v2;
    uint8_t v3, v4, v12;
    uint32_t v5;
    void *v6, *v7, *v9, *v10;
    uint64_t v8;
    uint128_t v11;

    v1 = (struct s_1454d8220_32 *)a1->f0x100_64;
    v2 = (struct s_1454d8220_33 *)v1->f0x1a8_64;
    v3 = a1->f0x518_8;
    v4 = v3;
    a1->f0x518_8 = v3 & 0xef;
    v5 = a1->f0x154_32;
    if (v5 == 0) {
        return v4;
    }
    v6 = (void *)a1->f0x158_64;
    v7 = (void *)v2->f0x20_64;
    v8 = 0;
    do {
        v9 = v6 + v8;
        v10 = v7 + (int64_t)*(int16_u *)(v9 + 8) * 112;
        if (*(int8_t *)(v10 + 1) >= 0 || (*(uint8_t *)(v9 + 21) & 1) != 0) goto continue_1454d8277;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v10 + 64),   &v11);
        if (as_f32((uint32_t)v11) >= 0.0f) {
            v12 = v3 | 0x10;
            a1->f0x518_8 = v12;
            return v12;
        }
    continue_1454d8277:
        v8 = v8 + 24;
    } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v8);
    return v4;
}
