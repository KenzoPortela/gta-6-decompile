#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d29710.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/141667c00.h"
#include "unsorted/141830580.h"
#include "unsorted/144fbbe70.h"

int32_t sub_145d29710(struct class_1463c9130 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_145d29710_32 *v2;
    void *v5;
    struct s_145d29710_33 *v6;
    uint8_t v7;
    uint64_t v8, v9;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_145d29710_33 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(v6->f0x50_64 + 13) != 1) {
        return 0;
    }
    v7 = a1->f0x500_32;
    if ((v7 & 1) != 0) {
        v8 = sub_1418308a0(a2);
        if ((((v7 & 4) == 0) | (uint8_t)v8) == 0) {
            v9 = a1->f0x4f8_64;
            if ((v9 & 0x280000000) != 0) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
            return ((uint32_t)v9 >> 26) & 1;
        }
    }
    return 0;
}
