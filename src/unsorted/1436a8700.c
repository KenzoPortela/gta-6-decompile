#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a8700.h"
#include "unsorted/140003c30.h"
#include "unsorted/144da6540.h"

void sub_1436a8700(uint64_t a1, struct s_1436a8700_1 *a2)
{
    struct s_1436a8700_33 *v1;
    struct s_1436a8700_34 *v2;

    v1 = (struct s_1436a8700_33 *)sub_144da6540(*(uint32_u *)(a2->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1436a8700_34 *)v1->f0x10b8_64;
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfb;
        }
    }
    return;
}
