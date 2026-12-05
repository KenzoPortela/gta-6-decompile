#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1f160.h"
#include "unsorted/140005570.h"
#include "unsorted/14087d240.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"

void sub_142f1f160(uint64_t a1, struct s_142f1f160_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_14087d240((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_64 = 0;
    sub_140005570((void *)a2 + 16);
    v2 = a2->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x18_64 = 0;
    sub_140cb9ac0(a2);
    v3 = a2->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x8_64 = 0;
    return;
}
