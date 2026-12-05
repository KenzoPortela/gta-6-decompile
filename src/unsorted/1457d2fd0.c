#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2fd0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/14551cc70.h"

uint64_t sub_1457d2fd0(uint64_t a1, uint32_t a2)
{
    struct s_1457d2fd0_32 *v1;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_149e40588;
        sub_14551cc70(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}
