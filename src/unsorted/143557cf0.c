#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143557cf0.h"
#include "unsorted/140005570.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"

void sub_143557cf0(uint64_t a1, struct s_143557cf0_1 *a2)
{
    uint64_t v1, v2;

    sub_140cb9ac0((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    sub_140cb9ac0(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    return;
}
