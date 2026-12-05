#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416723e0.h"
#include "unsorted/140d20490.h"
#include "unsorted/141401460.h"
#include "unsorted/141672460.h"
#include "unsorted/141d4f830.h"

void sub_1416723e0(struct s_1416723e0_0 *a1, struct s_1416723e0_1 *a2)
{
    uint16_t v1, v4;
    void *v2, *v3;
    struct s_141d4f830_0 *v5;

    a1->f0x24_8 = a2->f0x24_8;
    if (a1->f0x20_32 == 0) {
        a1->f0x20_32 = a2->f0x20_32;
    }
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = v2;
        do {
            sub_141672460((void *)a1 + 8, v3, v3 + 4);
            v3 = v3 + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    if (a1->f0x8_8 == 0) {
        v4 = a1->f0x18_16;
        if (v4 != 0) {
            v5 = (struct s_141d4f830_0 *)a1->f0x10_64;
            sub_141d4f830(v5, (void *)v5 + ((uint64_t)v4 << 3), v4);
        }
        a1->f0x8_8 = 1;
    }
    return;
}
