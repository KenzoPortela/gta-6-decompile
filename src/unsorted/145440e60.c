#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145440e60.h"
#include "unsorted/140655960.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/144525b00.h"

void sub_145440e60(struct s_145440e60_0 *a1, struct s_1445278e0_0 *a2)
{
    struct s_145440e60_32 *v1;

    do {
        v1 = (struct s_145440e60_32 *)a1->f0x0_64;
        if (v1->f0x50_8 != 0) {
            sub_1445278e0(a2, 0, v1->f0x58_32);
            sub_1445278e0(a2, 1, *(uint32_u *)(a1->f0x0_64 + 92));
        } else {
            sub_1409d1da0(a2, v1->f0x54_32);
        }
        a1 = (struct s_145440e60_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}
