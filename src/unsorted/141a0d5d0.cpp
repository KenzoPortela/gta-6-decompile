#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0d5d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14032b580.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140b98260.h"
#include "unsorted/144d9dab0.h"

struct class_1465e36a0 *sub_141a0d5d0(struct s_140b98260_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct class_1465e36a0 *v1;
    uint8_t local_30[12];

    v1 = (struct class_1465e36a0 *)sub_1407f2880(160);
    if (v1 != NULL) {
        *(ptr_u *)local_30 = a1;
        *(uint32_u *)&local_30[8] = a2;
        ((struct class_1465e36a0 *)(v1))->ctor(((struct s_140014c20_0 *)(local_30)));
    }
    if (a3 != NULL) {
        sub_140004b40(a3);
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
        sub_144d9dab0(a3);
    } else {
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    }
    return v1;
}
