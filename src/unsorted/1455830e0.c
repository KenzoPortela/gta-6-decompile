#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455830e0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140047dc0.h"
#include "unsorted/144e8b4f0.h"

int8_t sub_1455830e0(struct class_1463e5de0 *a1, struct s_1455830e0_1 *a2, void *a3)
{
    struct s_1455830e0_32 *v1;
    uint8_t v2;
    struct s_1455830e0_33 *v3;
    uint32_t v4, v9, v10;
    void *v5, *v7;
    uint64_t v6;
    int32_t v8;
    uint32_t local_2c;

    if (a2 == NULL) {
        v1 = (struct s_1455830e0_32 *)sub_144e91330(a1);
    } else {
        v1 = (struct s_1455830e0_32 *)a2->f0x18_64;
    }
    if (v1 == NULL) {
        v2 = (*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7;
        a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | v2;
        return v2;
    }
    v3 = (struct s_1455830e0_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v2 = (*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7;
        a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | v2;
        return v2;
    }
    v4 = *(uint32_u *)a3;
    if (v4 == 0) {
        v2 = (*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7;
        a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | v2;
        return v2;
    }
    v5 = (void *)a1->f0xf8_64;
    v6 = v4;
    v7 = a3 + 8;
    do {
        local_2c = 0xffffffff;
        if ((uint32_t)v6 == 0xd418625e) {
            v8 = 0;
        } else {
            sub_140047dc0(v3, v6, &local_2c);
            v9 = local_2c;
            if (v9 == -1) goto continue_145583146;
            v8 = v9;
        }
        *(uint16_u *)(*(uint64_u *)v5 + ((int64_t)*(int32_u *)(v7 - 4) << 1)) = *(uint16_u *)(v3->f0x28_64 + (int64_t)v8 * 80 + 72);
    continue_145583146:
        v10 = *(uint32_u *)v7;
        v6 = v10;
        v7 = v7 + 8;
    } while (v10 != 0);
    v2 = (*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7;
    a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | v2;
    return v2;
}
