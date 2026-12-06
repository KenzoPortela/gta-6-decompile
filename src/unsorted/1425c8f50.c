#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c8f50.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1416a67b0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1425c8f50(uint64_t a1, struct s_1425c8f50_1 *a2)
{
    uint64_t v1;

    if (a2->f0x7a_16 != 0) {
        v1 = a2->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return sub_1403c9020((void *)a2 + 40);
}
