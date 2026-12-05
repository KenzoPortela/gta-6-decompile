#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b5590.h"
#include "unsorted/14001a900.h"
#include "unsorted/1422b55c0.h"

void sub_1422b5590(uint64_t a1, struct s_1422b5590_1 *a2)
{
    void *v1;
    uint8_t local_14[4];

    v1 = (void *)a2->f0x18_64;
    sub_1422b55c0(local_14);
    VCALL(v1, 0)(v1, local_14);
    return;
}
