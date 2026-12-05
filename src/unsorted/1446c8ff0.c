#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446c8ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f7490.h"
#include "unsorted/14020c490.h"
#include "unsorted/140bbbb70.h"
#include "unsorted/144da0df0.h"

void sub_1446c8ff0(struct s_1446c8ff0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446c8ff0_33 *v2;
    void *v6, *v7, *v8;
    struct s_1446c8ff0_35 *v9;
    uint16_t v10;

    if (sub_144da0df0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56668;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    v8 = v7 + 952;
    if (*(int8_t *)v8 < 0) {
        return;
    }
    if ((*(uint8_t *)(v7 + 198) & 1) == 0) {
        v9 = (struct s_1446c8ff0_35 *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v9 != NULL) {
            v9->f0xf73_8 = v9->f0xf73_8 + 1;
            v10 = *(uint16_u *)v8;
            if ((int8_t)v10 >= 0) {
                *(uint16_u *)v8 = (uint32_t)v10 | 0x80;
            }
        }
    }
    return;
}
