#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142260c40.h"
#include "unsorted/140003c30.h"
#include "unsorted/14006abe0.h"
#include "unsorted/1456c9cf0.h"

void sub_142260c40(struct s_142260c40_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142260c40_32 *v1;

    v1 = (struct s_142260c40_32 *)sub_1456ca000(a1, a2, a3);
    if (v1 != NULL) {
        v1->f0x10_8 = a4;
        sub_1456ca0c0(a1, a2, a3, a4);
        a1->f0x9c_32 = a1->f0x9c_32 + 1;
        a1->f0xa0_32 = a1->f0xa0_32 + 1;
    }
    return;
}
