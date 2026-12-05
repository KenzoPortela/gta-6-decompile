#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a67c50.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/141484fb0.h"

void sub_141a67c50(void *a1, void *a2, uint64_t a3)
{
    struct s_141a67c50_33 *v1;
    void *v2;
    uint64_t local_18;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 88);
    sub_141484fb0(v1->f0x1dc_32, v1->f0x1e0_64, &local_18, *(uint32_u *)a2);
    v2 = (void *)local_18;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 4)(v2, a3); return;
}
