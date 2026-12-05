#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145774630.h"
#include "unsorted/1411c53b0.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1415beb20.h"
#include "unsorted/1400773e0.h"

void sub_145774630(struct class_1465be260 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_145774630_32 *v1;
    void *v2, *v3;
    uint64_t local_28;

    v1 = (struct s_145774630_32 *)a1->f0x58_64;
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_28, a2);
    v2 = (void *)local_28;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, a3);
    }
    v3 = (void *)((struct class_1466c7160 *)(a1))->sub_1415bf5d0();
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 9)(v3, 0.0);
    VCALL(v3, 2)(v3); return;
}
