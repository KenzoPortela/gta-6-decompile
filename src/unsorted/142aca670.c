#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aca670.h"
#include "unsorted/14005bce0.h"
#include "unsorted/142aca6a0.h"
#include "unsorted/144d9a260.h"

void sub_142aca670(uint64_t a1, struct s_142aca670_1 *a2)
{
    uint64_t v1;

    sub_142aca6a0((void *)a2 + 40);
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_64 = 0;
    return;
}
