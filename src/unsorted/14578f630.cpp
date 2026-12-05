#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14578f630.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14032b580.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140b98260.h"

struct class_1465e2860 *sub_14578f630(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2860 *v1;

    v1 = (struct class_1465e2860 *)sub_1407f2880(304);
    if (v1 != NULL) {
        ((struct class_1465e2860 *)(v1))->ctor(a2);
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}
