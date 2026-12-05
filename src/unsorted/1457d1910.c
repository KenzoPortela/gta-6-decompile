#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d1910.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1457d1960.h"

struct class_1466c1a00 *sub_1457d1910(struct class_1466c1a00 *a1, uint32_t a2)
{
    struct s_1457d1910_32 *v1;

    sub_1457d1960(a1);
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14ab56668;
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}
