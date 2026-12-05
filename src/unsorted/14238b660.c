#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14238b660.h"
#include "unsorted/140070be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_14238b660(struct s_14238b660_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}
