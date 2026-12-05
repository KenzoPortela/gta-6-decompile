#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a11140.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141761e50.h"

int8_t sub_143a11140(void *a1, struct s_143a11140_1 *a2)
{
    uint64_t v1;

    v1 = sub_1410cdb50(a2->f0xa0_32);
    if (v1 == *(uint64_u *)*(uint64_u *)a1) {
        a2->f0x125_8 = a2->f0x125_8 | 8;
        sub_141763980(a2, 0);
    }
    return 1;
}
