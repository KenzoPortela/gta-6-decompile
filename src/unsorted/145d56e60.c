#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d56e60.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/141a4ee70.h"
#include "unsorted/141be4ca0.h"

void sub_145d56e60(uint64_t a1)
{
    struct s_145d56e60_32 *v1;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14875e370;
        sub_141a4ee70(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1); return;
        }
    }
    return;
}
