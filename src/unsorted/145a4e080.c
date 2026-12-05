#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a4e080.h"
#include "unsorted/140bde490.h"
#include "unsorted/141636520.h"
#include "unsorted/141cedd10.h"

void sub_145a4e080(struct class_14653ad30 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = sub_140bde810(v1);
        if (v2 != 0) {
            sub_141cedd10(v2, a1); return;
        }
    }
    return;
}
