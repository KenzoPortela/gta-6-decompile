#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d72260.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1417ad2b0.h"
#include "unsorted/1455060a0.h"

struct class_146488ca0 *sub_145d72260(struct class_146488ca0 *a1, uint32_t a2)
{
    struct s_145d72260_32 *v1;

    ((struct class_146488ca0 *)(a1))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}
