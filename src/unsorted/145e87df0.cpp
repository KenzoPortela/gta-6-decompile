#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e87df0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1455060a0.h"

struct class_1466c1a00 *sub_145e87df0(struct class_1466c1a00 *a1, uint32_t a2)
{
    struct s_145e87df0_32 *v1;

    ((struct class_1466c1a00 *)(a1))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}
