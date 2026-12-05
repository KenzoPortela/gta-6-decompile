#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c36400.h"
#include "unsorted/140af8330.h"
#include "unsorted/141e1eb00.h"

void sub_145c36400(struct class_1463bf710 *a1)
{
    uint64_t v1;
    int64_t v2;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = a1->f0x158_32;
        sub_141e1eb00((void *)a1 + 348, (void *)a1 + (v2 << 2) + 348, v2, v1);
        a1->f0x1ec_8 = 1;
    }
    return;
}
