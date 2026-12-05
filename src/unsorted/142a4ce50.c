#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4ce50.h"
#include "unsorted/140070be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a4ce50(uint64_t a1, struct s_142a4ce50_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = a2->f0x8_64;
    a2->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    sub_144fc9930(&local_18, 0);
    sub_144fd9d80(local_18);
    a2->f0x8_64 = 0;
    return;
}
