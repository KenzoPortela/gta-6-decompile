#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eaa040.h"
#include "unsorted/14001a900.h"
#include "unsorted/140093420.h"
#include "unsorted/14574b1c0.h"
#include "unsorted/14574b260.h"

void sub_145eaa040(struct s_145eaa040_0 *a1, void *a2)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)a2;
    VCALL(v1, 6)(v1);
    VCALL(v1, 4)(v1, 0);
    v2 = (void *)a1 + 56;
    if ((((uint64_t)a1 + 568 <= (uint64_t)v1) | ((uint64_t)v2 > (uint64_t)v1)) == 0) {
        sub_14574b1c0(v2, v1); return;
    }
    v3 = (void *)a1 + 608;
    if ((uint64_t)v3 > (uint64_t)v1 || (uint64_t)a1 + 2912 <= (uint64_t)v1) {
        sub_140093420(a1->f0x18_64, a2); return;
    }
    sub_14574b260(v3, v1); return;
}
