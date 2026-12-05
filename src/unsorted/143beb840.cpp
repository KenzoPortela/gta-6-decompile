#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beb840.h"
#include "unsorted/141467420.h"

void class_14633ef80::vf3(struct s_143beb840_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a2->f0x8_64 + 52;
    v2 = *(uint32_u *)v1;
    if (this->f0x8_8 == 1) {
        v3 = v2 | 0x40000000;
    } else {
        v3 = v2 & 0xbfffffff;
    }
    *(uint32_u *)v1 = v3;
    return;
}
