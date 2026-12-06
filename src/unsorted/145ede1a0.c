#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ede1a0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/141e197f0.h"
#include "unsorted/143552c10.h"
#include "unsorted/144d9a260.h"

void sub_145ede1a0(struct s_145ede1a0_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    sub_140248650((void *)a1 + 16);
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    sub_143553730(a1);
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144d9c130(a1, 32); return;
}
