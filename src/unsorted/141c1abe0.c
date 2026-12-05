#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c1abe0.h"
#include "unsorted/140062b90.h"
#include "unsorted/1409934b0.h"
#include "unsorted/141667c00.h"

void sub_141c1abe0(struct s_141c1abe0_0 *a1)
{
    struct s_140993770_0 *v1;
    struct s_140993770_0 *v2;

    v1 = (struct s_140993770_0 *)a1->f0x3d0_64;
    if (v1 != NULL) {
        sub_140993770(v1);
    }
    v2 = (struct s_140993770_0 *)a1->f0x3d8_64;
    if (v2 != NULL) {
        sub_140993770(v2);
    }
    a1->f0x4f8_8 = a1->f0x4f8_8 & 0xfd;
    return;
}
