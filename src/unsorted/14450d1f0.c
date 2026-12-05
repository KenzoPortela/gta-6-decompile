#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450d1f0.h"
#include "unsorted/1409e4c30.h"
#include "unsorted/1436cddd0.h"

void sub_14450d1f0(uint32_t a1, void *a2)
{
    struct s_1436cf5f0_0 *v1;
    uint64_t local_10;

    v1 = (struct s_1436cf5f0_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        local_10 = *(uint64_u *)a2;
        sub_1436cf5f0(v1, &local_10);
    }
    return;
}
