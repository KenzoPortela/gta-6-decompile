#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144959920.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140b98260.h"
#include "unsorted/144365cb0.h"

struct class_1465e2720 *sub_144959920(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2720 *v1;

    v1 = (struct class_1465e2720 *)sub_1407f2880(48);
    if (v1 != NULL) {
        ((struct class_1465e2720 *)(v1))->ctor(a2);
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}
