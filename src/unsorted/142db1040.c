#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db1040.h"
#include "unsorted/140007210.h"
#include "unsorted/14263a080.h"
#include "unsorted/144df2420.h"

void sub_142db1040(struct s_142db1040_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(sub_144df8430(a1) + 56);
    sub_14263a080(v1, v2); return;
}
