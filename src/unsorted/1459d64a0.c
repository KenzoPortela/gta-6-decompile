#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d64a0.h"
#include "unsorted/140314900.h"
#include "unsorted/144d9a260.h"

void sub_1459d64a0(struct s_1459d64a0_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144d9c130(a1, 104); return;
}
