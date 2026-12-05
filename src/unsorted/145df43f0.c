#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df43f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14061ad70.h"
#include "unsorted/14196f770.h"
#include "unsorted/141a1c860.h"
#include "unsorted/144eda0b0.h"

uint64_t sub_145df43f0(struct class_1465bf0d0 *a1, struct s_145df43f0_1 *a2)
{
    uint8_t v1, v4;
    struct s_145df43f0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x358_8 & 0x7f;
    a1->f0x358_8 = v1;
    v2 = (struct s_145df43f0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_141a1c860(v2->f0x10888_32);
        v4 = (uint8_t)v3 << 7;
        a1->f0x358_8 = v1 | v4;
        v2 = (struct s_145df43f0_32 *)((v3 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v2;
}
