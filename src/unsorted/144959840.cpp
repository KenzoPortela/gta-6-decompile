#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144959840.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140b98260.h"
#include "unsorted/144366970.h"

struct class_1465e2c30 *sub_144959840(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2c30 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e2c30 *)sub_1407f2880(176);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e2c30 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}
