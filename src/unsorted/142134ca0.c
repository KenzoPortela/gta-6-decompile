#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142134ca0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/144e24670.h"

void sub_142134ca0(struct class_1466a7c90 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_144e24670(a2);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x2bc_32;
    v3 = (void *)(v1 + 3272);
    if (v2 == 33) {
        sub_1408a3b40(v3, 0, 0);
    } else {
        sub_1408a3bd0(v3, v2, 0);
    }
    a1->f0x2b5_8 = 0;
    return;
}
