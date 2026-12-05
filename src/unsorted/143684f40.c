#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143684f40.h"
#include "unsorted/140323f60.h"
#include "unsorted/14043a470.h"
#include "unsorted/1404d7cc0.h"

void sub_143684f40(struct s_143684f40_0 *a1, int32_t a2)
{
    struct s_14043a4d0_0 *v1;

    if (a1->f0x0_32 != (uint32_t)a2) {
        v1 = (struct s_14043a4d0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_14043a4d0(v1, (uint32_t)a2);
            sub_1404d7cc0(a1->f0x10_64, a1->f0x0_32);
            a1->f0x0_32 = a2;
        }
    }
    return;
}
