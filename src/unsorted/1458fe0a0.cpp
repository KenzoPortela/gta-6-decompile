#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458fe0a0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/14184e820.h"
#include "unsorted/141c168b0.h"
#include "unsorted/1455060a0.h"

struct class_1465be2d0 *sub_1458fe0a0(struct class_1465be2d0 *a1, uint32_t a2)
{
    struct s_1458fe0a0_32 *v1;

    ((struct class_1465be2d0 *)(a1))->deleting_dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}
