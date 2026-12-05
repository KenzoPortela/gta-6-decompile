#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546ad10.h"
#include "unsorted/14007a980.h"
#include "unsorted/140ad6160.h"
#include "unsorted/140ad6180.h"

void sub_14546ad10(struct s_14546ad10_0 *a1)
{
    struct s_14546ad10_32 *v1;

    if (*(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x28_8 << 2) + 16) == 0) {
        return;
    }
    v1 = (struct s_14546ad10_32 *)sub_140ad6160(a1->f0x4_32, a1->f0x8_64, a1->f0x1c_32);
    if (v1 != NULL) {
        if (a1->f0x24_32 != 0) {
            sub_140ad6200(a1, v1); return;
        }
        sub_140ad6180(a1, v1->f0x4_32, v1->f0x8_32); return;
    }
    return;
}
