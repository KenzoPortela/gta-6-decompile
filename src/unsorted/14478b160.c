#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14478b160.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/144e98c70.h"

void sub_14478b160(struct s_144e98c80_0 *a1, struct s_14478b160_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14478b160_32 *v1, *v2;
    uint32_t v3;
    uint64_t local_18;

    if ((uint8_t)sub_144e98c70(a1, a3, a5, &local_18) == 0) {
        return;
    }
    v1 = (struct s_14478b160_32 *)local_18;
    v2 = (struct s_14478b160_32 *)a2->f0x70_64;
    if (v2 == v1) {
        return;
    }
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_14478b160_32 *)a2->f0x70_64;
    }
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a2->f0x70_64 = (uint64_t)v1;
    return;
}
